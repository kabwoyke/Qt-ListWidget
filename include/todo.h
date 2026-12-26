#pragma once
#include<QLineEdit>
#include<QListWidget>
#include<QWidget>

class QLineEdit;
class QListWidget;

class Todo : public QWidget {
	public:
		explicit Todo(QWidget* parent = nullptr);
	private:
		void addTodo();
		void save();
		void load();
		QLineEdit* input;
		QListWidget* list;

};
