#include <bits/stdc++.h>
using namespace std;
int topping(int x, int l)
{
    int cycle = l/(gcd(x,l));
    return cycle;
}
int main()
{
    int t,l,a,b;
    cin>>t;
    while(t--)
    {
        vector<int> aub, sunny, total;
        cin>>l>>a>>b;
        int au = topping(a,l);
        int sun = topping(b,l);
        for(int i=0; i<au; i++)
        {
            aub.push_back((i*a)%l);
        }
         set<int> s(aub.begin(), aub.end());
        for(int i=0; i<sun; i++)
        {
            sunny.push_back((i*b)%l);
        }
        for(int z:sunny)
        {
            if(s.count(z))
            {
                total.push_back(z);
            }
        }
 cout<<total.size()<<endl;
    }
   
}