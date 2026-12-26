#include<QApplication>
#include<QLineEdit>
#include<QListWidget>
#include<QVBoxLayout>
#include<QWidget>
#include "todo.h"
int main(int argc , char* argv[]){

	QApplication app {argc , argv};
	Todo window;
	window.show();
	return app.exec();
}
