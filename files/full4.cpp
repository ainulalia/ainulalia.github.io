#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

//DECLARATION FOR WEIGHTED ASSESMENT
	double quizMark, assignmentMark, projectMark;
    double quizWeight = 0.20;
    double assignmentWeight = 0.20;
    double projectWeight = 0.60;
    double totalScore;
    string grades;
    string studentName, studentID, className;

//DECLARATION FOR GPA CALCULATOR
	 int total_credit_hours = 0;
    double total_grade_point = 0.0;
    int counter = 1;
    int quantity_subject;
    int credit_hours[100];
    double grade_point[100];
    double gpa;
    string subject_name[100];
    string grade[100];
    bool valid_grade = true;

int main() {

int choice;

cout<<"==== WElCOME TO STUDENT ACADEMIC PERFOMANCE ASSISTANT SYSTEM ====\n\n";

cout<<"1.Weighted Assessment Score Calculator\n";
cout<<"2.GPA Calculator\n";
cout<<"3.Academic Performance Summary\n";
cout<<"4.CGPA Planner Target\n";
cout<<"5.Exit\n";

cout<<"\nEnter your choice (1-5): ";
cin>>choice;
cin.ignore(numeric_limits<streamsize>::max(), '\n');

while (choice!=100){


// 1.Weighted assesment
if (choice==1)
{
	
	bool validName = true;
    bool validID = true;
    bool validClass = true;
   
do {
   
    // Input student information
    
    
    cout << "\nEnter Student Name: ";
    getline(cin,studentName);
    
    cout << "\nEnter Student ID: ";
    getline(cin,studentID);
   
    cout << "\nEnter Class Name: ";
    getline(cin,className);
    

    // Initialize validation variables
    

    int i = 0;


    // Validate Student Name
    while (i < studentName.length()) {
        if (!((studentName[i] >= 'A' && studentName[i] <= 'Z') ||
              (studentName[i] >= 'a' && studentName[i] <= 'z') ||
              studentName[i] == ' ')) {

            validName = false;
            break;
        }
        else
        validName=true;
        
        i++;
    }


    // Validate Student ID
    i = 0;

    while (i < studentID.length()) {
        if (!((studentID[i] >= 'A' && studentID[i] <= 'Z') ||
              (studentID[i] >= 'a' && studentID[i] <= 'z') ||
              (studentID[i] >= '0' && studentID[i] <= '9'))) {
            validID = false;
            break;    
        }
        else
        validID=true;
        
        i++;
    }


    // Validate Class Name
    i = 0;

    while (i < className.length()) {
        if (!((className[i] >= 'A' && className[i] <= 'Z') ||
              (className[i] >= 'a' && className[i] <= 'z') ||
              (className[i] >= '0' && className[i] <= '9'))) {

            validClass = false;
            break;
        }
        else
        validClass=true;
        
        i++;
    }


    // Validate student information
    if (studentName.empty() || studentID.empty() ||
        className.empty() || !validName ||
        !validID || !validClass) {

        cout << "\nInvalid student information!" << endl;
        cout << "Please enter valid Name, Student ID and Class Name." << endl;

    
    }

    else {
        cout << "\nStudent information verified successfully!" << endl;

        // Display student information
        cout << "\n===== STUDENT INFORMATION =====" << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Student ID: " << studentID << endl;
        cout << "Class Name: " << className << endl;
        cout << "===============================" << endl;
    }

}while(validClass == false||validName == false||validID == false);

do{

    // Input assessment marks
    cout << "\nEnter Quiz Mark: ";
    cin >> quizMark;

    cout << "Enter Assignment Mark: ";
    cin >> assignmentMark;

    cout << "Enter Project Mark: ";
    cin >> projectMark;


    // Validate assessment marks
    if (quizMark < 0 || quizMark > 100 ||
        assignmentMark < 0 || assignmentMark > 100 ||
        projectMark < 0 || projectMark > 100) {

        cout << "\nInvalid marks! Marks must be between 0 and 100." << endl;
    }
    else
    break;
    
}while(quizMark < 0 || quizMark > 100 ||
        assignmentMark < 0 || assignmentMark > 100 ||
        projectMark < 0 || projectMark > 100);

    // Calculate total weighted score
    totalScore = (quizMark * quizWeight) +
                 (assignmentMark * assignmentWeight) +
                 (projectMark * projectWeight);


    // Determine student grade
    if (totalScore >= 90 && totalScore <= 100) {
        grades = "A+";
    }
    else if (totalScore >= 80 && totalScore < 90) {
        grades = "A";
    }
    else if (totalScore >= 75 && totalScore < 80) {
        grades = "A-";
    }
    else if (totalScore >= 70 && totalScore < 75) {
        grades = "B+";
    }
    else if (totalScore >= 65 && totalScore < 70) {
        grades = "B";
    }
    else if (totalScore >= 60 && totalScore < 65) {
        grades = "B-";
    }
    else if (totalScore >= 55 && totalScore < 60) {
        grades = "C+";
    }
    else if (totalScore >= 50 && totalScore < 55) {
        grades = "C";
    }
    else if (totalScore >= 45 && totalScore < 50) {
        grades = "C-";
    }
    else if (totalScore >= 40 && totalScore < 45) {
        grades = "D+";
    }
    else if (totalScore >= 35 && totalScore < 40) {
        grades = "D";
    }
    else if (totalScore >= 30 && totalScore < 35) {
        grades = "D-";
    }
    else {
        grades = "E";
    }


    // Display results
    cout << "\n===== ACADEMIC PERFORMANCE =====" << endl;
    cout << "Student Name: " << studentName << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Class Name: " << className << endl;

    cout << "\nTotal Weighted Score: " << totalScore << endl;
    cout << "Student Grade: " << grades << endl;



}
	


// 2.GPA calculator
else if(choice==2)
{
	

    cout << "Enter quantity of subject: ";
    cin >> quantity_subject;

    while (counter <= quantity_subject)
    {
        cout << "\nSubject " << counter << endl;

        cout << "Enter subject name: ";
        getline(cin >> ws, subject_name[counter]);

        cout << "Enter credit hours (ex: 1,2,3): ";
        cin >> credit_hours[counter];

        valid_grade = false;
        
        do { 
			cout << "Enter grade: ";
			cin >> grade[counter];

    		if (grade[counter] == "A+" || grade[counter] == "a+" || grade[counter] == "A" || grade[counter] == "a") {
        	    grade_point[counter] = 4.00;
        	    valid_grade = true;
       		}
      		else if (grade[counter] == "A-" || grade[counter] == "a-") {
        	    grade_point[counter] = 3.67;
        	    valid_grade = true;
        	}
        	else if (grade[counter] == "B+" || grade[counter] == "b+") {
    	        grade_point[counter] = 3.33;
        	    valid_grade = true;
        	}
        	else if (grade[counter] == "B" || grade[counter] == "b") {
        	    grade_point[counter] = 3.00;
            	valid_grade = true;
        	}	
        	else if (grade[counter] == "B-" || grade[counter] == "b-") {
            	grade_point[counter] = 2.67;
            	valid_grade = true;
        	}
        	else if (grade[counter] == "C+" || grade[counter] == "c+") {
            	grade_point[counter] = 2.33;
            	valid_grade = true;
        	}
        	else if (grade[counter] == "C" || grade[counter] == "c") {
            	grade_point[counter] = 2.00;
            	valid_grade = true;
        	}
        	else if (grade[counter] == "C-" || grade[counter] == "c-") {
            	grade_point[counter] = 1.67;
            	valid_grade = true;
        	}
        	else if (grade[counter] == "D+" || grade[counter] == "d+") {
            	grade_point[counter] = 1.33;
            	valid_grade = true;
        	}
        	else if (grade[counter] == "D" || grade[counter] == "d") {
            	grade_point[counter] = 1.00;
            	valid_grade = true;
        	}
        	else if (grade[counter] == "D-" || grade[counter] == "d-") {
            	grade_point[counter] = 0.67;
            	valid_grade = true;
        	}	
        	else if (grade[counter] == "E" || grade[counter] == "e") {
            	grade_point[counter] = 0.00;
            	valid_grade = true;
        	}
        	else {
            	cout << "Invalid grade. Please enter a valid grade.\n";
        }
        
    }while ( valid_grade == false );

        total_grade_point = total_grade_point + ( credit_hours[counter] * grade_point[counter] );
        total_credit_hours = total_credit_hours + credit_hours[counter];
        counter++;

    }

    cout << "\n======== Result ========" << endl;
    if (total_credit_hours > 0) 
    {
        gpa = total_grade_point / total_credit_hours;
        cout << "Total Credit Hours: " << total_credit_hours << endl; 
        cout << "Total Grade Point: " << total_grade_point << endl;
        cout << fixed << setprecision(2);
        cout << "GPA: " << gpa << endl;
    } else 
        cout << "Unable to calculate GPA." << endl;
	
}

// 3.Academic summary
else if(choice==3)
{
	
	cout << "\n============= ACADEMIC PERFORMANCE SUMMARY ==============" << endl;
    cout << "Student Name: " << studentName << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Class Name: " << className << endl;
    cout << "\nTotal Weighted Score: " << totalScore << endl;
    cout << "Student Grade: " << grades << endl;
	
	cout << "\n=========================================================";
    cout << "\n              		GPA RESULT";
	cout << "\n=========================================================\n";

	cout << left << setw(20) << "Subject"
     << setw(15) << "Credit Hours"
     << setw(10) << "Grade"
     << setw(12) << "Grade Point" << endl;

	cout << "---------------------------------------------------------\n";

for (int i = 1; i <= quantity_subject; i++)
{
    cout << left << setw(20) << subject_name[i]
         << setw(15) << credit_hours[i]
         << setw(10) << grade[i]
         << fixed << setprecision(2)
         << grade_point[i] << endl;
}
cout << "---------------------------------------------------------\n";
	
	cout << "Total Credit Hours: " << total_credit_hours << endl; 
    cout << "Total Grade Point: " << total_grade_point << endl;
    cout << fixed << setprecision(2);
    cout << "GPA: " << gpa << endl;
}


// 4.CGPA planner
else if (choice==4)
{
	
    int completedSem, remainingSem;
    double gpa, totalGPA = 0;
    double currentCGPA, targetCGPA;
    double requiredGPA;

  
    cout<<"\n======= CGPA PLANNER ======="<<endl;

    cout<<"Enter completed semesters: ";
    cin>>completedSem;

   
    for (int i = 1; i <= completedSem; i++)
    {
        cout<<"Enter GPA for semester "<<i<<": ";
        cin>>gpa;

        totalGPA += gpa;
    }

    
    currentCGPA = totalGPA / completedSem;

    cout<<fixed<<setprecision(2);

    cout<<"\nYour Current CGPA: "<<currentCGPA<<endl;

   
    cout<<"\nEnter your target CGPA: ";
    cin>>targetCGPA;

   
    cout<<"Enter remaining semesters: ";
    cin>>remainingSem;

    // Calculate required GPA
    requiredGPA = ((targetCGPA * (completedSem + remainingSem))- totalGPA) / remainingSem;

    cout<< "\n===== PLANNER RESULT =====\n" << endl;

    cout<< "Current CGPA: " << currentCGPA << endl;
    cout<< "Target CGPA: " << targetCGPA<<endl;
    cout<<"Required Average GPA: "<<requiredGPA<<endl;

    // Check whether target is achievable
    if (requiredGPA > 4.00)
    {
        cout << "Sorry, your target CGPA is not achievable." << endl;
    }
  
    else
    {
        cout << "Your target CGPA is achievable!" << endl;
        cout << "Try to maintain an average GPA of " << requiredGPA << " every semester." << endl;
    }
	
}

else if(choice==5){
	cout << "\nThank you for using the Student Academic Performance Assistant System!" << endl;
	break;
}
 else 
    cout << "\nInvalid choice! Please enter a valid option (1-5)." << endl;

cout<<"\n1.Weighted Assessment Score Calculator\n";
cout<<"2.GPA Calculator\n";
cout<<"3.Academic Performance Summary\n";
cout<<"4.CGPA Planner Target\n";
cout<<"5.Exit\n";

cout<<"\nEnter your choice (1-5): ";
cin>>choice;
}

return 0;
}