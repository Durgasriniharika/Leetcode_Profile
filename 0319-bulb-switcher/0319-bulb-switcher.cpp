class Solution {
public:
    int bulbSwitch(int n) {
        // vector<string>state(n+1,"on");
        // if(n==0 || n==1) return n;
        // for(int i=2;i<=n;i++){
        //     for(int j=i;j<=n;j+=i){
        //         if(state[j]=="on"){
        //             state[j]="off";
        //         }
        //         else{
        //             state[j]="on";
        //         }
        //     }
        // }
        // int on_cnt=0;
        // for(int k=1;k<=n;k++){
        //     cout<<state[k]<<" "<<endl;
        //     if(state[k]=="on"){
        //         on_cnt++;
        //     }
        // }
        // return on_cnt;
        return sqrt(n);
    }
};