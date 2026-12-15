#include<iostream>
using namespace std;

void p1(int n){
for(int i =0;i<n;i++){
    for(int j = 0;j<n;j++){
        cout<<"*";
    }
    cout<<endl;
}
}

void p2(int n){
    for(int i = 0;i<n;i++){
        for(int j =0;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void p3(int n){
     for(int i =1;i<=n;i++){
        for(int j =1;j<=i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
     }
}

void p4(int n){
     for(int i =1;i<=n;i++){
        for(int j =1;j<=i;j++){
            cout<<i<<" ";
        }
        cout<<endl;
     }
}

void p5(int n){
     for(int i =1;i<=n;i++){
        for(int j =1;j<=n-i+1;j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
     }
}
void p6 (int n){
     for(int i =1;i<=n;i++){
        for(int j =1;j<=n-i+1;j++){
            cout<<j<<" ";
        }
        cout<<endl;
     }
}

void p7(int n){
     for(int i =0;i<n;i++){
        //space
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }
        //stars
        for(int j = 0;j<2*i+1;j++){
           cout<<"*";
        }
        //space
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
     }
}

void p8(int n){
     for(int i =0;i<n;i++){
        //space
        for(int j =0;j<i;j++){
            cout<<" ";
        }
        //stars
        for(int j = 0;j<2*n-(2*i+1);j++){
           cout<<"*";
        }
        //space
        for(int j =0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;
     }
}

void p9(int n){
    for(int i =0;i<n;i++){
        //space
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }
        //stars
        for(int j = 0;j<2*i+1;j++){
           cout<<"*";
        }
        //space
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
     }
     for(int i =0;i<n;i++){
        //space
        for(int j =0;j<i;j++){
            cout<<" ";
        }
        //stars
        for(int j = 0;j<2*n-(2*i+1);j++){
           cout<<"*";
        }
        //space
        for(int j =0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;
     }
}

void p10(int n){
     for(int i =1;i<=2*n-1;i++){
        int star = i;
        if(i>n){
            star = 2*n-i;

        }
        for(int j =1;j<=star;j++){
            cout<<"*";
        }
        cout<<endl;
     }
}

void p11(int n){
    int start = 1;
    for(int i = 0;i<n;i++){
        if(i%2==0){
            start = 1;
        }
        else{
            start = 0;
        }
        for(int j =0;j<i;j++){
            cout<<start;
            start = 1-start;
        }
        cout<<endl;
    }
}

void p12(int n){
int space = 2*(n-1);
 for(int i =1;i<=n;i++){
    //number
    for(int j= 1;j<=i;j++){
    cout<<j;
    }

    //space
    for(int j = 1;j<=space;j++){
        cout<<" ";

    }
    //number
    for(int j =i;j>=1;j--){
        cout<<j;
    }
    cout<<endl;
    space-=2;
 }
}

void p13(int n){
    int count = 1;
for(int i =0;i<n;i++){
 for(int j = 0;j<i;j++){
    cout<<count;
    count+=1;
 }
 cout<<endl;
}
}

void p14(int n){
for(int i =0;i<n;i++){
    for(char ch = 'A';ch<='A'+i;ch++){
  cout<<ch;
    }
    cout<<endl;
}
}
void p15(int n){
for(int i =0;i<n;i++){
    for(char ch = 'A';ch<='A'+(n-i-1);ch++){
  cout<<ch;
    }
    cout<<endl;
}
}
void p16(int n){
for(int i =0;i<n;i++){
   char ch = 'A' + i;
   for(int j =0;j<=i;j++){
    cout<<ch<<" ";
   }
   cout<<endl;
}
}
void p17(int n){
     for(int i =0;i<n;i++){
        //space
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }
      //alpha
      char ch = 'A';
      int breakPoint = (2*i+1)/2;
      for(int j = 0;j<2*i+1;j++){
        cout<<ch;
        if(j<=breakPoint) ch++;
        else ch--;
      }
        //space
        for(int j =0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
     }
}
void p18(int n){
for(int i =0;i<n;i++){
  
   for(char ch = 'E'-i;ch<='E';ch++){
    cout<<ch<<" ";
   }
   cout<<endl;
}
}
void p19(int n){
    int space = 0;
    for(int i =0 ;i<n;i++){
        //star
        for(int j = 1;j<=n-i;j++){
            cout<<"*";
        }
        //spaces
        for(int j = 0;j<space;j++){
            cout<<" ";     
        }
        //start
        for(int j = 1;j<=n-i;j++){
            cout<<"*";
        }
          space+=2;
        cout<<endl;
    }
    //lower part
    space = 8;
    for(int i =0;i<n;i++){
        for(int j = 0;j<i;j++){
            cout<<"*";
        }
        //space
        for(int j =1;j<=space;j++){
            cout<<" ";
        }

        //star 
        for(int j = 1;j<=i;j++){
            cout<<"*";
        }
        space-=2;
        cout<<endl;
    } 
}
void p20(int n){
    int space = 2*n-2;
    for(int i =1;i<=n;i++){
        //star
        int star = i;
        if(star>n){
            star = 2*n-i;
        }
        for(int j =1;j<=star;j++){
      cout<<"*";
        }
        //spaces
        for(int j = 1;j<=space;j++){
            cout<<" ";
        }
        for(int j =1;j<=star;j++){
      cout<<"*";
        }
        cout<<endl;
        if(i<n){
            space -=2;

        }
        else{
            space+=2;
        }

    }
}
void p21(int n){
    for(int i=0;i<n;i++){
        for(int j = 0;j<n;j++){
            if(i==0||j==0||i==n-1||j==n-1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
            
        }
        cout<<endl;
    }
}


int main() {

int n;
cin>>n;
// for(int i = 0;i<t;i++){
//      int n;
//      cin>>n;
//      p1(n);
// }
p1(n);
p2(n);
p3(n);
p4(n);
p5(n);
p6(n);
p7(n);
p8(n);
p9(n);
p10(n);
p11(n);
p12(n);
p13(n);
p14(n);
p15(n); 
p16(n);
p17(n);
p18(n);
p19(n);
p20(n);
p21(n);
    return 0;
}