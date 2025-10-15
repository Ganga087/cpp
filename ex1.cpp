#include<iostream>
using namespace std;
class student
{
    public:
    int rollno;
    student(int r)
    {
        rollno=r;
    }
    void show()
    {
        cout<<"the roll no of student is: "<<rollno<<endl;

   } };
 int main()
{
        student s1(123);
        s1.show();
        return 0;
}
