# Языки программирования
## Лабораторная работа 12

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор. Найдите размер одного объекта этого класса с
использованием* **sizeof**.

Ответ:  

```
class box {
private:
     double length;
     double width;
     double height;
public:
     box(double l , double w, double h):
         length(l), width(w), height(h){}
};
```
  
                
```
#include "box.hpp"
int main() {
box a(10, 8, 5);
std::cout << sizeof(a) << std::endl;
return 0;
}
```

![](images/01.png)

### Задание 2 **(2)**

*Добавьте в класс методы для вычисления объема коробки и
площади поверхности всех граней. Напишите программу, тестирующую
работу методов. Проверьте, изменился ли размер одного объекта этого
класса. Объясните результат*

Ответ:  

```
#include <iostream>
#include "box.hpp"
int main() {
box b(10, 8, 5);
std::cout << "Объём поверхности = " << b.volume() << std::endl;
std::cout << "Площадь провехности = " << b.surfaceArea() << std::endl;
std::cout << sizeof(b) << std::endl;
return 0;
}
```  

![](images/02.png)  
Мы видим, что методы не хранятся внутри объекта и размер не изменился

### Задание 3 **(2)**

*Создайте два объекта* **x** *и* **y** *класса* **box** *в куче. Напишите
программу, для проверки работы методов, которая будет использовать
оба объекта. Не забывайте, что объекты созданные в куче следует
освобождать.*

Ответ:  

```
#include <iostream>
#include "box.hpp"
int main(){
box *a = new box(10, 8, 5);
box *b = new box(5, 7, 12);
if (a -> volume() > b -> volume()) {
std::cout << "box A greater than box B" << std::endl;
} else {
std::cout << "box B greater than box A" << std::endl;
}
std::cout << "summary surface = " << a -> surfaceArea() + b -> surfaceArea() << std::endl;
delete a;
delete b;
return 0;
}
```

![](images/03.png)

### Задание 4 **(2)**

*Добавьте в класс одно статическое поле и метод для вывода
адресов всех четырех полей. Создайте три объекта этого класса в
куче, в статической памяти и на стеке. Выведите адреса полей.
Объясните результат.*

Ответ:  
 
```
#include <iostream>
#include "box.hpp"
int main() {
box *heap = new box(1, 2, 3);
static box stat(4, 5, 6);
box stack(7, 8, 9);

std::cout << "heap: " << std::endl;
heap->printAdresses();
std::cout << std::endl << "static: " << std::endl;
stat.printAdresses();
std::cout << std::endl << "stack: " << std::endl;
stack.printAdresses();

delete heap;
return 0;
}
```

Адреса полей length, width, height разные для каждого объекта, а адреса статического поля
c одинаковый для всех объектов, потому что оно хранится в одном месте для всего класса  
![](images/04.png)

### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.

Ответ:  

```
#include <iostream>
#include "box.hpp"
int main() {
box *x = new box(1, 2, 3);
box *y = new box(4, 5, 6);
std::cout << "x before "; 
x->print();
std::cout << "y before ";
y->print();
std:: cout << std::endl;

x = y;
std::cout << "x after ";
x->print();
std::cout << "y after ";
y->print();
std:: cout << std::endl;

x = new box(1, 2, 3);
std::cout << "*x before "; 
x->print();
std::cout << "*y before "; 
y->print();
std:: cout << std::endl;

*x = *y;
std::cout << "*x after "; 
x->print();
std::cout << "*y after "; 
y->print();
std:: cout << std::endl;

delete x;
delete y;
return 0;
}
```

x = y копирует сам адрес, из-за чего оба указателя начинают ссылаться на один и тот же
оюъект памяти. ```*x = *y``` разымёновывает указатели и копирует само содержимое объекта,
при этом указатели остаются ссылаться на свои разные объекта  

![](images/05.png)

### Задание 6 **(3)**

*Запишите класс* **rational** *(рациональное число, представленное в
виде дроби).*
```
class rational {
private :
    long long nom;
    unsigned long long denom;
};
```
*Добавьте в класс конструкторы так, чтобы:*

* *по умолчанию дробь инициализировалась как* ```0/1```;
* *работала инициализация* ```rational r = 3;```
* *работала инициализация* ```rational r(-2, 3);```
* *работала инициализация* ```rational t = r;```

Ответ:  

```
#include <iostream>
#include "rational.hpp"
int main() {
rational r1;
rational r2 = 3;
rational r3(-2, 3);
rational r4 = r3;                    
r1.print();
r2.print();
r3.print();
r4.print();
return 0;
}
```

```
class rational {
private:
long long nom;
unsigned long long denom;

public:
rational(): nom(0), denom(1) {}
rational(long long n): nom(n), denom(1){}
rational(long long n, unsigned long long d): nom(n), denom(d){}
rational(const rational &other): nom(other.nom), denom(other.denom){}

void print() {
std::cout << nom << "/" << denom << std::endl;
}
};
```

Конструктор по умолчанию создаёт 0/1, коонструктор с одним аргументом позволяет писать
```rational r = 3```, конструктор с двумя аргументами для ```rational r(-2, 3)```, копирующий
конструктор для ```rational t = r```  

![](images/06.png)

### Задание 7 **(2)**

*Напишите программу на Python в которой будет определяться
класс* **Point** *с двумя полями* **x** *и* **y**. *Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
точки.*

*Напишите программу для проверки работы методов.*

*Выведите словарь полей объекта и ссылку на класс объекта, используя*
**__dict__** *и* **__class__**.

*В отчете опишите особенности объектной модели Python, которые видны из этого примера.*

Ответ:  
```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    def __str__(self):
        return '(' + str(self.x) + ':' + str(self.y) + ')'
a = Point(10, -3)
b = Point(5, 6)
print(a.__dict__)
print(b.__dict__)
print(a.__class__)
print(b.__class__)
print("A =", a)
print("B =", b)
```

![](images/07.png)

### Задание 8 **(2)**

*Напишите программу на Python в которой будет определяться класс*
**Rectangle** *с двумя полями типа* **Point**. *Точки задают левый верхний
и правый нижний угол прямоугольника. Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
прямоугольника.* 

*Напишите программу для проверки работы методов.*

Ответ:  

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    def __str__(self):
        return '(' + str(self.x) + ':' + str(self.y) + ')'

class Rectangle:
     def __init__(self, tl, rd):
         self.topleft = tl
         self.rightdown = rd
     def __str__(self):
         return '|' + str(self.topleft) + '-' + str(self.rightdown) + '|'
a = Point(10, -3)
b = Point(5, 6)
print(a.__dict__)
print(b.__dict__)
print(a.__class__)
print(b.__class__)
print("A =", a)
print("B =", b)
x = Rectangle(Point(10, 0), Point(0, 8))
print(x)
```

![](images/08.png)

### Задание 9 **(2)**

*Добавьте в класс функцию для вычисления площади
прямоугольника. Функцию следует добавить не в момент
определения класса, а в процессе работы программы.*

*Проверьте работоспособность функции.*

Ответ:  

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    def __str__(self):
        return '(' + str(self.x) + ':' + str(self.y) + ')'

class Rectangle:
    def __init__(self, tl, rd):
        self.topleft = tl
        self.rightdown = rd
    def __str__(self):
        return '|' + str(self.topleft) + '-' + str(self.rightdown) + '|'

def area(self):
    width = abs(self.topleft.x - self.rightdown.x)
    height = abs(self.topleft.y - self.rightdown.y)
    return width * height

Rectangle.area = area

x = Rectangle(Point(10, 0), Point(0, 8))
print("area =", x.area())
```

![](images/09.png)

### Задание 10 **(2)**

*Добавьте в программу класс* **Segment** *с двумя полями типа*
**Point**. *Точки задают концы отрезка. Класс должен содержать
конструктор, метод* **__str__** *для создания текстового представления
отрезка и метод* **length** *для нахождения длины отрезка.*

*Напишите программу для проверки работы методов.*

*Измените тип ранее созданного объекта класса* **Rectangle** *на* **Segment**.
*Объект должен создаваться с типом* **Rectangle**, *а после изменить тип
на* **Segment**.

*Проверьте работу методов до и после изменения типа.*

Ответ:  

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    def __str__(self):
        return '(' + str(self.x) + ':' + str(self.y) + ')'

class Rectangle:
    def __init__(self, tl, rd):
        self.topleft = tl
        self.rightdown = rd
    def __str__(self):
        return '|' + str(self.topleft) + '-' + str(self.rightdown) + '|'

class Segment:
    def __init__(self, p1, p2):
        self.start = p1
        self.end = p2
    def __str__(self):
        return '[' + str(self.start) + '-' + str(self.end) + ']'
    def length(self):
        dx = self.end.x - self.start.x
        dy = self.end.y - self.start.y
        return (dx**2 + dy**2)**0.5

x = Rectangle(Point(10, 0), Point(0, 8))
print("type:", type(x))
print(x)

x.__class__ = Segment
x.start = x.topleft
x.end = x.rightdown
print("type after change:", type(x))
print(x)
print("length:", x.length())
```

![](images/10.png)

## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.