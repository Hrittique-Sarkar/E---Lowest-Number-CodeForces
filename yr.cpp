#include<bits/stdc++.h>
using namespace std;
int main(){

int i;
int in=1;
long long N;
cin>>N;
long long A[N];
bool found;

found=false;
for(i=0;i<N;i++){

    cin>>A[i];

}

long long mi=A[0];

for(i=1;i<N;i++){

if(A[i]<mi){

    mi=A[i];
    in=1+i;

   found=true;
}

}

cout<<mi<<" "<<in<<endl;


return 0;
}
