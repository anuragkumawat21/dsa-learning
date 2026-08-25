#include<iostream>
#include<string>

using namespace std;

class Teacher{
    //attributes / data members
    private:
    double salary;
    
    public:
    string name;
    string dept;
    string subject;
    // Teacher(){
    //     cout<<"constructor called\n";
    //     dept = "CSE A";
    // }

    Teacher(string name, string dept, string subject,double salary){
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }

    Teacher(Teacher &obj){
        cout<<"custom copy constructor\n";
        this->name = obj.name;
        this->dept = obj.dept;
        this->subject = obj.subject;
        this->salary = obj.salary;
    }

    //methods / member functions
    void changeDept(string newDept){
        this->dept = newDept;
    }

    void setSalary(double s){
        salary = s;
    }

    double getSalary(){
        return salary;
    }

    void getInfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"Dept: "<<dept<<endl;
        cout<<"Subject: "<<subject<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

// class Student{
//     public:
//     string name;
//     double *cgpa;

//     Student(string name, double cgpa){
//         this->name = name;
//         this->cgpa = new double;
//         *(this->cgpa) = cgpa;
//     }

//     Student(Student &obj){
//         this->name = obj.name;
//         this->cgpa = new double;
//         *(this->cgpa) = *(obj.cgpa);
//     }

//     ~Student(){
//         cout<<"Destructor called: ";
//         cout<<*cgpa<<endl;
//         delete cgpa;
//         cout<<*cgpa<<endl;
//     }

//     void genInfo(){
//         cout<<"Name: "<<name<<endl;
//         cout<<"CGPA: "<<*cgpa<<endl;
//     }
// };

class Person{
    public:
    string name;
    int age;

    Person(string name, int age){
        this->name = name;
        this->age = age;
    }
    Person(){
        cout<<"Parent constructor"<<endl;

    }
    ~Person(){
        cout<<"Parent destructor"<<endl;

    }
};

class Student : public Person{
    public:
    int rollNo;

    void getInfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Roll No.: "<<rollNo<<endl;
    }

    Student(){
        cout<<"Child constructor"<<endl;
    }
    Student(string name, int age, int rollNo) : Person(name, age) {
        this->rollNo = rollNo;
    }
    ~Student(){
        cout<<"Child destructor"<<endl;
    }
};

class Print{
    public:
    void show(int x){
        cout<<"Integer: "<<x<<endl;
    }
    
    void show(char x){
        cout<<"Char: "<<x<<endl;
    }
};

class Parent{
    public:
    void getInfo(){
        cout<<"Parent class";
    }

    virtual void hello(){
        cout<<"Hello from parent";
    }
};

class Child : public Parent{
    public:
    void getInfo(){
        cout<<"Child class";
    }

    void hello(){
        cout<<"Hello from Child";
    }
};

class Shape{
    virtual void draw() = 0;
};

class Circle : public Shape{
    void draw(){}
};

void fun(){
    static int x = 0;
    cout<<x<<endl;
    x = x+1;
}

class A{
    public:
    static int count;
    void inc(){
        cout<<count<<endl;
        count++;
    }

};

int A::count = 0;

class Base{
    public:
    virtual void show(){
        cout<<"Base"<<endl;
    }

    ~Base(){
        
    }
};

class Derived : public Base{
    void show(){
        cout<<"Derived"<<endl;
    }
};

class Q{
    public:
    Q(){
        cout<<"Q";
    }
    ~Q(){
        cout<<"~Q";
    }
};

int main(){

    Base *b = new Derived();
    b->show();
    delete b;


    return 0;
}