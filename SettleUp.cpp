
/*
SETTLEUP - DSA FINAL VIVA PROJECT (Single File)
Features:
1. Inventory BST
2. Ledger Stack
3. Checkout Queue
4. Token Lookup (unordered_map)
5. Vendor Sorter (Merge Sort)
6. Bank Network Graph
7. Cheapest Transfer (Dijkstra)
8. Rate Balancer (Priority Queue)
*/

#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <unordered_map>
#include <algorithm>
#include <limits>
using namespace std;

// ---------------- PRODUCT & BST ----------------
struct Product {
    int id;
    string name;
    double price;
    int quantity;
};

struct Node {
    Product p;
    Node *left;
    Node *right;
    Node(Product prod)
    {
        p = prod;
        left = NULL;
        right = NULL;
    }
};

class InventoryBST {
    Node* root = NULL;

    Node* insert(Node* node, Product p){
        if(!node) return new Node(p);
        if(p.id < node->p.id) node->left = insert(node->left,p);
        else node->right = insert(node->right,p);
        return node;
    }

    Node* search(Node* node,int id){
        if(!node || node->p.id==id) return node;
        if(id < node->p.id) return search(node->left,id);
        return search(node->right,id);
    }

    void inorder(Node* node){
        if(!node) return;
        inorder(node->left);
        cout<<"ID:"<<node->p.id<<" Name:"<<node->p.name<<" Price:"<<node->p.price<<" Qty:"<<node->p.quantity<<"\n";
        inorder(node->right);
    }

public:
    void insertProduct(Product p){ root = insert(root,p); }
    void searchProduct(int id){
        auto n = search(root,id);
        if(n) cout<<"Found: "<<n->p.name<<"\n";
        else cout<<"Not Found\n";
    }
    void display(){ inorder(root); }
};

// ---------------- STACK ----------------
struct Operation{
    string id;
    string type;
    double amount;
};

class LedgerStack{
    stack<Operation> st;        //Operations is a private member variable used for the stack operations inside it
public:
    void add(Operation op){ st.push(op); }
    void undo(){
        if(st.empty()) cout<<"No operation.\n";
        else{
            cout<<"Undo: "<<st.top().id<<"\n";
            st.pop();
        }
    }
};

// ---------------- QUEUE ----------------
struct Transaction{
    string id;
    string customer;
    double amount;
};

class TransactionQueue{
    queue<Transaction> q;
public:
    void add(Transaction t){ q.push(t); }
    void process(){
        if(q.empty()) cout<<"No transactions\n";
        else{
            cout<<"Processed "<<q.front().id<<"\n";
            q.pop();
        }
    }
};

// ---------------- TOKEN LOOKUP ----------------
class TokenManager{
    unordered_map<string,string> orders;  //<string token, string details>
public:
    void store(string token,string details){ orders[token]=details; }
    void search(string token){
        if(orders.count(token)) cout<<orders[token]<<"\n";
        else cout<<"Token not found\n";
    }
};

// ---------------- MERGE SORT ----------------
struct Vendor{
    string name;
    double volume;
};

class VendorSorter{
    void merge(vector<Vendor>& a,int l,int m,int r){
        vector<Vendor> temp;
        int i=l,j=m+1;
        while(i<=m && j<=r)
        {
            if(a[i].volume>a[j].volume) temp.push_back(a[i++]);
            else temp.push_back(a[j++]);
        }
        while(i<=m) 
            temp.push_back(a[i++]);
        while(j<=r) 
            temp.push_back(a[j++]);
        for(int k=0;k<(int)temp.size();k++) 
            a[l+k]=temp[k];
    }
    void sort(vector<Vendor>& a,int l,int r){
        if(l>=r) return;
        int m=(l+r)/2;
        sort(a,l,m);
        sort(a,m+1,r);
        merge(a,l,m,r);
    }
public:
    void run(){
        int n;
        cout<<"Vendors: ";
        cin>>n;
        vector<Vendor> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i].name>>v[i].volume;
        }
        sort(v,0,n-1);
        for(auto &x:v) cout<<x.name<<" "<<x.volume<<"\n";
    }
};

// ---------------- GRAPH + DIJKSTRA ----------------
class BankGraph{
    vector<vector<pair<int,int>>> adj;
    vector<string> names;
public:
    void addBank(string s){
        names.push_back(s);
        adj.push_back({});
    }
    void addConnection(int u,int v,int fee){
        adj[u].push_back({v,fee});
        adj[v].push_back({u,fee});
    }
    void display(){
        for(int i=0;i<(int)names.size();i++){
            cout<<i<<" "<<names[i]<<": ";
            for(auto &e:adj[i]) cout<<"("<<names[e.first]<<","<<e.second<<") ";
            cout<<"\n";
        }
    }
    void cheapest(int src,int dest){
        int n=adj.size();
        vector<int> dist(n,1e9), parent(n,-1);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        dist[src]=0;
        pq.push({0,src});

        while(!pq.empty()){
            auto [d,u]=pq.top(); pq.pop();
            if(d!=dist[u]) continue;
            for(auto &e:adj[u]){
                int v=e.first,w=e.second;
                if(dist[v]>dist[u]+w){
                    dist[v]=dist[u]+w;
                    parent[v]=u;
                    pq.push({dist[v],v});
                }
            }
        }
        cout<<"Cost: "<<dist[dest]<<"\nPath: ";
        vector<int> path;
        for(int v=dest;v!=-1;v=parent[v]) path.push_back(v);
        reverse(path.begin(),path.end());
        for(int x:path) cout<<names[x]<<" ";
        cout<<"\n";
    }
};

// ---------------- RATE BALANCER ----------------
struct Rate{
    double rate;
    string pairName;
    bool operator<(const Rate& other) const{
        return rate < other.rate;
    }
};

class RateBalancer{
    priority_queue<Rate> pq;
public:
    void add(string pairName,double rate){
        pq.push({rate,pairName});
    }
    void best(){
        if(pq.empty()) cout<<"No rates\n";
        else cout<<"Best Rate: "<<pq.top().pairName<<" "<<pq.top().rate<<"\n";
    }
};

int main(){
    InventoryBST inventory;
    LedgerStack ledger;
    TransactionQueue checkout;
    TokenManager tokens;
    VendorSorter sorter;
    BankGraph graph;
    RateBalancer rates;

    int choice;
    do{
        cout<<"\n===== SETTLEUP SYSTEM =====\n";
        cout<<"1.Inventory BST\n2.Ledger Stack\n3.Checkout Queue\n4.Token Lookup\n5.Vendor Sort\n6.Bank Graph\n7.Cheapest Transfer\n8.Rate Balancer\n0.Exit\n";
        cin>>choice;

        switch(choice){
            case 1:{
                Product p;
                cout<<"ID Name Price Qty: ";
                cin>>p.id>>p.name>>p.price>>p.quantity;
                inventory.insertProduct(p);
                inventory.display();
                break;
            }
            case 2:{
                Operation o;
                cout<<"OpID Type Amount: ";
                cin>>o.id>>o.type>>o.amount;
                ledger.add(o);
                ledger.undo();
                break;
            }
            case 3:{
                Transaction t;
                cout<<"TxnID Customer Amount: ";
                cin>>t.id>>t.customer>>t.amount;
                checkout.add(t);
                checkout.process();
                break;
            }
            case 4:{
                string token,details;
                cout<<"Token: ";
                cin>>token;
                cin.ignore();
                cout<<"Details: ";
                getline(cin,details);
                tokens.store(token,details);
                tokens.search(token);
                break;
            }
            case 5:{
                sorter.run();
                break;
            }
            case 6:{
                int n;
                cout<<"Number of banks: ";
                cin>>n;
                for(int i=0;i<n;i++){
                    string s; cin>>s;
                    graph.addBank(s);
                }
                int e;
                cout<<"Connections: ";
                cin>>e;
                while(e--){
                    int u,v,w;
                    cin>>u>>v>>w;
                    graph.addConnection(u,v,w);
                }
                graph.display();
                break;
            }
            case 7:{
                int s,d;
                cout<<"Source Dest index: ";
                cin>>s>>d;
                graph.cheapest(s,d);
                break;
            }
            case 8:{
                string p; double r;
                cout<<"Pair Rate: ";
                cin>>p>>r;
                rates.add(p,r);
                rates.best();
                break;
            }
        }
    }while(choice!=0);

    return 0;
}
