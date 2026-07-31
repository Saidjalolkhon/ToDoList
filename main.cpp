#include <iostream>
#include <vector>
using namespace std;

int main(){

    vector<string> tasks;
    int choice;

    while(true){

        cout<<"\n1.Add Task\n";
        cout<<"2.Show Tasks\n";
        cout<<"3.Exit\n";

        cin>>choice;

        if(choice==1){

            cin.ignore();

            string task;

            cout<<"Task: ";

            getline(cin,task);

            tasks.push_back(task);

        }

        else if(choice==2){

            for(int i=0;i<tasks.size();i++){

                cout<<i+1<<". "<<tasks[i]<<endl;

            }

        }

        else{

            break;

        }

    }

}