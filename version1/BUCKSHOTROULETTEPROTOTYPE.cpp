#include<iostream>
#include<thread>
#include<chrono>
#include<functional>
#include<cstdlib>
#include<conio.h>
using namespace std;
int random_number=0;
class Start
{
public:
    void page1()
    {
        cout<< "\t\t\t\033[31mBUCKSHOT ROULETTE\033[0m" << endl;
        cout<< "\n\n\n";
        cout<<"\t\t\t1. START\n";
        cout<<"\t\t\t2. CREDITS\n";
        cout<<"\t\t\t3. EXIT\n";
        getch();
    }
    void loading()
    {
        int i=0,j=0;
        system("cls");
while(i<3)
{
    cout<< "\t\t\t\t\t\033[31mGAME IS STARTING SOON BE READY!\033[0m" << endl;
    cout<<"\t\t\t\t\t\t";
    while(j<4)
  {
      cout<<". ";
      this_thread::sleep_for(chrono::seconds(1));
      j++;
}
    i++;
    j=0;
    system("cls");
}
    }
};
class Gameplay
{
public:
    int Playerdata[5]={1,1,1,1,1};
    int buckshotdata[5]={1,1,1,1,1};
    int playershells=5;
    int buckshotshells=5;
    int ch;
    char bc='.';
    char pc='.';
    char bs='.';
    char ps='.';
    void shell(int arr[])
        {
          //srand(time(0));
          int random=random_number;
          int max_val=4;
          int min_val=0;
          int prev[random];
          int rando=((rand() % (max_val - min_val + 1)) + min_val);
for(int i=random;i!=0;i--)
{
    bool check=false;
    prev[i-1]=rando;
    arr[rando]=0;
do
{
    check=false;
    rando=((rand() % (max_val - min_val + 1)) + min_val);
    for(int j=random-1;j>=0;j--)
    {
        if(prev[j]==rando)
    {
        check=true;break;
    }
}
}
while(check);
}

}
    void page1()
    {
        system("cls");
        cout<<"\n\n\n\t\t\t\t\t\t\t\033[31mBuckshot\033[0m\n";
        cout<<"\n\n\t\t\t\t\t\t\t   \033[31m.\033[0m\n";
        cout<<"\n\n\n\n\t\t\t\t\t\t\t   .\n";
        cout<<"\n\n\n\t\t\t\t\t\t\t Player\n";
        cout<<"\033[31mBuckshot's Lives\033[0m:\n";
        cout<<"\033[31m"<<bc<<bc<<bc<<bc<<"\033[0m";
        cout<<"\n\n";
        cout<<"Player's Lives:\n";
        cout<<pc<<pc<<pc<<pc<<"\n\n";
        cout<<"\033[31mBUCKSHOT'S SHELLS: \n"<<bs<<bs<<bs<<bs<<ps<<"\033[0m\n";
        cout<<"\nPlayer's Shells: \n"<<ps<<ps<<ps<<ps<<ps;
    }
    void page2()
    {
        getch();
        system("cls");
        //srand(time(0));
        int min_val = 2;
        int max_val = 3;
        random_number=(rand() % (max_val - min_val + 1)) + min_val;
        cout<<"\t\t\t\t\t\tSHELL'S:\n\n";
        cout<<"\n\n\t\t\t\t\t    ";
        for(int i=1;i<=5;i++)
        {
            cout<<"\033[1m.\033[0m  ";
            if(i==random_number)
            {
                for(int j=1;j<=5-random_number;j++)
                {
                    cout<<"\033[1;31m.\033[0m  ";
                }
                    break;
            }

        }
    }
    void page3()
    {
        getch();
        page1();
    }
    void choice()
    {
        cout<<"ENTER 1 TO PULL OUT ITEMS\n";
        cin>>ch;
    }
    void options()
    {
        choice();
        if(ch==1)
        {
        system("cls");
        page1();
        }}
};
class entity:public Gameplay
{
    public:
        bool bflag=true;
        bool pflag=true;
        bool startflag=true;
         int pscount=4;
         int bcount=4;
    function<void()> onFireSignal;
    function<void()> onShotComplete;
    function<void()> buckshotisalive;
    function<void()> playerisalive;
    function<void()> completedisplaypack;
    void callbuckshotalive()
    {
        buckshotisalive();
    }
    void callplayeralive()
    {

    }
    void callbuckshot()
    {
        onFireSignal();
    }
    void callplayer()
    {
        if (onShotComplete) onShotComplete();
    }
};
class buckshot:public virtual entity
{
public:
    int maxbullets=5;
    int lives=4;
    bool flag=true;
     void buckshotlivescontrol(int life)
     {
         if(lives!=4)
         {
            cout<<"\033[18;5H";
            int i=life;
            while(i<4)
            {
             cout<<"\b \b";
             i++;
            }
         }
            cout<<"\033[u";
     }
     void buckshotdead()
     {
         buckshotlivescontrol(lives);
         buckshotshellcontrol(bcount);
         cout<<"GAME OVER:\t\tYOU WON!!!";
         getch();
         exit(0);
     }
    void buckshotshellcontrol(int shell)
        {
             cout<<"\033[24;6H";
             //getch();
             int i=shell;
             while(i!=maxbullets)
             {
              cout<<"\b \b";
              i++;
             }
            cout << "\033[u";
        }
            void buckshotlives()
        {
            if(lives>0)
            {
            lives--;
            buckshotlivescontrol(lives);
            }
            else
                buckshotdead();
        }
        void buckshotnotdead()
        {
            page3();
            completedisplaypack();
                   bcount=4;
                    for(int i=0;i<5;i++)
                        buckshotdata[i]=1;
                        if(pscount==4)
                        {
                          cout<<"\n\n";
                          cout<<"BUCKSHOT SHELLS RESET";
                        }
                        else
                        {
                            cout<<"\n\n";
                            cout<<"BUCKSHOT SHELLS OVER";
                        }
                    //cout<<"\n"<<lives;
                    //getch();
                    if(pflag==true && bflag==true && startflag==false)
                    {
                        if(pflag==true)
                            bflag=false;
                    }
                    else if(bflag==false && startflag==false)
                        bflag=true;
                    if(bflag==true && pflag==true)
                    {
                        page2();
                    }
                    page3();
                    shell(buckshotdata);
                    buckshotlivescontrol(lives);
                    buckshotshellcontrol(bcount+1);
                    startflag=false;
                    if(bflag==true && pflag==true)
                    playerisalive();
                    cout<<"\n";
                    //for(int i=0;i<5;i++)
                       // cout<<buckshotdata[i];
        }
        void buckshotshellss(int ch)
        {
            completedisplaypack();
             if(flag==true)
                {
                    shell(buckshotdata);
                    flag=false;
                }
             //cout<<"\n";
             //for(int i=0;i<5;i++)
                //cout<<buckshotdata[i];
               // getch();
            if(buckshotdata[bcount]==1 && bcount>=0)
             {
                 if(ch==1)
                 {
             buckshotlives();
             buckshotshellcontrol(bcount);
             bcount--;
             cout<<"\nSHELL WAS FILLED: BUCKSHOT LOST LIFE\n";
                 }
                 else if(ch==2)
                 {
                     buckshotshellcontrol(bcount);
                     bcount--;
                     callplayer();
                       cout<<"\nSHELL WAS FILLED: PLAYER LOST LIFE\n";
                 }
                 else
                    cout<<"\nWRONG INPUT\n";
             }
             else if(bcount>=0)
             {
                 buckshotlivescontrol(lives);
              buckshotshellcontrol(bcount);
              bcount--;
              if(ch==1)
              cout<<"\nSHELL WAS EMPTY: BUCKSHOT DIDN'T DIE\n";
              else
                cout<<"\nSHELL WAS EMPTY: PLAYER DIDN'T DIE\n";
             }
             else
                buckshotnotdead();
            }
};
class Player:public virtual entity
{
   public:
       int lives=4;
       int maxbulletsp=5;
       bool flag=true;
       void playershellcontrol(int shell)
        {
            cout<<"\033[27;6H";
            int i=shell;
             while(i!=maxbulletsp)
             {
              cout<<"\b \b";
              i++;
             }
            cout << "\033[u";;
        }
        void playerlivescontrol(int life)
        {
         if(lives!=4)
         {
          cout<<"\033[21;5H";
          int i=life;
          while(i<4)
          {
              cout<<"\b \b";
              i++;
          }
         }
         cout << "\033[u";
        }
        void playerdead()
        {
            playerlivescontrol(lives);
            playershellcontrol(pscount);
            cout<<"\nGAME OVER:\t\t\tYOU LOST";
            getch();
            exit(0);
            page1();
        }
        void playerlives()
        {
            if(lives>0)
            {
                lives--;
            playerlivescontrol(lives);
            }
            else
                playerdead();
        }
        void playernotdead()
        {
            completedisplaypack();
                    pscount=4;
                    for(int i=0;i<5;i++)
                        Playerdata[i]=1;
                        if(bcount==4)
                        {
                         cout<<"\n";
                         cout<<"PLAYER SHELLS RESET";
                        }
                        else
                        {
                            cout<<"\n";
                            cout<<"PLAYER SHELLS OVER";
                        }
                    //cout<<"\nSHELLS: "<<pscount;
                    if(pflag==true && bflag==true && startflag==false)
                    {
                        if(bflag==true)
                            pflag=false;
                    }
                    else if(pflag==false && startflag==false)
                     pflag=true;
                     else if(bflag==false && startflag==false)
                        bflag=true;
                    if(bflag==true && pflag==true)
                    {
                     getch();
                     page2();
                    }
                    //page3();
                    shell(Playerdata);
                   // playerlivescontrol(lives);
                    //playershellcontrol(pscount+1);
                    startflag=false;
                    if(bflag==true && pflag==true)
                    {
                     buckshotisalive();
                    }
                    //for(int i=0;i<5;i++)
                        //cout<<Playerdata[i];
                        //cout<<pscount;

        }
        void playershellss(int ch)
        {
             if(flag==true)
                {
                    shell(Playerdata);
                    flag=false;
                }
             //cout<<"\n";
             //for(int i=0;i<5;i++)
                //cout<<Playerdata[i];
                //getch();
                //cout<<pscount;
            if(Playerdata[pscount]==1 && pscount>=0)
             {
                 if(ch==1)
                 {

             playerlives();
             playershellcontrol(pscount);
             pscount--;
             cout<<"\nSHELL WAS FILLED: YOU LOST YOUR LIFE\n";
                 }
                 else if(ch==2)
                 {
                     callbuckshot();
                     playerlivescontrol(lives);
                     playershellcontrol(pscount);
                     pscount--;
                     cout<<"\nSHELL WAS FILLED: BUCKSHOT LOST HIS LIFE\n";
                 }
                 else
                    cout<<"\nWRONG INPUT\n";
             }
             else if(pscount>=0)
             {
                 playerlivescontrol(lives);
              playershellcontrol(pscount);
              pscount--;
              if(ch==1)
              cout<<"\nSHELL WAS EMPTY: USED ON YOURSELF\n";
              else if(ch==2)
                cout<<"\nSHELL WAS EMPTY: USED ON BUCKSHOT\n";
                else
                    cout<<"\nWRONG INPUT\n";
             }
             else
                playernotdead();
            }

};
class Ai:public Player,public buckshot
{
public:
    int pch=2;
     void buckshotai()
    {
        int min1=0;
        int max2=2;
        int randomchoice=((rand() % (max2 - min1 + 1)) + min1);
        //playerlivescontrol(Player::lives);

        //int i=random_number;
        cout<<"\nENTER A CHOICE BUCKSHOT\n1. USE GUN ON YOURSELF\n2. USE GUN ON PLAYER\n";
        cout<<"BUCKSHOT'S CHOICE:\n";
        /*if(buckshot::lives<4 && (i==1 || i==2))
        {
            cout<<"2\n";
            page3();
            buckshotshellss(2);
            i--;
        }*/
        //else
        if(randomchoice==2)
        {
            cout<<"2\n";
            page3();
            buckshotshellss(2);
        }
        else
        {
            cout<<"1\n";
            page3();
            buckshotshellss(1);
        }
        page3();
        completedisplaypack();//using bcount +1 as bcount decreases so extra bullet will get deleted
    }
    void playerai()
    {
        cout<<"\nENTER A CHOICE PLAYER\n1. USE GUN ON YOURSELF\n2. USE GUN ON BUCKSHOT\n";
        cin>>pch;
        page3();
        completedisplaypack();
        if(pch==1)
        {
            playershellss(pch);
        }
        else
        {
            playershellss(pch);
        }
        page3();
        completedisplaypack();
    }
};
int main()
{
    srand(time(0));
    //int i=0,j=0;

    Start s;
    Ai a;
    buckshot b;
    Player p;
    a.onFireSignal = [&]()   { a.buckshotlives(); };
    a.onShotComplete = [&]() { a.playerlives(); };
    a.buckshotisalive= [&]() { a.buckshotnotdead(); };
    a.playerisalive= [&]() { a.playernotdead(); };
    a.completedisplaypack= [&]() { a.playerlivescontrol(a.Player::lives);a.playershellcontrol(a.Player::pscount+1);a.buckshotlivescontrol(a.buckshot::lives);a.buckshotshellcontrol(a.buckshot::bcount+1); };
    Gameplay g;
    s.page1();
    s.loading();
    g.page1();
    g.page2();
    g.page3();
    //b.bucketshotshells();
    cout<<"\n";
    cout << "\033[s";
    for(int i=0;i<10000;i++)
        {
            a.playerai();
            a.buckshotai();
        }
    //p.playershellss(1);
    //p.playershellss(1);

    //b.buckshotshellcontrol();
    //b.buckshotlivescontrol();
    //g.playershellss(12);
    //g.bucketshotshells(14);
    //g.buckshotshellss();
    return 0;
}
