class Solution {
public:
    string add(string a,string b){
        string res = "";

        int i = a.size()-1;
        int j = b.size()-1;
        int carry = 0;

        while(i>=0&&j>=0){
            int x = a[i]-'0';
            int y = b[j]-'0';
            int sum = x+y+carry;
            carry = sum/10;
            sum = sum%10;
            res+= (char)(sum+'0');
            i--;
            j--;
        }

        while(i>=0){
            int x = a[i]-'0';
            int sum = x+carry;
            carry = sum/10;
            sum = sum%10;
            res+=(char)(sum+'0');
            i--;
        }
        while(j>=0){
            int x = b[j]-'0';
            int sum = x+carry;
            carry = sum/10;
            sum = sum%10;
            res+=(char)(sum+'0');
            j--;
        }
        while(carry>0){
            res+=(char)('0'+carry%10);
            carry/=10;
        }
        reverse(res.begin(),res.end());
        return res;
    }
    string multiply(string num1, string num2) {
        if(num2=="0"||num1=="0")return "0";
        string res = "";
        for(int i=num2.size()-1;i>=0;i--){
            // 
            int x = num2[i]-'0';
            int carry = 0;
            string p = "";
            int j = num1.size()-1;
            while(j>=0){
                int prod = (num1[j]-'0')*x + carry;
                
                carry = prod/10;
                prod = prod%10;
                p+=(char)('0'+prod);
                j--;
            }

            while(carry>0){
                p+=(char)('0'+carry%10);
                carry/=10;
            }

            // add res and p;
            reverse(p.begin(),p.end());
            res = add(res,p);
            num1+='0';
        }
        return res;
    }
};
