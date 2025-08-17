int main() {
  
  int pesos = 0;
  int reais = 0;
  int soles = 0;
  int dollars = 0;

  std::cout << "Enter number of Pesos: ";
  std::cin >> pesos;
  std::cout << "Enter number of Reais: ";
  std::cin >> reais;
  std::cout << "Enter number of Soles: ";
  std::cin >> soles;

  dollars = (0.00032 * pesos) + (0.27 * reais) + (0.3 + soles);
  
  std::cout << "US Dollars = $" << dollars << "\n";

  return 0;

}