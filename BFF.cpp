#include <iostream>
#include <fstream>
#include <ctime>
#include <limits>
#include <ctime>
#include <string>

using namespace std;

void login();
void registration();
void forgot();
void menu();
void profile();
void messaging();
void time();
void post();


int option;
int show;
string idTransfer, passwordTransfer;

int main(){
    int c;
    time();
    cout <<"\t\t\t______________________________________________________\n\n\n";
    cout <<"\t\t\t                  Welcome to the login page            \n\n\n";
    cout <<"\t\t\t________________          Menu               ___________\n\n";
    cout <<"                                                               \n\n";
    cout <<"\t| Press 1 to LOGIN                    |"<< endl;
    cout <<"\t| Press 2 to REGISTER                 |"<< endl;
    cout <<"\t| Press 3 to RECOVER PASSWORD         |"<< endl;
    cout <<"\t| Press 4 to EXIT                     |"<< endl;
    cout <<"\n\t\t\t Please enter your choice :     ";
    cin >> c;
    cout << endl;
    

    switch (c)
    {
        case 1:
            login();
            break;

        case 2:
            registration();
            break;

        case 3:
            forgot();
            break;

        case 4:
            cout <<"\t\t\t Thank you! \n\n";
            break;

        default:
            system("cls");
            cout <<"\t\t\t Please select from the options given above \n"<<endl;
            main();
    }

    return 0;
}

void login()
{
    int count =0;
     string userId, password, id, pass;
     int userCount;
     
     system ("cls");
     time();
     cout <<"\t\t\t Please enter username and password : "<<endl;
     cout <<"\t\t\t USERNAME ";
     cin >>userId;
     cout <<"\t\t\t PASSWORD ";
     cin >> password;

     ifstream input("Registration_info");

     while(input>>id>>pass>>userCount)
     {
        if(id==userId && pass==password)
        {
            show = userCount;
            idTransfer = id;
            passwordTransfer = pass;
            count=1;
            system("cls");
        }
     }
     
     input.close();

     if(count==1)
     {
        cout << userId <<", Welcome ." <<endl;
        cout <<"\n Your LOGIN was successful \n Thanks for logging in ! \n" << endl; 
        
        menu();
        
     }
     else {
         cout<<"\n LOGIN ERROR \n Please check your username and password\n";
         system("cls");
         main();
     }
    
    }

    void registration()
    {
        string ruserId, rpassword, rid, rpass;
        string dateOfBirth, firstName, lastName, gender, email;
        int number, age; 
        int ruserCount = 0,  rCount;
        system ("cls");
        time();
        cout << "\t\t\t Enter your first name " <<endl;
        cin>>firstName;
        cout << "\t\t\t Enter your last name " <<endl;
        cin>>lastName;
        cout <<"\t\t\t Enter your username" << endl;
        cin >>ruserId;
        cout <<"\t\t\t Enter your password "<< endl;
        cin >> rpassword;
        cout << "\t\t\t Enter your phone number" <<endl;
        cin>>number;
        cout << "\t\t\t Enter your age" <<endl;
        cin>>age;
        cout << "\t\t\t Enter your email address" <<endl;
        cin>>email;
        cout << "\t\t\t Enter your date of birth in this order 00/00/0000 (day/month/year)" <<endl;
        cin>>dateOfBirth;
        cout << "\t\t\t Gender" <<endl;
        cout << "1. Male" <<endl;
        cout << "2. Female" <<endl;
        int a;
        cin>>a;
        if(a==1){
            gender = "Male";
        } else if ( a==2){
            gender = "Female";
        } else {
            cout <<" Invaid response, please input it well" <<endl;
            cin >> a;
        }
        
        

         ifstream input("Registration_info");

        while(input>>rid>>rpass>>ruserCount){
        ruserCount++;
        }

        

        ofstream f1("Registration_info", ios::app);
        f1<<ruserId<<' '<<rpassword<<' '<<ruserCount<<endl;
        
        ofstream f2("Profiles.txt", ios::app);
        f2<<ruserCount<<' '<<firstName<<' '<<lastName<<' '<<age<<' '<<dateOfBirth<<' '<<number<<' '<<email<<' '<<gender<<endl;
        cout<<"\n\t\t\t Registration Succesfull! \n";
        input.close();  // Ensure the file is closed after reading
        system("cls");
        login();

    }

    void forgot()
    {
        int option;
        string correctPassword;
        system("cls");
        time();
        cout <<"\t\t\t You forgot the password? No worries \n";
        cout <<"Press 1 to search your id by username"<<endl;
        cout <<"Press 2 to go back to the main menu"<<endl;
        cout <<"\t\t\t Enter your choice : " ;
        cin >> option;
        system ("cls");

        switch(option)
        {

            case 1:
            {
                int count=0;
                string suserId, sId, spass;
                double suserCount;
                cout << "\n\t\t\tEnter the username which you remembered : ";
                cin >>suserId;

                ifstream f2("Registration_info");

                while(f2>>sId>>spass>>suserCount)
                {
                    if(sId==suserId)
                    {
                        count=1;
                        correctPassword = spass;
                    }
                }
                f2.close();
                if(count==1)
                {
                    cout <<"\n\n Your account is found! \n";
                    cout <<"\n\n Your password is : "<< correctPassword << endl;
                    main();
                }
                else{
                    cout<<"\n\t Sorry your account is not found! \n";
                    main();
                }
                break;

            }
            case 2:
            {
                main();
            }
            default:
            {
                cout << "\t\t\t Wrong choice ! Please try again " <<endl;
                forgot();
            }
        }
    }
    
   
    void time() {
         time_t currentTime;
         time(&currentTime);
         struct tm* localTime = localtime(&currentTime);
         char date[20];
         char time[20];
         strftime(date, sizeof(date), "%d-%m-%Y", localTime);
         strftime(time, sizeof(time), "%H:%M:%S", localTime);
        
         cout << time << endl;
         cout << date << endl;
         
    }
 
    void menu() {
    int d;
    cout <<"\t\t\t______________________________________________________\n\n\n";
    cout <<"\t\t\t                    BEST FRIEND FOREVER                \n\n\n";
    cout <<"\t\t\t________________                             ___________\n\n";
    cout <<"                                                               \n\n";
    cout <<"\t| 1. POSTS                   |"<< endl;
    cout <<"\t| 2. PROFILE                 |"<< endl;
    cout <<"\t| 3. MESSAGES                |"<< endl;
    cout <<"\t| 4. LOGOUT                  |"<< endl;
    cout <<"\n\t\t\t Please enter your choice :     ";
    cin >> d;
    cout << endl;
    

    switch (d)
    {
        case 1:
            post();
            break;

        case 2:
            profile();
            break;

        case 3:
            messaging();
            break;

        case 4:
            system("cls");
            main();
            break;

        default:
            system("cls");
            cout <<"\t\t\t Please select from the options given above \n"<<endl;
            main();
    }

}

void post() {
    system("cls");
    time();
    int e;
    int rpostCount = 0;
    string post;
    
    cout << "\t\t\t______________________________________________________\n\n\n";
    cout << "\t\t\t                Would you like to                      \n\n\n";
    cout << "\t| 1. CREATE A POST                   |" << endl;
    cout << "\t| 2. READ POST                       |" << endl;
    cin >> e;

    switch (e) {
        case 1: {
            int newShow = 0;
            string readID;
            ifstream input("Post_info.txt");
            // Read existing posts to count the number of posts
            while (input>>readID>>newShow>>rpostCount) {
                rpostCount++; // Counting the number of posts
            }
            system("cls");

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // Clear the input buffer

            cout << "Write your post below:" << endl;
            getline(cin, post);  // Get the actual post content

            // Save post information to files
            ofstream f2("Post_info.txt", ios::app);
            f2<<idTransfer<<' '<<show<<' '<<rpostCount<<endl;
            f2.close();

            ofstream f1("Post_information.txt", ios::app);
            f1 << post << endl;
            f1.close();
            input.close();

            cout << "\n\t\t\t Post Successful! \n";
            system("cls");
        }

        case 2: {
            system("cls");
            cout << "POSTS" << endl;
            cout << "_______" << endl;
            string userIdDisplay;

            ifstream f2("Post_info.txt");
            ifstream f1("Post_information.txt");
            while (f2 >> idTransfer >> show >> rpostCount && getline(f1, post)) {
                        cout << "From: " << idTransfer << endl;
                        cout << "Post: " << post << endl;
                        cout << "-----------------------------------------------"<<endl;
                        cout << " "<< endl;
                        
                }
                f1.close();
            f2.close();

            cout << "Press any key to go back to menu "<<endl;
            string ok;
            cin >> ok;
            system("cls");
            menu();
            break;
        }

        default:
            cout << "Invalid choice, please try again." << endl;
            break;
    }
}

// ✅ AFTER — loops through every line until the right user is found
void profile() {
    system("cls");
    string dateOfBirth, firstName, lastName, gender, email;
    int number, age, ruserCount;
    bool found = false;

    ifstream f2("Profiles.txt");

    // Loop through ALL lines in the file
    while (f2 >> ruserCount >> firstName >> lastName >> age >> dateOfBirth >> number >> email >> gender) {
        if (show == ruserCount) {        // Match found for logged-in user
            found = true;
            break;                       // Stop reading once matched
        }
    }
    f2.close();

    if (found) {
        cout<<"\t\t\t___________________Profile____________________"<<endl;
        cout<<"\t\t\tName : "<<firstName<<" "<<lastName<<endl;
        cout<<"\t\t\tAge : "<< age<<endl;
        cout<<"\t\t\tDate of Birth : "<<dateOfBirth<<endl;
        cout<<"\t\t\tPhone number : 0"<<number<<endl;
        cout<<"\t\t\tEmail : "<<email<<endl;
    } else {
        cout << "Profile not found" << endl;
    }

    cout << "Press any key to go back to menu " << endl;
    string ok;
    cin >> ok;
    system("cls");
    menu();
}

void messaging() {
    system("cls");
    time();
    int e;
    int rmessageCount = 0;
    int ruserCount = 0;
    int ruserNumber = 0;
    int messageInfo = 0;
    bool found = false;
    string post, rid, rpass, rUserid;
    string fileName, file2Name, user1, user2, fileName1, file2Name2, fileName11, file2Name22 ;
    
    cout << "\t\t\t______________________________________________________\n\n\n";
    cout << "\t\t\t                      Messages                         \n\n\n";
    cout << "\t\t\t                  Users Available                       \n\n\n";
    ifstream input("Registration_info");
    while(input>>rid>>rpass>>ruserCount){
     cout << "\t| "<<ruserCount<<". "<<rid<<"                   |" << endl;
     
    }
   
    input.close();

    cout<<""<<endl;
    cout << "\t| Choose the number of the person you would like to have a conversation with|" << endl;
    cin >> e;

    ifstream f1("Registration_info");
    while(f1>>rUserid>>rpass>>ruserNumber){
 
        if (e == ruserNumber ) {
        rid = rUserid;
     }}
        system("cls");
        int f;
        cout << "This is "<<rid<<endl;
        cout << "\t\t\t______________________________________________________\n\n\n";
        cout << "\t\t\t                Would you like to                      \n\n\n";
        cout << "\t| 1. WRITE A MESSAGE                   |" << endl;
        cout << "\t| 2. READ MESSAGES                       |" << endl;
        cin >> f;

        switch (f) {
            case 1: {
                int newShow = 0;
                ifstream input("message_info.txt");
                while(input>>user1>>user2>>fileName>>file2Name)
                {
                    if( user1 == idTransfer && user2 == rid || user2 == idTransfer && user1 == rid )
                    {
                        cout << "Found" << endl;
                        messageInfo = 1;
                        cout<<file2Name<<endl;
                        file2Name22 = file2Name; 
                        cout<<fileName<<endl;
                        fileName11 = fileName;
                        found = true;
                   
                    }
                }
                
                    if((messageInfo != 1) && (found == false)) {
                     cout << "Not Found" << endl;
                     fileName = rid + idTransfer + "_info.txt";
                     file2Name = rid + idTransfer + ".txt";
                     file2Name22 = file2Name; 
                     fileName11 = fileName;
                     ofstream input("message_info.txt", ios::app);
                     input<<rid<<' '<<idTransfer<<' '<<fileName<<' '<<file2Name<<endl;
                     found = true;
                    }
            
                    ifstream f4(fileName11);
                    ifstream f3(file2Name22);
                        while (f3 >> idTransfer >> show >> rmessageCount && getline(f4, post)) {
                            cout << "From: " << idTransfer << endl;
                            cout  << post << endl;
                            cout << "-----------------------------------------------"<<endl;
                            cout << " "<< endl;
                            
                    }
                    f3.close();
                    f4.close();

                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // Clear the input buffer
                cout<<file2Name22<<endl;
                cout<<fileName11<<endl;
                cout << "Write your post below:" << endl;
                getline(cin, post);  // Get the actual post content
             
                
                ifstream output("message_info.txt");
                while (input>>user1>>user2>>fileName1>>file2Name2) {
                    rmessageCount++; // Counting the number of posts
                break;}
    
                // Save post information to files
                ofstream f2(fileName11, ios::app);
                f2<<idTransfer<<' '<<show<<' '<<rmessageCount<<endl;
                f2.close();
    
                ofstream f1(file2Name22, ios::app);
                f1 << post << endl;
                f1.close();
                input.close();
    
                cout << "\n\t\t\t Message Successful! \n";
                system("cls");
            
            }
        
    
            case 2: {
                system("cls");
                cout << "Your messages with "<<rid << endl;
                cout << "_______" << endl;
                string userIdDisplay;
                // ✅ AFTER — loops through ALL records to find the correct conversation
                ifstream input("message_info.txt");
                bool conversationFound = false;

                while (input >> user1 >> user2 >> fileName >> file2Name) {
                    if (user1 == idTransfer && user2 == rid || user2 == idTransfer && user1 == rid) {
                        conversationFound = true;
                        break;   // Stop once the right pair is found
                    }
                }
                input.close();

                if (conversationFound) {
                    ifstream f2(fileName);
                    ifstream f1(file2Name);
                    while (f2 >> idTransfer >> show >> rmessageCount && getline(f1, post)) {
                        cout << "From: " << idTransfer << endl;
                        cout << post << endl;
                        cout << "-----------------------------------------------" << endl;
                        cout << " " << endl;
                    }

                cout << "Press any key to go back to menu " << endl;
                string ok;
                cin >> ok;
                system("cls");
                menu();
                f1.close();
                f2.close();
                } else {
                    cout << " You have no conversation with this person" << endl;
                    cout << "" << endl;
                    menu();
                }
            }
        }
}