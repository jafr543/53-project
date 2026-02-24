#include <iostream>
#include <string>
using namespace std;
enum ennumbertyep {odd=1,even=2};
int readnumbertyep ()
{ int num;
cout << "pleas enter your number: " << endl;
cin >> num;
return num;
}
ennumbertyep checknumbertyep(int num)
{ int resuilt = num %2;
 if (resuilt==0) return ennumbertyep::even;
 else return ennumbertyep::odd;
}
void printnumber (ennumbertyep numbertyep)
{ if (numbertyep==ennumbertyep::even) cout << "number is even";
   else cout << "number is odd";
}
int main()
{ printnumber(checknumbertyep(readnumbertyep()));
}
