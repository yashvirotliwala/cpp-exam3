#include<iostream>
using namespace std;

class Employee{
    protected:
    int employeeID;
    string name;
    string department;
    bool isAssigned;

    public:
    void addEmployee(int employeeID,string name,string department){
        this->employeeID = employeeID;
        this->name = name;
        this->department = department;
        this->isAssigned = false;
    }
    void viewEmployeeDetails(){
        cout << "\n-------------------------------------------------\n";
        cout << "Enter employee id : " << this->employeeID << endl;
        cout << "Enter employee name : " << this->name << endl;
        cout << "Enter employee department : " << this->department << endl;
        cout << "Employee availibility : " << (this->isAssigned == false ? "YES" : "NO" )<< endl;
        cout << "-------------------------------------------------\n\n";
    }
};

class AssignedEmployee : public Employee{
    private:
    string taskName;
    string assignedDate;

    public:
    void assignTask(string taskName,string assignedDate){
        this->taskName = taskName;
        this->assignedDate = assignedDate;
        this->isAssigned = true;
    }

    void removeTask(){
        if (isAssigned = true)
        {
            this->isAssigned = false;
            this->taskName = "";
            this->assignedDate = "";
            cout << "Employee assisigning process succesfully..."<<endl;
        }else{
            cout << "not sucessfully...";
        }   
    }

    int getEmployeeID(){
        return employeeID;
    }
};

int main (){
    int choice,idx=0;

    AssignedEmployee *employeePlan = new AssignedEmployee[5];

    do
    {
        cout << "Press 1 for add employee" << endl;
        cout << "Press 2 for assign task" << endl;
        cout << "Press 3 for remove task" << endl;
        cout << "Press 4 for view all task" << endl;
        cout << "Press 0 for EXIT" << endl;

        cout << "Enter a choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:{
            int empid;
            string empname,empdepartment;

            cout << "Enter a employee id : ";
            cin >> empid;

            cin.ignore();

            cout << "Enter a employee name : ";
            getline(cin,empname);

            cout << "Enter a employee department : ";
            getline(cin,empdepartment);

            employeePlan[idx].addEmployee(empid,empname,empdepartment);
            idx++;
            break;
        }
        case 2:{
            int id;
            string taskName;
            string assignedDate;
            bool flag = false;

            cout << "enter a id you want to assign : ";
            cin >> id;

            for (int i = 0; i < idx; i++)
            {
                if (id == employeePlan[i].getEmployeeID())
                {
                    flag = true;
                    cin.ignore();
                    cout << "enter a task name : ";
                    getline (cin,taskName);

                    cout << "enter a assign date : ";
                    getline (cin,assignedDate);

                    employeePlan[i].assignTask(taskName,assignedDate);
                }
                
            }
            
            
            break;
        }
        case 3:{
            int id;

            cout << "enter id you want to remove : ";
            cin >> id;

            for (int i = 0; i < idx; i++)
            {
                if (id == employeePlan[i].getEmployeeID())
                {
                    employeePlan[i].removeTask();
                }
                
            }
            
            
            break;
        }
        case 4:{
            for (int i = 0; i < idx; i++)
            {
                employeePlan[i].viewEmployeeDetails();
            }
            break;
        }
        case 0:{
            cout << "Thank youu...";
            break;
        }
        default:
            cout << "INVALID CHOICE....";
            break;
        }
    } while (choice != 0);
    

    return 0;
}