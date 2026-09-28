#include <bits/stdc++.h>

using namespace std;

int main(){

   int arr[6][6];
   int i, j, hoursum =0, max = -100;

   for( i =0; i< 6;i++){
    for(j=0; j<6;j++){
        // two for loop for 2d array
        cin >> arr[i][j];
        // taking input from user
    }
   }

   // now to find no of hourglass and max hourglass sum
   for( i =0; i<4; i++){
    for(j=0;j<4;j++){
        hoursum = arr[i][j] +arr[i][j+1] + arr[i][j+2] + arr[i+1][j+1] + arr[i+2][j] + arr[i+2][j+1] + arr[i+2][j+2];   
                       if(hoursum > max){
                        max = hoursum;
    }
   }
}

cout << max << endl;

    return 0;

}
