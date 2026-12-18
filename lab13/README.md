# Языки программирования
## Лабораторная работа 13

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор и метод* **volume** *для вычисления объема коробки.*

*Добавьте в класс метод* **addr** *для вывода адреса объекта и адресов всех его полей.*

*Добавьте в класс метод* **print** для вывода размеров коробки.

*Проверьте работу методов.*

**Ответ:**

```cpp
class box {
private:
	double lenght;
	double width;
	double height;
	
	

public:
	box(double _lenght, double _width, double _height):
		lenght(_lenght), width(_width), height(_height){
			
		}
	
	double volume();
	
	double surface();
	
	void addr();
	
	void print();
	
};

double box::volume(){
	return lenght * width * height;
}

double box::surface(){
	return 2 * (lenght * width + lenght * height + width * height); 
}

void box::addr(){
	std::cout << "object " <<  this << std::endl;
	std::cout << "width " << &width << std::endl;
	std::cout << "lenght " << &lenght << std::endl; 
	std::cout << "height " << &height << std::endl;
}

void box::print(){
	std::cout << "width " << width << " lenght " << lenght << " height " << height << std::endl;

}
```

```cpp
#include <iostream>
#include "box.hpp"

int main(){
	box b(10, 6, 3);
	std::cout << "volume " << sizeof(b) << std::endl;
	b.addr();
	b.print();
	
}
```

![Скриншот работы программы](01_01.jpg)

### Задание 2 **(2)**

*Запишите класс* **extbox**, *наследующий класс* **box**. *Добавьте в новый класс еще одно поле*
**thickness**. *Добавьте в класс инициализирующий конструктор. Переопределите метод* **volume**,
*чтобы объем коробки считался с учетом толщины.*

*Переопределите методы* **addr** и **print** *так, чтобы они работали со всеми полями класса наследника, но при этом
использовали методы класса предка.*

*Проверьте работу методов.*

**Ответ:**

```cpp
#include "box.hpp"
#include <iostream>

class extbox : public box {
	private:
		double thickness;
		
	public:
		extbox(double _lenght, double _width, double _height, double _thickness):
				box(_lenght, _width, _height), thickness(_thickness){}
	
		double volume();
	
		double surface();
	
		void addr();
	
		void print();
};


double extbox::volume(){
	return (width - 2*thickness) * (height - 2*thickness) * (lenght - 2*thickness);
}

void extbox::addr(){
	box::addr();
	std::cout << "thickness " << &thickness << std::endl;
}

void extbox::print(){
	box::print();
	std::cout << "thickness " << thickness << std::endl;
}
```

```cpp
#include "extbox.hpp"
#include <iostream>

int main(){
	extbox a(10, 6, 3, 1);
	a.addr();
	a.print();
	std::cout << "volume " << a.volume() << std::endl;
}
```

![Скриншот вывода программы](02_02.jpg)

### Задание 3 **(2)**

*Создайте по два объекта классов* **box** и **extbox** *на стеке и в куче. Выведите адреса 
самих объектов и адреса их полей. Проверьте работу метода* **volume**.
*Найдите размер объектов. Нарисуйте расположение полей объектов в памяти.*

*В отчет запишите выводы.*

**Ответ:**

```cpp
#include <iostream>
#include "extbox.hpp"

int main(){
	box a(10, 6, 3);
	extbox b(10, 6, 5, 1);
	
	box *x = new box(10, 6, 5);
	extbox *y = new extbox(10, 6, 5, 1);
	
	std::cout << "box" << std::endl;
	a.addr();
	std::cout << "extbox" << std::endl;
	b.addr();
	
	std::cout << "box" << std::endl;
	x->addr();
	std::cout << "extbox" << std::endl;
	y->addr();	
	
	delete x;
	delete y;
	
	return 0;
}
```

Расположение полей объектов в памяти (64-битная архитектура):

![Расположение полей объектов box и extbox в памяти](03_02.jpg)

Новое поле располагается после предыдущего, то есть они располагаются последовательно. Размер объекта `box` равен сумме размеров его полей (`24` байта), а размер `extbox` — сумме размеров полей предка и собственного поля `thickness` (`32` байта).

![Скриншот вывода программы](03_01.jpg)


### Задание 4 **(2)**

*Измените создание одного из объектов* **extbox** *так, чтобы он создавался в куче через указатель на* **box**.
```cpp
box *y = new extbox(10, 6, 3, 1);
```
*Найдите объемы коробок, используя метод* **volume**. *Проверьте, какие из методов были вызваны.*

*Как компилятор определяет из какого класса следует вызвать метод?*

*В отчет запишите выводы.*

**Ответ:**

```cpp
#include <iostream>
#include "extbox.hpp"

int main(){
	box a(10, 6, 5);
	extbox b(10, 6, 5, 1);
	
	box *x = new box(10, 6, 5);
	box *y = new extbox(10, 6, 5, 1);
	
	std::cout << "extbox" << std::endl;
	y->addr();	
	std::cout << "a volume " << a.volume() << std::endl;
	std::cout << "b volume " << b.volume() << std::endl;
	std::cout << "x volume " << x->volume() << std::endl;
	std::cout << "y volume " << y->volume() << std::endl;
	
	delete x;
	delete y;
	
	return 0;
}
```

![Скриншот вывода программы](04_01.jpg)

При вызове метода от объекта `b` (тип `extbox`) вызывается метод от класса `extbox`.  
Если создать объект класса наследника через указатель наследуемого класса (`box *y = new extbox(...)`), то без `virtual` используется статическое (раннее) связывание: компилятор ориентируется только на тип указателя (`box*`), поэтому при вызове `y->volume()` вызывается метод `box::volume()`.

### Задание 5 **(2)**

*Измените класс* **box** *из предыдущего задания, сделав метод* **volume** *виртуальным.*

* *Проверьте, как изменились адреса объектов* **box** и **extbox** *и адреса их полей. 
Изменился ли размер объектов?*

* *Нарисуйте расположение полей объектов в памяти.*

* *Проверьте изменился ли вызываемый метод* **volume**.

*В отчет запишите выводы.*

**Ответ:**

В `box.hpp`:
```cpp
class box {
protected:
	double lenght;
	double width;
	double height;

public:
	box(double _lenght, double _width, double _height) :
		lenght(_lenght), width(_width), height(_height) {
	}

	virtual ~box() = default;

	virtual double volume();
	double surface();
	void addr();
	void print();
};
```

В `extbox.hpp`:
```cpp
class extbox : public box {
private:
	double thickness;

public:
	extbox(double _lenght, double _width, double _height, double _thickness) :
		box(_lenght, _width, _height), thickness(_thickness) {}

	double volume() override;
	void addr();
	void print();
};
```

В `05.cpp`:
```cpp
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
	box b(10, 6, 3);
	extbox a(10, 6, 3, 1);
	box* y = new extbox(10, 6, 3, 1);

	std::cout << "sizeof(box) = " << sizeof(box) << std::endl;
	std::cout << "sizeof(extbox) = " << sizeof(extbox) << std::endl;

	std::cout << "\n--- box b ---" << std::endl;
	b.addr();
	std::cout << "volume = " << b.volume() << std::endl;

	std::cout << "\n--- extbox a ---" << std::endl;
	a.addr();
	std::cout << "volume = " << a.volume() << std::endl;

	std::cout << "\n--- box* y (new extbox) ---" << std::endl;
	y->addr();
	std::cout << "volume = " << y->volume() << std::endl;

	delete y;
	return 0;
}
```

Расположение полей объектов в памяти (64-битная архитектура):

![Расположение полей объектов box и extbox с vptr в памяти](05_02.jpg)

Размер объекта увеличился на размер указателя (`8` байт на 64-битной системе), и в начало объекта добавилось скрытое поле (`vptr` или `pvmt` - указатель на таблицу виртуальных методов), из-за чего адрес первого поля `lenght` теперь сдвинут относительно адреса самого объекта (`this`) на 8 байт. Виртуальные методы (с ключевым словом `virtual`) вызываются по реальному типу объекта, а не по типу объявленного указателя — поэтому `y->volume()` теперь вызывает `extbox::volume()`.

Также в памяти находится сама таблица виртуальных методов (`vtable`). У каждого класса своя таблица виртуальных методов, и у наследников `vptr` ведёт на свою таблицу.

Есть два типа связывания: статическое (по типу объявленного указателя) и динамическое (по реальному типу объекта); ключевое слово `virtual` является переключателем между ними.

![Скриншот вывода программы](05_01.jpg)

### Задание 6 **(3)**

*Напишите программу, в которой будет создаваться вектор из 8 объектов классов* **box** и **extbox**. 
*В векторе должны храниться указатели на объекты различных классов. Далее требуется упорядочить коробки
в векторе по возрастанию их объема.* *После сортировки программа должна выводить размеры коробок.*

**Ответ:**

Чтобы при обращении через `box*` корректно выводились размеры как для `box`, так и для `extbox` (включая `thickness`), методы `volume()` и `print()` в `box` объявлены виртуальными (`virtual`), а в `extbox` переопределены с `override`.

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
#include "box.hpp"
#include "extbox.hpp"

int main() {
	std::vector<box*> boxes = {
		new box(10, 6, 3),
		new extbox(10, 6, 3, 1),
		new box(5, 4, 2),
		new extbox(8, 5, 4, 0.5),
		new box(12, 8, 5),
		new extbox(7, 6, 5, 1),
		new box(3, 3, 3),
		new extbox(14, 10, 6, 1.5)
	};

	std::sort(boxes.begin(), boxes.end(), [](box* a, box* b) {
		return a->volume() < b->volume();
	});

	std::cout << "Sorted boxes by volume:" << std::endl;
	for (size_t i = 0; i < boxes.size(); ++i) {
		std::cout << "\nBox #" << (i + 1) << " (volume = " << boxes[i]->volume() << "):" << std::endl;
		boxes[i]->print();
	}

	for (box* b : boxes) {
		delete b;
	}

	return 0;
}
```

Сортировка выполняется с помощью `std::sort` и лямбда-компаратора, сравнивающего результаты виртуального вызова `volume()`. При печати вызывается виртуальный метод `print()`, поэтому для объектов `extbox` дополнительно выводится толщина стенок `thickness`.

![Скриншот вывода программы](06_01.jpg)

### Задание 7 **(4)**

*Запишите класс* **contents** *с полями* **price** и
**fragility**. *Добавьте в класс инициализирующий конструктор и виртуальный метод* **delivery_price**. *Реализация 
метода может быть произвольной, но при этом она должна разумно следовать из названия.*
*Добавьте метод* **addr**, *работающий как в предыдущих заданиях*.

* *Создайте класс* **package**, *унаследовав его от классов* **extbox** и **contents**.
*Добавьте в класс инициализирующий конструктор.*
*Переопределите метод* **delivery_price**, *чтобы учесть размеры коробки.*
*Переопределите метод* **addr**, *чтобы он выводил все адреса полей посылки.*

* *Создайте объект класса* **package** *в куче и на стеке. Выведите адреса полей.
Найдите размер объекта. Нарисуйте расположение полей объекта в памяти.*

* *Создайте три указателя типа* **box**, **extbox**, **contents** *и присвойте им
указатель на созданный объект типа* **package**. *Выведите адреса, хранящиеся в указателях.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++*

*В отчет запишите выводы.*

**Ответ:**

`contents.hpp`:
```cpp
#pragma once
#include <iostream>

class contents {
protected:
	double price;
	bool fragility;

public:
	contents(double _price, bool _fragility) :
		price(_price), fragility(_fragility) {}

	virtual ~contents() = default;

	virtual double delivery_price();

	virtual void addr();
};

inline double contents::delivery_price() {
	return price * 0.05 + (fragility ? 200.0 : 50.0);
}

inline void contents::addr() {
	std::cout << "contents object " << this << std::endl;
	std::cout << "price " << &price << std::endl;
	std::cout << "fragility " << static_cast<const void*>(&fragility) << std::endl;
}
```

`package.hpp`:
```cpp
#pragma once
#include "extbox.hpp"
#include "contents.hpp"
#include <iostream>

class package : public extbox, public contents {
public:
	package(double _lenght, double _width, double _height, double _thickness,
		double _price, bool _fragility) :
		extbox(_lenght, _width, _height, _thickness),
		contents(_price, _fragility) {}

	double delivery_price() override;

	void addr() override;
};

inline double package::delivery_price() {
	return contents::delivery_price() + volume() * 0.5;
}

inline void package::addr() {
	std::cout << "package object " << this << std::endl;
	extbox::addr();
	contents::addr();
}
```

`07.cpp`:
```cpp
#include <iostream>
#include "package.hpp"

int main() {
	std::cout << "sizeof(box) = " << sizeof(box) << std::endl;
	std::cout << "sizeof(extbox) = " << sizeof(extbox) << std::endl;
	std::cout << "sizeof(contents) = " << sizeof(contents) << std::endl;
	std::cout << "sizeof(package) = " << sizeof(package) << std::endl;

	package pStack(10, 6, 4, 0.5, 1500.0, true);
	package* pHeap = new package(12, 8, 5, 1.0, 3000.0, false);

	std::cout << "\n--- Stack package ---" << std::endl;
	pStack.addr();
	std::cout << "delivery_price = " << pStack.delivery_price() << std::endl;

	std::cout << "\n--- Heap package ---" << std::endl;
	pHeap->addr();
	std::cout << "delivery_price = " << pHeap->delivery_price() << std::endl;

	box* pBox = pHeap;
	extbox* pExt = pHeap;
	contents* pCont = pHeap;

	std::cout << "\n--- Pointers to heap package ---" << std::endl;
	std::cout << "package*  = " << pHeap << std::endl;
	std::cout << "box*      = " << pBox << std::endl;
	std::cout << "extbox*   = " << pExt << std::endl;
	std::cout << "contents* = " << pCont << std::endl;

	delete pHeap;
	return 0;
}
```

Расположение полей объекта `package` в памяти (64-битная архитектура, `sizeof(package) == 64` байта):

![Расположение полей объекта package в памяти](07_02.jpg)

**Выводы:**
1. При присваивании указателя `package*` указателям `box*` и `extbox*` адрес не меняется, так как подобъект `extbox` (и его база `box`) находится в самом начале объекта `package`.
2. При присваивании указателю `contents*` компилятор автоматически сдвигает адрес на размер подобъекта `extbox` (`+40` байт), чтобы указатель `contents*` указывал точно на начало подобъекта `contents` внутри `package`.
3. **Сложности реализации множественного наследования в C++:**
   - **Коррекция указателя `this`:** при приведении типов между производным классом и вторым/последующими базовыми классами требуется смещение указателя. Для корректного вызова переопределённых виртуальных методов через указатель на второй базовый класс (`contents*`) компилятор генерирует специальные переходники (*thunk*-функции), корректирующие `this` перед вызовом.
   - **Увеличение размера объектов и таблиц:** в одном объекте появляется несколько указателей `vptr` (по одному на каждую иерархию с виртуальными методами), а также усложняется структура `vtable`.
   - **Неоднозначность имён:** если оба базовых класса содержат поля или методы с одинаковыми именами, возникает конфликт, требующий явного указания класса (`extbox::addr()`, `contents::addr()`).
   - **Проблема ромба (Diamond Problem):** если два родителя наследуются от одного общего предка, его поля дублируются в дочернем объекте. Решение через виртуальное наследование (`virtual public`) требует дополнительных таблиц смещений (например, `vbptr`) и косвенной адресации в рантайме, что снижает производительность.

![Скриншот вывода программы](07_01.jpg)

### Задание 8 **(3)**

*Напишите программу, в которой объявите вектор из указателей типа* **box**. *Создайте несколько объектов разных типов*
**box**, **extbox**, **package** *и занесите указатели на них в вектор.
Напишите программу, которая найдет количество объектов каждого из типов в векторе.*

*В отчет запишите пояснения к работе программы.*

**Ответ:**

```cpp
#include <iostream>
#include <vector>
#include "box.hpp"
#include "extbox.hpp"
#include "package.hpp"

int main() {
	std::vector<box*> items = {
		new box(10, 6, 3),
		new extbox(10, 6, 3, 1),
		new package(12, 8, 5, 1, 2000.0, true),
		new box(5, 4, 2),
		new package(8, 6, 4, 0.5, 1200.0, false),
		new extbox(7, 5, 4, 0.5),
		new package(15, 10, 6, 1, 5000.0, true),
		new box(3, 3, 3)
	};

	int boxCount = 0;
	int extboxCount = 0;
	int packageCount = 0;

	for (box* item : items) {
		if (dynamic_cast<package*>(item) != nullptr) {
			packageCount++;
		} else if (dynamic_cast<extbox*>(item) != nullptr) {
			extboxCount++;
		} else {
			boxCount++;
		}
	}

	std::cout << "box: " << boxCount << std::endl;
	std::cout << "extbox: " << extboxCount << std::endl;
	std::cout << "package: " << packageCount << std::endl;

	for (box* item : items) {
		delete item;
	}

	return 0;
}
```

**Пояснение к работе программы:**
- Для определения реального типа объекта по указателю на базовый класс `box*` используется оператор приведения типов времени выполнения `dynamic_cast` (механизм **RTTI** — Run-Time Type Information).
- Оператор `dynamic_cast` работает только для полиморфных типов (в базовом классе `box` есть виртуальные методы `volume()`, `addr()`, `print()` и виртуальный деструктор `~box()`). Если реальный тип объекта не соответствует запрашиваемому, `dynamic_cast` возвращает `nullptr`.
- Проверка выполняется от самого производного класса к базовому: сначала проверяется `package*`, затем `extbox*`, и в ветке `else` остаются объекты чистого типа `box`. Если проверять `extbox*` раньше `package*`, то объекты `package` тоже успешно пройдут проверку на `extbox*` (так как `package` наследуется от `extbox`), и подсчёт будет неверным.

![Скриншот вывода программы](08_01.jpg)
