#include "VLM.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
	QApplication a(argc, argv);
	VLM w;
	w.show();
	return a.exec();
}
