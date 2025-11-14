#include<iostream>
using namespace std;

class CBase
{
public:
	void M1()
	{
		cout << "In Method CBase::M1()" << endl;
	}
	virtual void M2()
	{
		cout << "In Method CBase::M2()" << endl;
	}
	virtual void M3()
	{
		cout << "In Method CBase::M3()" << endl;
	}
	virtual void M5()
	{
		cout << "In Method CBase::M5()" << endl;
	}
};

class CDerived :public CBase
{
public:
	virtual void M1()
	{
		cout << "In Method CDerived::M1()" << endl;
	}
	virtual void M2()
	{
		cout << "In Method CDerived::M2()" << endl;
	}
	virtual void M4()
	{
		cout << "In Method CDerived::M4()" << endl;
	}
	virtual void M5(int x)
	{
		cout << "In Method CDerived::M5(int x)" << endl;
	}
};


int main()
{
	//Carefully observe the call to M5 in each case 

	//Base class pointer points to Base class object
	CBase* pBase = new CBase;
	pBase->M1(); //In Method CBase::M1()
	pBase->M2(); //In Method CBase::M2()
	pBase->M3(); //In Method CBase::M3()
	//pBase->M4(); //Compile Error as CBase::M4() is not there
	pBase->M5(); //In Method CBase::M5()
	cout << endl;

	//Base class pointer points to Derived class object
	CBase* pBase2 = new CDerived;
	pBase2->M1(); //In Method CBase::M1()
	pBase2->M2(); //In Method CDerived::M2()
	pBase2->M3(); //In Method CBase::M3()
	//pBase2->M4();	//Compile Error as CBase::M4() is not there
	pBase2->M5(); //In Method CBase::M5()
	//pBase2->M5(10); //Compile Error as call resolves to CBase::M5(int) which is not there 
	cout << endl;

	//Derived class pointer points to Derived class object
	CDerived* pDerived = new CDerived;
	pDerived->M1();	//In Method CDerived::M1()
	pDerived->M2();	//In Method CDerived::M2()
	pDerived->M3();	//In Method CBase::M3()
	pDerived->M4();	//In Method CDerived::M4()
	//pDerived->M5(); //Compile Error as call resolves to CDerived::M5() at compile time which is not there. 
			          //It can't call CBase::M5() as it's hidden by CDerived::M5(int x). It's called Method Hiding.
	pDerived->M5(10); //In Method CDerived::M5(int x)
	cout << endl;

	//Derived class pointer points to Base class object (Invalid scenario)
	//CDerived* pDerived2 = new CBase; //Compile error as Derived class pointer can't point to Base class object

	return 0;
}