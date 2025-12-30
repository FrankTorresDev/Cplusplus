#include <iostream>
#include <string>
#include <vector>
//use <cstdint> for portability, this gives fixed type sizes
typedef struct{

	std::string year; //strings are 8 bytes (size of pointer in 64 bit arch)
	std::string fname;
	std::string lname;
	int age; //ints are 4 bytes
	float gpa; //floats are 4 bytes

}Student;





int main(int argc, char **argv){

	int nItems;
	std::cout << "Enter number of items in vector: " << std::endl;
	std::cin >> nItems;

	std::vector<int> numsVector(nItems);

	for(size_t i=0; i<numsVector.size(); i++){
		int num;
		std::cout << "Enter number: " << std::endl;
		std::cin >> num;
		numsVector[i] = num;
	}

	//print out vector values
	for(int i=0; i<numsVector.size(); i++){
		std::cout << numsVector[i];
	}

	//while loop

	//switch
	
	//if , else if

	//do while

	



	return 0;
}
