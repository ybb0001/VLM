#include "VLM.h"
#include "ui_VLM.h"
#include <QString>
#include <QFileDialog>
#include <QMessageBox>
#include <QTextCodec>
#include <afx.h>
#include<fstream> 
#include <qdatetime.h>

using namespace std;

typedef struct {
	int x, y;
	float tilt, edge;
}Corner_Center;

typedef struct {
	int x1, y1, x2, y2;
	float tilt, edge;
}Rect_Vec;
Rect_Vec rectVec[4];
unsigned int SecretN = 0;;
unsigned char szBuf[0x20000000] = { 0 };
string src;

float Min(int x, int y) {
	return x < y ? x : y;
}

VLM::VLM(QWidget *parent) :
	QWidget(parent),
	ui(new Ui::VLM)
{

	ui->setupUi(this);
}

VLM::~VLM()
{
	delete ui;
}

void VLM::on_pushButton_open_BMP_clicked()
{
	QString qs_name = QFileDialog::getOpenFileName(this, tr("Open Image"), "", tr("Image File(*.docx *.xlsx *.ppt *.xls *.doc *.pptx *.pdf)"));
	QTextCodec *code = QTextCodec::codecForName("gb18030");
	name = code->fromUnicode(qs_name).data();

	ui->path->insertPlainText(qs_name);
	QTime ct = QTime::currentTime();
	QString t = ct.toString("hhmmss");

	string t1 = code->fromUnicode(t).data();
	string n1 = code->fromUnicode(qs_name).data();

	unsigned int S[10] = { 0 }, n=1;

	for (int i = 2; i < t1.length(); i++) {
		S[0] = (S[0] * 255 + (int)t1[i]);
	}

	int x = n1.length() - 1;
	while (x > 0) {		
		if (n1[x - 1] == '\\')
			break;
		if (n1[x - 1] == '/')
			break;
			x--;
	}

	for (int i = x; i < n1.length(); i++) {
		S[n] = (S[n] * 255 + (int)n1[i]); 
		if (S[n] > 16777777&& i < n1.length()-1)n++;
		if (n > 9)break;
	}

	ID = "";

	long long sum = 0;
	for (int i = 0; i < n + 1; i++) {
		sum = (S[i]+ sum *255)%1000000007;
		ID += to_string(S[i]);
		ID += ' ';
	}
	SecretN = sum;

	ui->log->insertPlainText(ID.c_str());
}


void VLM::on_pushButton_Binary_clicked()
{
	int Sn = ui->input->document()->toPlainText().toInt();

	if (1) {
	//	if (Sn == SecretN) {

		ifstream fin(name, std::ios::binary);
		int n = 0;
		while (!fin.is_open()) {
			Sleep(1000);
			n++;
			fin.open(name);
			QString strDisplay = "File open retry ";
			strDisplay += QString::number(n, 10);
			strDisplay += '\n';
			ui->log->insertPlainText(strDisplay);
			if (n > 9)break;
		}

		ofstream fout("Data.bin", std::ios::binary);

		struct _stat info;
		_stat(name.c_str(), &info);
		unsigned int EEP_Size = info.st_size;

		fin.read((char*)&szBuf, sizeof(char) * EEP_Size);

		for (int i = 0; i < EEP_Size; i++) {
			fout.write((char*)&szBuf[i], sizeof(char));

		}

		ui->log->insertPlainText("Data.bin saved. \n");

		fin.close();
		fout.close();
	}
	else {

		ui->log->insertPlainText("Authorization No.Wrong! \n");
	}
}


void VLM::on_pushButton_hash_clicked()
{
	unsigned int S[10] = { 0 }, n = 0;
	string str = string((const char *)ui->log->document()->toPlainText().toLocal8Bit());
	int N = 0;
	for (int i = 0; i < str.length(); i++) {
		if (str[i] < 48 || str[i]>57){
			n++;
			continue;
		}
		S[n] = S[n] * 10 + str[i] - 48;	
	}
	if (S[n] != 0)n++;

	long long sum = 0;
	for (int i = 0; i < n ; i++) {
		sum = (S[i] + sum * 255) % 1000000007;
	}
	ui->log->clear();
	ui->log->insertPlainText(ID.c_str());
	ui->input->clear();
	ui->input->insertPlainText(to_string(sum).c_str());

}

