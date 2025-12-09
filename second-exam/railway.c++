#include <iostream>
using namespace std;

class RailwaySystem {
    private:
        int trainNumber;
        string trainName;
        string source;
        string destination;
        string trainTime;
    
    public:
        RailwaySystem() {
            cout << "Default Constractor Called." << endl;
        }

        void setTrainData(int trainNumber, string trainName, string source, string destination, string trainTime) {
            this->trainNumber = trainNumber;
            this->trainName = trainName;
            this->source = source;
            this->destination = destination;
            this->trainTime = trainTime;
        }

        void getTrainData() {
            cout << "--------------- Printing Data ---------------" << endl;
            cout << "Train Number : " << this->trainNumber << endl;
            cout << "Train Name : " << this->trainName << endl;
            cout << "Source : " << this->source << endl;
            cout << "Destanation : " << this->destination << endl;
            cout << "Train Time : " << this->trainTime << endl;
            cout << "--------------- End Printing ---------------" << endl << endl;
        }

        int getTrainNumber() {
            return trainNumber;
        }

        ~RailwaySystem() {
            cout << "Destractor Called" << endl;
        }
};

int main () {
    int choice , idx = 0;
    RailwaySystem array[5];

    do
    {
        cout << "Press 1 To Add A New Train : " << endl;
        cout << "Press 2 To View All Train Details : " << endl;
        cout << "Press 3 To Search Train : " << endl;
        cout << "Press 4 To Exit : " << endl;
        cout << "Enter Your Choice : " << endl;
        cin >> choice;

        switch (choice)
        {
        case 1:{
            int trainNumber;
            string trainName, source, destination, trainTime;

            for (int i = 0; i < 5; i++) {
                cout << "Enter Train Number : ";
                cin >> trainNumber;

                cin.ignore();
                cout << "Enter Train Name : ";
                getline(cin,trainName);

                cout << "Enter Source : ";
                getline(cin,source);

                cout << "Enter Destanation : ";
                getline(cin,destination);

                cout << "Enter Train Time : ";
                getline(cin,trainTime);

                array[i].setTrainData(trainNumber, trainName, source, destination, trainTime);
                idx++;
            }
            break;
        }

        case 2:{
            for (int i = 0; i < idx; i++) {
                array[i].getTrainData();
            }
            break;
        }

        case 3:{
            int key, flag = 0;
            cout << "Enter Any Train Number To Search : ";
            cin >> key;

            for (int i = 0; i <= idx; i++) {
                if (key == array[i].getTrainNumber()) {
                    flag = 1;
                    array[i].getTrainData();
                    break;
                }
            }
            if (flag == 0) {
                cout << "No Data Found !!" << endl;
            }
            break;
        }

        case 4: {
            cout << "Goodbye!!!" << endl;
            break;
        }
            
        default:
            cout << "Enter A Valid Choice : ";
            break;
        }
        
    } while (choice != 4);
    
    return 0;
}