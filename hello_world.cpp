#include <iostream>
#include <vector>

void fib(int n){
	int n1 = 0, n2 = 1, temp;
	for (int i = 0; i < n; i++){
		if (i == 0) std::cout << n1 << "\n";
		else if (i == 1) std::cout << n2 << "\n";
		else {
			temp = n2;
			n2 = n1 + n2;
			n1 = temp;
			std::cout << n2 << "\n";
		}
	}
}			

int main(){
	std::cout << "Hello, World!\n";
	int n;
	std::cin >> n;
	fib(n);
}
