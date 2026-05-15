#ifndef VLM_H
#define VLM_H

#include <QWidget>
#include <algorithm>

namespace Ui {
class VLM;
}

class VLM : public QWidget
{
    Q_OBJECT

public:
    explicit VLM(QWidget *parent = 0);
    ~VLM();

private slots:

	void on_pushButton_open_BMP_clicked();
	void on_pushButton_Binary_clicked();
	void on_pushButton_hash_clicked();

private:

    Ui::VLM *ui;
    QImage img;
    QImage imgScaled;
	std::string name, ID;
	QString Hash1;

};

#endif // VLM_H
