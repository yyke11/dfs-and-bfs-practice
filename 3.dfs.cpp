/*设集合S={x1,x2,…,xn}是一个正整数集合，c是一个正整数，子集和问题判定是否存在S的一个子集S1，使S1中的元素之和为c。试设计一个解子集和问题的回溯法，并输出利用回溯法在搜索树（按输入顺序建立）中找到的第一个解。
输入格式:
输入数据第1行有2个正整数n和c，n表示S的大小，c是子集和的目标值。接下来的1行中，有n个正整数，表示集合S中的元素。
是子集和的目标值。接下来的1 行中，有n个正整数，表示集合S中的元素。
输出格式:
输出利用回溯法找到的第一个解，以空格分隔，最后一个输出的后面有空格。当问题无解时，输出“No Solution!”。
输入样例:
5 10
2 2 6 5 4
输出样例:
2 2 6 
*/
#include<iostream>
#include<vector>
using namespace std;
int n,c;
vector<int> s;
vector<int> ans;
bool found=false;
void backtrack(int i,int sum){
    if(found) return;
    if(sum==c){
        for(int num:ans){
            cout<<num<<" ";
        }
        found=true;
        return;
    }
    if(i>=n||sum>c) return;
    ans.push_back(s[i]);
    backtrack(i+1,sum+s[i]);
    if(found) return;
    ans.pop_back();
    backtrack(i+1,sum);
}
int main(){
    cin>>n>>c;
    s.resize(n);
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>s[i];
        sum+=s[i];
    }
    if(sum<c){
        cout<<"No Solution!";
        return 0;
    }
    backtrack(0,0);
    if(!found){
        cout<<"No Solution!";
    }
    return 0;
}
