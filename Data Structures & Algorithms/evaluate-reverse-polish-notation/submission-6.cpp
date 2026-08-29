class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> St;
        
        for(string i: tokens){
            if(i!="+"&&i!="-"&&i!="*"&&i!="/"){
                St.push(i);
            }else{
                string s2=St.top();
                St.pop();
                string s1=St.top();
                St.pop();
                string s3;

                int num1=0,num2=0;
                int res;

                int flag1=s1[0]=='-'?1:0;
                for(char c: s1){
                    if(c!='-')num1=num1*10 + c-48;
                    cout<<num1<<" ";
                }
                if(flag1==1)num1*=-1;
                cout<<"\n";

                int flag2=s2[0]=='-'?1:0;
                for(char c: s2){
                    if(c!='-')num2=num2*10 + c-48;
                    cout<<num2<<" ";
                }
                if(flag2==1)num2*=-1;
                cout<<"\n\n";

                if(i=="+"){
                    res=num1+num2;
                }else if(i=="-"){
                    res=num1-num2;
                }else if(i=="*"){
                    res=num1*num2;
                }else{
                    res=num1/num2;
                }

                if(res<0){
                    res*=-1;
                    s3.push_back('-');
                }

                if(res==0)s3.push_back('0');
                while(res>0){
                    s3.push_back(res%10 + '0');
                    res/=10;
                }

                int b=0,e=s3.size()-1;
                if(s3[0]=='-')b++;
                while(e>b){
                    char temp=s3[b];
                    s3[b]=s3[e];
                    s3[e]=temp;
                    b++;e--;
                }
                cout<<s1<<" "<<i<<" "<<s2<<" "<<"="<<" "<<s3<<"\n";
                St.push(s3);
            }
        }

        string Ans=St.top();
        St.pop();

        int i=0;

        int flag=Ans[0]=='-'?1:0;
        for(char c: Ans){
            if(c!='-')i=i*10 + c-48;
        }

        if(flag==1)i*=-1;
        return i;
    }
};
