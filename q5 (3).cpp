#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
const int val= 4;
void shuffle(int arr[]) {
    for(int i=val*val-1;i>0;i--) {
        int j=rand()%(i+1);
        swap(arr[i],arr[j]);
    }
}
void BoardD(bool revealed[val][val], int board[val][val]){
    for (int i=0;i<val;i++){
        for (int j=0;j<val;j++){
            if(revealed[i][j])
                cout<<board[i][j]<<" ";
            else
                cout<<"* ";
        }
        cout<<endl;
    }
    cout<<endl;
}
bool Reveal(bool revealed[val][val]) {
    for(int i=0;i<val;i++)
        for(int j=0;j<val;j++)
            if(!revealed[i][j])
                return false;
    return true;
}

int main() {
    srand(time(0));
    int values[val*val];
    int board[val][val];
    bool revealed[val][val] = {false};
    for (int i=0;i<8;i++) {
        values[2*i]=i+1;
        values[2*i+1]=i+1;
    }
     shuffle(values);
    int k=0;
    for(int i=0;i<val;i++)
        for (int j=0;j<val;j++)
            board[i][j]=values[k++];
    cout << "Select cards"<<endl;

    while(!Reveal(revealed)) {
        BoardD(revealed, board);

        int r1,c1,r2,c2;
        cout<<"Enter first card position (row col)= ";
        cin>>r1>>c1;
        cout<<"Enter second card position (row col)= ";
        cin>>r2>>c2;
      if(r1<0||r1>=val||c1<0||c1>=val||r2<0||r2>=val||c2<0||c2>=val){
    cout<<"Invalid";
    continue;
}
if(revealed[r1][c1]||revealed[r2][c2]||(r1==r2&&c1==c2)){
    cout<<"Invalid ";
    continue;
}
        cout<<"You revealed "<<board[r1][c1]<<","<<board[r2][c2]<< endl;
        if (board[r1][c1] == board[r2][c2]) {
            cout<<"Match "<<endl;;
            revealed[r1][c1]=revealed[r2][c2]=true;
        }else{
            cout<<"Not a match"<<endl;
        }
    }
    cout << "All cards are matched";
    BoardD(revealed, board);
    return 0;
}
