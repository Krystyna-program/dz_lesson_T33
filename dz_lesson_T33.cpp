#include "Animal.h"
#include "ZooException.h"

int main() {
	Cage cage("Kletka", 1, 3);
	try {
		cage.addNew(new Fish("Fox", false, true));
		cage.addNew(new Mammal("Tiger", false, "zoo"));
		cage.addNew(new Mammal("Horse", false, "zoo"));
		cage.addNew(new Mammal("Deer", false, "zoo"));
		cage.showAll();
	}
	catch (ZooException* obj) {
		cout << obj->showMessage() << endl;
		delete obj;
	};
	Cage cage1("Kletka1", 1, 3);
	try {
		cage1.addNew(new Bird("Fox", false, 160));
		cage1.addNew(new Fish("Tiger", false, true));
		cage1.addNew(new Mammal("Horse", true, "zoo"));
		cage1.showAll();
	}
	catch (ZooException& obj1) {
		cout << obj1.showMessage() << endl;

	};
	Cage cage2("Kletka2", 1, 3);
	try {
		cage2.addNew(new Bird("", false, 120));
		cage2.addNew(new Fish("", false, true));
		cage2.addNew(new Mammal("", false, "zoo"));
		cage2.showAll();
	}
	catch (ZooException* obj) {
		cout << obj->showMessage() << endl;
		delete obj;
	};
}