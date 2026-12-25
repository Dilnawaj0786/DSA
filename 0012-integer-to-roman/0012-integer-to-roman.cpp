class Solution {
public:
    string intToRoman(int num) {
        // method 1 without suing hash map (logn) tc
        int thousands = 0;
        int hundreds = 0;
        int tens = 0;
        int ones = 0;
        int x = 10;
        string ans = "";
        while(num){
            if(x == 10){
                ones = num % 10;
                num /= 10;
                x *= 10;
                
            }else if(x == 100){
                tens = num % 10;
                num /= 10;
                x *= 10;
            }else if(x == 1000){
                hundreds = num % 10;
                num /= 10;
                x *= 10;
            }else if(x == 10000){
                thousands = num % 10;
                num /= 10;
                x *= 10;
            }else break;
        }
        if(thousands){
            while(thousands--){
                ans.push_back('M');
            }
        }
        if(hundreds){
            if(hundreds <=3){
                while(hundreds--){
                    ans.push_back('C');
                }
            }else if(hundreds > 3 && hundreds < 5) ans+="CD";
            else if(hundreds > 5 && hundreds < 9){
                int x = hundreds-5;
                ans.push_back('D');
                while(x--){
                    ans.push_back('C');
                }
            }else if(hundreds == 9) ans+="CM";
            else ans.push_back('D');
        }
        if(tens){
            if(tens <=3){
                while(tens--){
                    ans.push_back('X');
                }
            }else if(tens > 3 && tens < 5) ans+="XL";
            else if(tens > 5 && tens < 9){
                int x = tens-5;
                ans.push_back('L');
                while(x--){
                    ans.push_back('X');
                }
            }else if(tens == 9) ans+="XC";
            else ans.push_back('L');
        }
        if(ones){
            if(ones <=3){
                while(ones--){
                    ans.push_back('I');
                }
            }else if(ones > 3 && ones < 5) ans+="IV";
            else if(ones > 5 && ones < 9){
                int x = ones-5;
                ans.push_back('V');
                while(x--){
                    ans.push_back('I');
                }
            }else if(ones == 9) ans+="IX";
            else ans.push_back('V');
        }
        return ans;
        
    }
};