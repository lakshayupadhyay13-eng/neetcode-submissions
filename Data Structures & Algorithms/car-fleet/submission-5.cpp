class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int *H=new int[target];
        for(int i=0; i<position.size();i++){
            H[position[i]]=speed[i];
        }

        int k=position.size()-1;
        for(int i=0; i<target; i++){
            if(H[i]>0){
                position[k]=i;
                speed[k]=H[i];
                k--;
            }
        }

        for(int i: position)cout<<i<<" ";
        cout<<"\n";
        for(int i: speed)cout<<i<<" ";
        cout<<"\n";

        stack<int> S;

        S.push(0);

        int fleetcount=0;
        for(int i=1; i<position.size(); i++){
            if(float(target-position[S.top()])/float(speed[S.top()])>=float(target-position[i])/float(speed[i])){
                position[i]=position[S.top()];
                speed[i]=speed[S.top()];
                S.push(i);
                
            }else{
                while(!S.empty())S.pop();
                fleetcount++;
                S.push(i);
                cout<<S.top()<<"\n\n";
            }
        }
        while(!S.empty())S.pop();
        fleetcount++;

        return fleetcount;
    }
};
