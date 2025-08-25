#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
class User
{
public:
    virtual void getPermission()
    {
        cout << "User can see limited info" << endl;
    }
};
class SuperUser:public User
{
public:
    void getPermission()
    {
        cout << "Super User can see Unlimited info" << endl;
    }
};
int main()
{
  
  User U;
  SuperUser S;
  list<User*>users;
  users.push_back(&U);
  users.push_back(&S);

  for(auto i:users)
  {
    (*i).getPermission();
  }
  
  return 0;
}
    