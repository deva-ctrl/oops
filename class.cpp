// #include <iostream>
// using namespace std;

// class person {
//     char name[30];
//     int age;

// public:
//     void getdata(void);
//     void display(void);
// };

// void person::getdata(void) {
//     cout << "Enter name: ";
//     cin >> name;
//     cout << "Enter age: ";
//     cin >> age;
// }

// void person::display(void) {
//     cout << "\nName: " << name << endl;
//     cout << "Age: " << age << endl;
// }

// int main() {
//     person p;
//     p.getdata();
//     p.display();
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class smallobj
// {
// private:
//     int somedata;

// public:
//     void setdata(int d)
//     {
//         somedata = d;
//     }
//     void showdata()
//     {
//         cout << "Data is " << somedata << endl;
//     }
// };
// int main()
// {
//     smallobj s1, s2;

//     s1.setdata(1066);
//     s2.setdata(1776);

//     s1.showdata();
//     s2.showdata();

//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;
// int main()
// {
//     int age;
//     string name;
//     cout << "Enter name : ";
//     getline(cin, name);
//     cout << "Enter age : ";
//     cin >> age;
//     cout << "Name is : " << name << endl;
//     cout << "Age is : " << age << endl;
//     return 0;
// }

// Local variables
// this will give error because age is not defined in main block
//  #include<iostream>
//  using namespace std;
//  void function(){
//      int age = 18;
//  }
//  int main(){
//      cout<<"Age is : "<<age<<endl;
//      return 0;
//  }
//  #include<iostream>
//  using namespace std;
//  void function(){
//      int age = 18;
//      cout<<age<<endl;
//  }
//  int main(){
//      cout<<"Age is : "<<endl;
//      function();
//      return 0;
//  }

// Global variables
// #include <iostream>
// using namespace std;
// int global = 18;
// void function()
// {
//     cout << global << endl;
// }
// int main()
// {
//     function();
//     global = 5;
//     function();
//     return 0;
// }
// if the name of the global and local variable is same then the compiler gives the precedance to the local variable
// #include<iostream>
// using namespace std;
// int global = 18;
// int main(){
//     int global = 5;  //local variable with same name
//     cout<<global<<endl;
//     return 0;
// }
// if we want to access both variables then we use scope resolution operator(::)
// #include <iostream>
// using namespace std;
// int global = 18;
// int main()
// {
//     int global = 5;
//     cout << global << endl;
//     cout << ::global << endl;
//     return 0;
// }
// this code is different from above because here we just modify the global variable not declare a new local variable
// #include <iostream>
// using namespace std;
// int global = 18;
// int main()
// {
//     global = 5;
//     cout << global << endl;   // refers to 5
//     cout << ::global << endl; // this will also refers to 5
//     return 0;
// }

// use static keyword because it has the property of preserving their value even after they are out of their scope.
// #include <iostream>
// using namespace std;
// int function()
// {
//     static int count = 0;
//     count++;
//     return count;
// }
// int main()
// {
//     cout << function() << endl;
//     cout << function() << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// void function()
// {
//     static int count = 0;
//     cout << count << endl;
//     count++;
// }
// int main()
// {
//     for (int i = 0; i < 5; i++)
//     {
//         function();
//     }
//     return 0;
// }

// classes
// using public modifier
// #include <iostream>
// #include <string>
// using namespace std;
// class student
// {
// public:
//     string name;
//     string email;
//     string course;
//     string branch;

//     void changeBranch(string newBranch)
//     {
//         branch = newBranch;
//     }
// };
// int main()
// {
//     student s1;
//     s1.name = "Deva singh";
//     s1.email = "deva.com";
//     s1.course = "Btech";
//     s1.branch = "CE_RL";
//     cout << s1.name << endl;
//     string input;
//     cout << "What you want to access : Name , Email , Course , Branch , and exit for nothing" << endl;
//     while (1)
//     {
//         cout << ">>> ";
//         getline(cin, input);
//         if (input == "name")
//         {
//             cout << s1.name << endl;
//         }
//         if (input == "email")
//         {
//             cout << s1.email << endl;
//         }
//         if (input == "course")
//         {
//             cout << s1.course << endl;
//         }
//         if (input == "branch")
//         {
//             cout << s1.branch << endl;
//         }
//         else if (input == "exit")
//         {
//             break;
//         }
//     }
//     return 0;
// }
// using private but accessable and use of non-parameterized constructor
// #include <iostream>
// #include <string>
// using namespace std;
// class student
// {
// private:
//     string email;

// public:
//     // This is non-parameterized constructor
//     student()
//     {
//         cout << "Hi, I am Deva!" << endl; // create own constructor
//         course = "Btech";                 // course is automatically created
//     }
//     string name;
//     string course;
//     string branch;

//     void changeBranch(string newBranch)
//     {
//         branch = newBranch;
//     }
//     void setEmail(string newEmail)
//     {
//         email = newEmail;
//     }
//     string getEmail()
//     {
//         return email;
//     }
// };
// int main()
// {
//     student s1;
//     s1.name = "Deva singh";
//     s1.setEmail("deva.com");
//     // s1.course = "Btech";
//     s1.branch = "CE_RL";
//     cout << s1.name << endl;
//     string input;

//     while (1)
//     {
//         cout << "What you want to access : Name , Email , Course , Branch , and exit for nothing" << endl;
//         cout << ">>> ";
//         getline(cin, input);
//         if (input == "name")
//         {
//             cout << s1.name << endl;
//         }
//         if (input == "email")
//         {
//             cout << s1.getEmail() << endl;
//         }
//         if (input == "course")
//         {
//             cout << s1.course << endl;
//         }
//         if (input == "branch")
//         {
//             cout << s1.branch << endl;
//         }
//         else if (input == "exit")
//         {
//             break;
//         }
//     }
//     return 0;
// }
// use parameterized constructor and this pointer
// #include <iostream>
// #include <string>
// using namespace std;
// class student
// {
// private:
//     string email;

// public:
//     // This is parameterized constructor
//     student(string name, string c)
//     {
//         this->name = name;
//         course = c;
//     }
//     string name;
//     string course;
//     string branch;

//     void changeBranch(string newBranch)
//     {
//         branch = newBranch;
//     }
//     void setEmail(string newEmail)
//     {
//         email = newEmail;
//     }
//     string getEmail()
//     {
//         return email;
//     }
// };
// int main()
// {
//     student s1("Deva singh", "Btech");

//     s1.setEmail("deva.com");
//     // s1.course = "Btech";
//     s1.branch = "CE_RL";
//     cout << s1.name << endl;
//     string input;

//     while (1)
//     {
//         cout << "What you want to access : Name , Email , Course , Branch , and exit for nothing" << endl;
//         cout << ">>> ";
//         getline(cin, input);
//         if (input == "name")
//         {
//             cout << s1.name << endl;
//         }
//         if (input == "email")
//         {
//             cout << s1.getEmail() << endl;
//         }
//         if (input == "course")
//         {
//             cout << s1.course << endl;
//         }
//         if (input == "branch")
//         {
//             cout << s1.branch << endl;
//         }
//         else if (input == "exit")
//         {
//             break;
//         }
//     }
//     return 0;
// }
// copy constructor
// #include <iostream>
// #include <string>
// using namespace std;
// class student
// {
// private:
//     string email;

// public:
//     // This is parameterized constructor
//     student(string name, string c, double cgpa)
//     {
//         this->name = name;
//         course = c;
//         cgpaPtr = new double;
//         *cgpaPtr = cgpa;
//     }

//     student(student &orgObj)
//     {
//         this->name = orgObj.name;
//         this->email = orgObj.email;
//         this->branch = "ME";
//         this->course = orgObj.course;
//         this->cgpaPtr = orgObj.cgpaPtr;
//     }

//     string name;
//     string course;
//     string branch;
//     double *cgpaPtr;

//     void changeBranch(string newBranch)
//     {
//         branch = newBranch;
//     }
//     void setEmail(string newEmail)
//     {
//         email = newEmail;
//     }
//     string getEmail()
//     {
//         return email;
//     }
// };
// int main()
// {
//     student s1("Deva singh", "Btech", 8.9);
//     student s2(s1);
//     s1.setEmail("deva.com");
//     s2.setEmail("deva.com");
//     // s1.course = "Btech";
//     s1.branch = "CE_RL";
//     cout << s1.name << endl;
//     cout << *s1.cgpaPtr << endl;
//     cout << s2.name << endl;
//     *s2.cgpaPtr = 9.2;
//     cout << *s2.cgpaPtr << endl;
//     cout << *s1.cgpaPtr << endl;
//     cout << s2.branch << endl;
//     cout << s2.getEmail() << endl;
//     string input;

//     while (1)
//     {
//         cout << "What you want to access : Name , Email , Course , Branch , and exit for nothing" << endl;
//         cout << ">>> ";
//         getline(cin, input);
//         if (input == "name")
//         {
//             cout << s1.name << endl;
//         }
//         if (input == "email")
//         {
//             cout << s1.getEmail() << endl;
//         }
//         if (input == "course")
//         {
//             cout << s1.course << endl;
//         }
//         if (input == "branch")
//         {
//             cout << s1.branch << endl;
//         }
//         else if (input == "exit")
//         {
//             break;
//         }
//     }
//     return 0;
// }
// shallow copy
// #include <iostream>
// #include <string>
// using namespace std;

// class student
// {
// public:
//     double *cgpaPtr; // Pointer declaration

//     // Parameterized constructor (pointer initialization)
//     student(double cgpa)
//     {
//         cgpaPtr = new double; // allocate memory
//         *cgpaPtr = cgpa;      // assign value
//     }

//     // Shallow copy constructor
//     student(student &orgObj)
//     {
//         cgpaPtr = orgObj.cgpaPtr; // copy address only (shallow copy)
//     }

//     // Destructor to free memory
//     ~student()
//     {
//         delete cgpaPtr; // free allocated memory
//     }
// };

// int main()
// {
//     student s1(8.9); // creates new memory for cgpaPtr
//     student s2(s1);  // shallow copy, shares same memory

//     cout << *s1.cgpaPtr << endl; // prints 8.9
//     *s2.cgpaPtr = 9.2;           // modifies shared memory
//     cout << *s1.cgpaPtr << endl;
//     cout << *s2.cgpaPtr << endl; // prints 9.2

//     return 0;
// }
// Deep copy
// #include <iostream>
// #include <string>
// using namespace std;

// class student
// {
// public:
//     double *cgpaPtr; // Pointer declaration

//     // Parameterized constructor (pointer initialization)
//     student(double cgpa)
//     {
//         cgpaPtr = new double; // allocate memory
//         *cgpaPtr = cgpa;      // assign value
//     }

//     // deep copy constructor
//     student(student &orgObj)
//     {
//         this->cgpaPtr = new double;
//         *this->cgpaPtr = *orgObj.cgpaPtr; // copy value (deep copy)

//     }

//     // Destructor to free memory
//     ~student()
//     {
//         delete cgpaPtr; // free allocated memory
//     }
// };

// int main()
// {
//     student s1(8.9); // creates new memory for cgpaPtr
//     student s2(s1);

//     cout << *s1.cgpaPtr << endl; // prints 8.9
//     *s2.cgpaPtr = 9.2;           // modifies shared memory
//     cout << *s1.cgpaPtr << endl;
//     cout << *s2.cgpaPtr << endl; // prints 9.2

//     return 0;
// }

// inheritance
// #include <iostream>
// #include <string>
// using namespace std;

// class person
// {
// public:
//     string name;
//     int age;
//     int rollNo;

//     person(string name, int age, int rollNo)
//     {
//         this->name = name;
//         this->age = age;
//         this->rollNo = rollNo;
//     }
//     void getInfo()
//     {
//         cout << "Name: " << name << endl;
//         cout << "Age: " << age << endl;
//         cout << "Roll No: " << rollNo << endl;
//     }
// };
// class student : public person // Inheritance
// {
// public:
//     double cgpa;

//     student(string name, int age, int rollNo, double cgpa)
//         : person(name, age, rollNo) // base constructor call
//     {
//         this->cgpa = cgpa;
//     }

//     void getInfo()
//     {
//         cout << "Name: " << name << endl;
//         cout << "Age: " << age << endl;
//         cout << "Roll No: " << rollNo << endl;
//         cout << "CGPA: " << cgpa << endl;
//     }
// };

// int main()
// {
//     student s("Deva", 20, 1, 9);
//     person p("Deva", 20, 1);
//     s.getInfo();
//     cout << "_________________" << endl;
//     p.getInfo();
//     return 0;
// }

// polymorphism
// #include <iostream>
// #include <string>
// using namespace std;
// class student
// {
// public:
//     string name;
//     student()
//     {
//         cout << "non-parameterized\n";
//     }
//     student(string name)
//     {
//         this->name = name;
//         cout << "parameterized\n";
//     }
// };
// int main()
// {
//     // student s1;
//      student s1("Deva");
//     return 0;
// }
// with function overloading
// #include <iostream>
// using namespace std;
// class math
// {
// public:
//     int add(int a, int b)
//     {
//         return a + b;
//     }
//     int add(double a, double b)
//     {
//         return a + b;
//     }
// };
// int main()
// {
//     math m;
//     cout << m.add(6, 7) << endl;
//     cout << m.add(6.6, 7.7) << endl;
//     return 0;
// }
// overriding
// #include <iostream>
// #include <string>
// using namespace std;
// class parent
// {
// public:
//     void show()
//     {
//         cout << "parent class show function" << endl;
//     }
// };
// class child : public parent
// {
// public:
//     // overriding the show function of parent class
//     void show()
//     {
//         cout << "child class show function" << endl;
//     }
// };
// int main()
// {
//     parent p;
//     child c;
//     p.show(); // calls parent class show function
//     c.show(); // calls child class show functio
//     //  parent* ptr = new child();
//     // ptr->show();
//     return 0;
// }
// virtual functions
// #include <iostream>
// using namespace std;
// class parent
// {
// public:
//     virtual void show()
//     {
//         cout << "parent's show()" << endl;
//     }
// };
// class child : public parent
// {
// public:
//     void show() override
//     {
//         cout << "child's show()" << endl;
//     }
// };
// int main()
// {
//     parent *ptr = new child;
//     ptr->show();
//     return 0;
// }
// Explanation of the code above:
// 1. parent* ptr
// This means:

// ptr is a pointer that can point to objects of type parent or any class derived from parent (like child).

// 2. new child()
// This means:

// We are creating a child object on the heap.

// new returns the address of that object.

// The type of the actual object is child, even though the pointer type is parent*.

// 3. parent* ptr = new child();
// Here’s what’s happening:

// ptr is declared as a pointer to parent.

// But we are assigning it the address of a child object.

// This is legal because of inheritance — a child is-a parent.

// At this point:

// Pointer type: parent*

// Object type: child

// 4. ptr->show();
// Now comes the key part:

// If show() in parent is NOT virtual → The function called depends on pointer type (compile-time decision). It will always call parent’s version.

// If show() in parent IS virtual → The function called depends on object type (runtime decision). It will call child’s overridden version.

// 5. “Calls child’s version (VIRTUAL function)”
// When we say:

// cpp
// Copy
// Edit
// ptr->show(); // calls child's version (VIRTUAL function)
// It means:

// Even though ptr is of type parent*, the actual object it points to is a child.

// Because show() is marked virtual, C++ will look at the real object type (child) at runtime and call child’s show().
// #include <iostream>
// #include <string>
// using namespace std;

// class Bank
// {
// private:
//     int pin;
//     double balance;
//     string holderName;

//     bool authenticate(int input)
//     {
//         return input == pin;
//     }

// public:
//     // Constructor
//     Bank(string name, int pin, double initialBalance = 0)
//     {
//         this->holderName = name;
//         this->pin = pin;
//         this->balance = initialBalance;
//     }

//     string checkBalance(int inputPin)
//     {
//         if (authenticate(inputPin))
//         {
//             return "Balance: ₹" + to_string(balance);
//         }
//         else
//         {
//             return "Authentication failed. Incorrect PIN.";
//         }
//     }

//     string deposit(double amount)
//     {
//         if (amount > 0)
//         {
//             balance += amount;
//             return "✅ ₹" + to_string(amount) + " deposited successfully";
//         }
//         else
//         {
//             return "Invalid deposit amount.";
//         }
//     }
// };

// // Global objects (like in your JS code)
// Bank devaSingh("Deva Singh", 1234, 0);
// Bank mohitKumar("Mohit Kumar", 5678, 0);

// // Helper functions
// void depositDeva(double inputMoney)
// {
//     cout << devaSingh.deposit(inputMoney) << endl;
// }

// void balanceDeva(int input)
// {
//     cout << devaSingh.checkBalance(input) << endl;
// }

// void depositMohit(double inputMoney)
// {
//     cout << mohitKumar.deposit(inputMoney) << endl;
// }

// void balanceMohit(int input)
// {
//     cout << mohitKumar.checkBalance(input) << endl;
// }

// // Main function
// int main()
// {
//     depositDeva(500);
//     balanceDeva(1234);

//     depositMohit(1000);
//     balanceMohit(5678);

//     return 0;
// }

// #include <iostream>
// #include <string>
// #include <fstream>
// #include <locale>
// using namespace std;

// class Bank
// {
// private:
//     int pin;
//     double balance;
//     string holderName;

//     bool authenticate(int input)
//     {
//         return input == pin;
//     }

// public:
//     // Constructor
//     Bank(string name, int pin, int initialBalance = 0)
//         : holderName(name), pin(pin), balance(initialBalance) {}

//     string checkBalance(int inputPin)
//     {
//         if (authenticate(inputPin))
//         {
//             return "Balance: Rs:" + to_string(balance);
//         }
//         else
//         {
//             return "Authentication failed. Incorrect PIN.";
//         }
//     }

//     string deposit(int amount)
//     {
//         if (amount > 0)
//         {
//             balance += amount;
//             saveToFile(); // Save changes to file
//             return "✅ Rs:" + to_string(amount) + " deposited successfully";
//         }
//         else
//         {
//             return "Invalid deposit amount.";
//         }
//     }

//     // Save bank data to file
//     void saveToFile()
//     {
//         ofstream file(holderName + ".txt");
//         if (file.is_open())
//         {
//             file << holderName << endl;
//             file << pin << endl;
//             file << balance << endl;
//         }
//     }

//     // Load bank data from file
//     void loadFromFile()
//     {
//         ifstream file(holderName + ".txt");
//         if (file.is_open())
//         {
//             string nameFromFile;
//             int pinFromFile;
//             double balanceFromFile;

//             getline(file, nameFromFile);
//             file >> pinFromFile;
//             file >> balanceFromFile;

//             holderName = nameFromFile;
//             pin = pinFromFile;
//             balance = balanceFromFile;
//         }
//     }
// };

// // Global objects
// Bank devaSingh("Deva Singh", 1234, 0);
// Bank mohitKumar("Mohit Kumar", 5678, 0);

// void depositDeva(int inputMoney)
// {
//     cout << devaSingh.deposit(inputMoney) << endl;
// }

// void balanceDeva(int input)
// {
//     cout << devaSingh.checkBalance(input) << endl;
// }

// void depositMohit(int inputMoney)
// {
//     cout << mohitKumar.deposit(inputMoney) << endl;
// }

// void balanceMohit(int input)
// {
//     cout << mohitKumar.checkBalance(input) << endl;
// }

// int main()
// {
//     // Load existing balances
//     devaSingh.loadFromFile();
//     mohitKumar.loadFromFile();

//     depositDeva(500);
//     balanceDeva(1234);

//     depositMohit(1000);
//     balanceMohit(5678);

//     return 0;
// }
#include <iostream>
#include <string>
using namespace std;
class person
{
public:
    string name;
    int age;
    long long rollNo;

    person(string name, int age, long long rollNo)
    {
        this->name = name;
        this->age = age;
        this->rollNo = rollNo;
    }
};
class student : public person
{
public:
    double *cgpaPtr;
    student(string name, int age, long long rollNo, double cgpa) : person(name, age, rollNo)
    {
        this->cgpaPtr = new double(); // dynamically allocate memory for cgpa
        *cgpaPtr = cgpa;
    }
    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "CGPA: " << *cgpaPtr << endl;
    }
    ~student()
    {
        delete cgpaPtr; // free allocated memory
    }
};
int main()
{
    person p("Deva singh", 20, 23001050008);
    student s("Deva singh", 20, 23001050008, 8.5);
    s.getInfo();
    return 0;
}