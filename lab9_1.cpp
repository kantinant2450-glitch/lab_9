#include <iostream>
using namespace std;

int main()
{
  char rank;
  cout << "Input your rank: ";
  cin >> rank;
  bool go = false;
  if (rank == 'S') go = true;
  if (go) cout << "You have received Super Ultra Rare Unit!!!" << endl;
  
  if (rank == 'A') go = true;
  if (go) cout << "You have received 5 gems." << endl;
  
  if (rank == 'B') go = true;
  if (go) cout << "You have received 1 gems." << endl;
  
  if (rank == 'C') go = true;
  if (go) cout << "You have received 2000 coins." << endl;
  
  if (rank == 'D') go = true;
  if (go) cout << "You have received very KAK items." << endl;
  
  return 0;
}
