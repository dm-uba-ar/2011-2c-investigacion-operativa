#include<iostream>
#include<vector>
#include<algorithm>
#include<deque>

using namespace std;

#define pb push_back
#define forn(i,n) for(int i=0;i<(n);i++)

int llaves[110000],puertas[110000],vis[110000],espera[110000];

int main()
{
    int n,k,m;
    while(cin>>n>>k>>m and n>0)
    {
        vector<vector<int> >vec(n+1);
        forn(i,n+1)llaves[i]=puertas[i]=vis[i]=espera[i]=0;
        forn(i,k)
        {
            int a,b;
            cin>>a>>b;
            puertas[b]=a;
            llaves[a]=b;
        }
        forn(i,m)
        {
            int a,b;
            cin>>a>>b;
            vec[a].pb(b);
            vec[b].pb(a);
        }
        deque<int> cola;
        cola.pb(1);
        vis[1]=1;
        while(!cola.empty())
        {
            int x=cola.front();
            cola.pop_front();
            forn(i,vec[x].size())if(!vis[vec[x][i]])
            {
                int y=vec[x][i];
                vis[y]=1;
                if(llaves[y])
                {
                    if(espera[llaves[y]])cola.pb(llaves[y]);
                    puertas[llaves[y]]=0;
                }
                if(puertas[y])espera[y]=1;else cola.pb(y);
            }
        }
        if(vis[n]>0)cout<<'Y'<<endl;else cout<<'N'<<endl;
    }
}
