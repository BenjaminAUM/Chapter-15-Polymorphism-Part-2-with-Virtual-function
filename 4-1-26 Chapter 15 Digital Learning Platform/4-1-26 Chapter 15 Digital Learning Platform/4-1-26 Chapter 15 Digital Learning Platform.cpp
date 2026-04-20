// 4-1-26 Chapter 15 Digital Learning Platform
#include <iostream>
using namespace std;

//Abstract Class with Pure Virtual function for courses
class Course
{
	public:
		virtual void startClass() = 0;
};

//Child Class for Programming Course
class ProgrammingCourse : public Course
{
	public:
		void startClass()
		{
			cout << "Programming class has Started" << endl;
		}
};

//Child Class for Math Course
class MathCourse : public Course
{
	public:
		void startClass()
		{
			cout << "Math class has Started" << endl;
		}
};

int main()
{
	Course* course_pointer;
	ProgrammingCourse progamming_object;
	MathCourse math_object;

	cout << "====== Basic Class System ======" << endl;
	//Function call for programming course
	course_pointer = &progamming_object;
	course_pointer->startClass();

	//Function call for math course
	course_pointer = &math_object;
	course_pointer->startClass();

	return 0;
}