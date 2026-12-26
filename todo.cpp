#include "todo.h"
#include <QWidget>
#include<QLineEdit>
#include<QListWidget>
#include<QVBoxLayout>
#include<QFile>
#include<QJsonArray>
#include<QJsonDocument>
Todo::Todo(QWidget* parent) : QWidget(parent) , input(new QLineEdit) , list(new QListWidget) {

	auto* layout = new QVBoxLayout(this);

	layout->addWidget(input);
	layout->addWidget(list);

	connect(input , &QLineEdit::returnPressed , this , &Todo::addTodo);
	load();
}


void Todo::addTodo(){
	if(input->text().isEmpty()){
		return;
	}
	QFile out("users.json");
	list->addItem(input->text());
	input->clear();
	Todo::save();

};


void Todo::save(){
	QJsonArray todos;

	for(int i =0; i< list->count(); ++i){
		todos.append(list->item(i)->text());
	}
	QFile out("my_todos.json");

	if(!out.open(QIODevice::WriteOnly)){
	qWarning() << "Cannot save: " << out.errorString();
		return;
	}

	out.write(QJsonDocument(todos).toJson());

}

void Todo::load(){
	QFile in("my_todos.json");
	if(!in.open(QIODevice::ReadOnly)){
		return;
	}
	const QJsonArray todos = QJsonDocument::fromJson(in.readAll()).array();

	for(const QJsonValue& todo : todos){
		list->addItem(todo.toString());
	}

}
