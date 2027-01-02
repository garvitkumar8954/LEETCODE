//Second Largest Digit in a String
//Problem of the day
//Leetcode ==> 1796
class Solution {
public:
    int secondHighest(string s) {

    int Largest=-1,SecondLargest=-1;

    for(int i=0;i<s.size();i++)  {
        int required=s[i]-'0';
        if(required>=0 && required<=9){
            if(Largest<required){
                SecondLargest=Largest;
                Largest=required;

            }
            else if(required!=Largest && required>SecondLargest) SecondLargest=required;
        }
    } 
    return SecondLargest; 
    }
};