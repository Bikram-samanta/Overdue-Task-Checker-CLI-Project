#include <bits/stdc++.h>
using namespace std;

struct Task{
    string name;
    string duedate;
};

int main()
{
    ifstream file("tasks.csv.txt");

    if (!file.is_open()) {
        cout << "\033[31mFile not found!\033[0m";
        return 0;
    }
    if (file.peek() == EOF) {
        cout <<"\033[33mFile is empty!!\033[0m";
        return 0;
    } 
    string line;

    vector<Task> tasks;

    getline(file,line);// skip the header file or 1st line
    
    while(getline(file, line)) {
        int pos=line.find(',');
        tasks.push_back({line.substr(0,pos),line.substr(pos+1)});
    }

    // string today_date="2026-12-18";
    auto today = chrono::system_clock::now();

    time_t current_time = chrono::system_clock::to_time_t(today);

    tm *date = localtime(&current_time);

    stringstream ss;

    ss << put_time(date, "%Y-%m-%d");

    string today_date = ss.str();
    //

    vector<Task> overdue,due_today,upcomming;
    for(int i=0;i<tasks.size();i++){
        if(tasks[i].duedate < today_date) overdue.push_back(tasks[i]);
        else if(tasks[i].duedate == today_date) due_today.push_back(tasks[i]);
        else upcomming.push_back(tasks[i]);
    }
    cout << "\033[34mOVERDUE TASK CHECKER:\033[0m" << endl;
    cout<<"Today's Date : "<<today_date<<endl;
    cout<<"............................."<<endl;

    cout << "\033[31mOVERDUE TASKS:\033[0m" << endl;
    for(int i=0;i<overdue.size();i++){
        cout<<"Task : "<<overdue[i].name<<endl;
        cout<<"Date : "<<overdue[i].duedate<<endl;
        cout<<"............................."<<endl;
    }

    cout << "\033[33mDUE TODAY:\033[0m" << endl;
    for(int i=0;i<due_today.size();i++){
        cout<<"Task : "<<due_today[i].name<<endl;
        cout<<"Date : "<<due_today[i].duedate<<endl;
        cout<<"............................."<<endl;
    }

    cout << "\033[32mUPCOMMING TASKS:\033[0m" << endl;
    for(int i=0;i<upcomming.size();i++){
        cout<<"Task : "<<upcomming[i].name<<endl;
        cout<<"Date : "<<upcomming[i].duedate<<endl;
        cout<<"............................."<<endl;
    }
}


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     cout << "\033[31mThis is Red Color\033[0m" << endl;

//     cout << "\033[32mThis is Green Color\033[0m" << endl;

//     cout << "\033[33mThis is Yellow Color\033[0m" << endl;

//     cout << "\033[34mThis is Blue Color\033[0m" << endl;

//     return 0;
// }