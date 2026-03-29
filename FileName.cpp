#include <iostream>
using namespace std;

template <typename T1, typename T2>

class Base 
{
protected:
	T1 value1;
	T2 value2;
public:
	Base() : value1(), value2() {}

	Base(T1 v1, T2 v2) : value1(v1), value2(v2) {}

	virtual ~Base() {}

	void SetVal(T1 v1, T2 v2) 
	{
		value1 = v1;
		value2 = v2;
	}

	void print() const 
	{
		cout << "Base: " << endl;
		cout << "Val1: " << value1 << endl;
		cout << "Val2: " << value2 << endl;
		cout << "=====================" << endl;
	}
};

template <typename T1, typename T2, typename T3, typename T4>

class Child : public Base<T1, T2>
{
protected:
	T3 value3;
	T4 value4;
public:
	Child(T1 v1, T2 v2, T3 v3, T4 v4) : Base<T1, T2>(v1 ,v2), value3(v3), value4(v4){}

	Child() : Base<T1, T2>(), value3(), value4() {}

	~Child() {}

	void SetVal(T1 v1, T2 v2, T3 v3, T4 v4) 
	{
		Base<T1, T2>::SetVal(v1, v2);
		value3 = v3;
		value4 = v4;

	}

	void print() const 
	{
		Base <T1, T2>::print();
		cout << "Child: " << endl;
		cout << "Val3: " << value3 << endl;
		cout << "Val4: " << value4 << endl;
		cout << "=====================" << endl;
	}

};

template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>

class Child2 : public Child<T1, T2, T3, T4> 
{
private:
	T5 value5;
	T6 value6;

public:
	Child2(T1 v1, T2 v2, T3 v3, T4 v4, T5 v5, T6 v6) : Child<T1, T2, T3, T4>(v1, v2, v3, v4), value5(v5), value6(v6) {}

	Child2() : Child<T1, T2, T3, T4>(), value5(), value6() {}

	~Child2() {}

	void SetVal(T1 v1, T2 v2, T3 v3, T4 v4, T5 v5, T6 v6) 
	{
		Child<T1, T2, T3, T4>::SetVal(v1, v2, v3, v4);
		value5 = v5;
		value6 = v6;
	}

	void print() const 
	{
		Child<T1, T2, T3, T4>::print();
		cout << "Child2:" << endl;
		cout << "value5 = " << value5 << endl;
		cout << "value6 = " << value6 << endl;
		cout << "=====================" << endl;
	}
};

int main() 
{
	Child2<int, double, string, long long, bool, char> val(2, 2.4, "Qwerty", 3234342443242, true, 'A');

	val.print();

	cout << "After: " << endl;

	val.SetVal(4, 5.3, "Hello", 933838727373, false, 'B');
	val.print();

	return 0;

}