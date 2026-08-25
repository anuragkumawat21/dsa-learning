#include<iostream>
#include<vector>
#include<list>
#include<deque>
#include<stack>
#include<queue>
#include<map>
#include<unordered_map>
#include<set>
#include<algorithm>

using namespace std;

bool comparator(pair <int,int> p1,pair<int,int> p2){
    if(p1.second == p2.second){
        if(p1.first < p2.first){
            return true;
        } else{
            return false;
        }
    } else if(p1.second < p2.second) return true;
    return false;
}

int main(){

    // vector<int> vec = {1,2,3,4,5,6};
    
    // vector<int> ::iterator i;

    // for(i = vec.begin(); i!=vec.end(); i++){
    //     cout<< *(i)<<endl;
    // }

    // list<int> l;
    // l.emplace_back(5);
    // l.push_back(8);
    // l.push_front(3);
    // l.push_front(4);
    
    // l.pop_back();
    // l.pop_front();
    // for(int value : l){
    //     cout<<value<<" ";
    // }

    // deque<int> d = {1,2,3,4,5,6,7};

    // for(int value : d){
    //     cout<<value<<" "<<endl; 
    // }

    // pair<int,int> p = {2,5};
    // cout<<p.first<<" "<<p.second<<endl; 

    // pair<int,pair<string,int>> p2 = {3,{"Anurag",21}};

    // cout<<p2.first<<" "<<p2.second.first<<" "<<p2.second.second;

    // vector<pair<int,int>> vecp = {{2,3},{3,4}};

    // vecp.push_back({5,6});
    // vecp.emplace_back(6,7);
    // for(pair<int,int> p : vecp){
    //     cout<<p.first<<"  "<<p.second<<endl;
    // }

//     stack<int> s;

//     s.push(1);
//     s.push(2);
//     s.push(3);

//     stack<int> s2;
    
//     cout<<"s size "<<s.size()<<endl;
//     s2.swap(s); 
//     // cout<<"Top " << s.top()<<endl;
//     // cout<<"is empty " << s.empty()<<endl;
// cout<<"s size "<<s.size()<<endl;
// cout<<"s2 size "<<s2.size()<<endl;
//     while(!s.empty()){
//         cout<<s.top() << "  ";
//         s.pop();
//     }

    // queue<int> q;
    // q.push(1);
    // q.push(2);
    // q.push(3);

    // while (!q.empty())
    // {
    //     cout<<q.front() <<endl;
    //     q.pop();
    // }
    
    // priority_queue<int> p;

    // p.push(2);
    // p.push(3);
    // p.push(1);
    // p.push(0);
    // p.push(9);

    // while(!p.empty()){
    //     cout<<p.top() << " ";
    //     p.pop();
    // }

    // unordered_map<string,int> m;
    // m["tv"] = 100;
    // m["laptop"] = 100;
    // m["headphones"] = 50;
    // m["tablet"] = 10;
    // m.insert({"camera",25});

    // for(auto p : m){
    //     cout<<p.first<<" "<<p.second<<endl;
    // }

    // cout<<m.count("laptop");
    // cout<<m["laptop"];

    // if(m.find("camera") != m.end()){
    //     cout<<"Found";
    // } else{
    //     cout<<"Not Found";
    // }

    // set<int> s;
    // s.insert(1);
    // s.insert(2);
    // s.insert(2);
    // s.insert(2);

    // for(auto val : s){
    //     cout<<val<<" ";
    // }
    // cout<<"Lower bound "<<*(s.end())<<endl;

    // vector<pair<int,int>> arr = {{3,1},{2,1},{7,1},{5,2}};

    // sort(arr.begin(),arr.end(),comparator);

    // for(auto val : arr){
    //     cout<<val.first<<" "<<val.second<<" ";
    // }

    int n = 14;
    cout<<__builtin_popcount(n);

    return 0;
}