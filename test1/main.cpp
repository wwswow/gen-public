#include <iostream>
#include <cmath>

int main()
	{
		
		int a, b, c, d;		
		double sd, k1, k2;
		
		std::cout << "Kvadratnoe uravnenie: \n";
		
		std::cout << "a:\n";
		
		std::cin >> a;
		
		std::cout << "b:\n";
		
		std::cin >> b;
		
		std::cout << "c:\n";
		
		std::cin >> c;
				
		d = b * b - 4 * a * c;
		
		std::cout << "D=";		
		std::cout << d;		
		std::cout << "\n";
				
		if (d < 0) std::cout << "Korney net.";
			
			else
				{
					
					if (d == 0)
							{
								
								k1 = -b / 2 * a;
								
								std::cout << "k=";
								std::cout << k1;											
							}
							
						else
							{
								
								k1 = (-b + sqrt(d)) / 2 * a;
								k2 = (-b - sqrt(d)) / 2 * a;
								
								std::cout << "k1=";
								std::cout << k1;
								std::cout << "\n";
								
								std::cout << "k2=";
								std::cout << k2;
								std::cout << "\n";								
							};
				}
				
		return 0;
	};
