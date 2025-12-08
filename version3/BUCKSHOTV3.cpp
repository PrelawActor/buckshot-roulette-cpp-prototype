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
    int sch;
    void startpage()
    {
        cout<< "\t\t\t\033[31mBUCKSHOT ROULETTE\033[0m" << endl;
        cout<< "\n\n\n";
        cout<<"\t\t\t1. START\n";
        cout<<"\t\t\t2. CREDITS\n";
        cout<<"\t\t\t3. EXIT\n";
        cout<<"\033[31mENTER A CHOICE\033[0m\n";
        cin>>sch;
    }
    void credits()
    {
        system("cls");
        cout<<"\n\n\t\t\t\t\tGAME CREATED BY\n\n\t\t\t\t\tZALESH SALASKAR\n\n\n";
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
    int data[5]={1,1,1,1,1};
    int shellencounter=0;
    int ch;
    int dch;
    void difficulty()
    {
        cout<<"\nCHOOSE GAME DIFFICULTY\n";
        cout<<"\n1. EASY";
        cout<<"\n2. MEDIUM";
        cout<<"\n3. HARD\n";
        cin>>dch;
    }
    void shellfilling(int arr[])
        {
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
    void initialscreen()
    {
        system("cls");
        cout<<"\n\n\n\t\t\t\t\t\t\t\033[31mBuckshot\033[0m\n";
        cout<<"\n\n\t\t\t\t\t\t\t   \033[31m.\033[0m\n";
        cout<<"\n\n\n\n\t\t\t\t\t\t\t   .\n";
        cout<<"\n\n\n\t\t\t\t\t\t\t Player\n";
        cout<<"\033[31mBuckshot's Lives\033[0m:\n";
        cout<<"\033[31m....\033[0m";
        cout<<"\n\n";
        cout<<"Player's Lives:\n";
        cout<<"....\n\n";
        cout<<"\033[31mSHELLS: \n.....\033[0m\n";
    }
    void shelldisplay()
    {
        getch();
        system("cls");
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
    void breakscreens()
    {
        getch();
        initialscreen();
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
        initialscreen();
        }}
};
class entity:public Gameplay
{
    public:
        bool flag=true;
        int acount=4;
    function<void()> onshootbuckshotsignal;
    function<void()> onshootplayersignal;
    function<void()> completedisplaypack;
    void shootbuckshot()
    {
        onshootbuckshotsignal();
    }
    void shootplayer()
    {
        onshootplayersignal();
    }
};
class dataofbullets:public entity
{
public:
        int maxbullets=5;
        void shellcontrol(int shell)
        {
             cout<<"\033[24;6H";
             int i=shell;
             while(i!=maxbullets)
             {
              cout<<"\b \b";
              i++;
             }
            cout << "\033[u";
        }

};
class buckshot:public virtual dataofbullets
{
public:
    int lives=4;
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
         shellcontrol(acount);
         cout<<"GAME OVER:\t\tYOU WON!!!";
         getch();
         exit(0);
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
            completedisplaypack();
                   acount=4;
                   shellencounter=0;
                    for(int i=0;i<5;i++)
                        data[i]=1;
                          cout<<"\n\n";
                          cout<<"SHELLS RESET";
                    shelldisplay();
                    shellfilling(data);
                    cout<<"\n";
        }
        void buckshotshellss(int ch)
        {
            completedisplaypack();
             if(flag==true)
                {
                    shellfilling(data);
                    flag=false;
                }
            if(data[acount]==1 && acount>=0)
             {
                 if(ch==1)
                 {
             buckshotlives();
             shellcontrol(acount);
             acount--;
             shellencounter++;
             cout<<"\nSHELL WAS FILLED: BUCKSHOT LOST LIFE\n";
                 }
                 else if(ch==2)
                 {
                     shellcontrol(acount);
                     acount--;
                     shellencounter++;
                     shootplayer();
                       cout<<"\nSHELL WAS FILLED: PLAYER LOST LIFE\n";
                 }
                 else
                    cout<<"\nWRONG INPUT\n";
             }
             else if(acount>=0)
             {
                buckshotlivescontrol(lives);
                shellcontrol(acount);
                acount--;
                if(ch==1)
              cout<<"\nSHELL WAS EMPTY: BUCKSHOT DIDN'T DIE\n";
              else
                cout<<"\nSHELL WAS EMPTY: PLAYER DIDN'T DIE\n";
             }
             else
                buckshotnotdead();
            }
};
class Player:public virtual dataofbullets
{
   public:
       int lives=4;
       int maxbulletsp=5;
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
            shellcontrol(acount);
            cout<<"\nGAME OVER:\t\t\tYOU LOST";
            getch();
            exit(0);
            initialscreen();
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
                    acount=4;
                    shellencounter=0;
                    for(int i=0;i<5;i++)
                        data[i]=1;
                         cout<<"\n";
                         cout<<"SHELLS RESET";
                    shelldisplay();
                    shellfilling(data);

        }
        void playershellss(int ch)
        {
             if(flag==true)
                {
                    shellfilling(data);
                    flag=false;
                }
            if(data[acount]==1 && acount>=0)
             {
                 if(ch==1)
                 {

             playerlives();
             shellcontrol(acount);
             acount--;
             shellencounter++;
             cout<<"\nSHELL WAS FILLED: YOU LOST YOUR LIFE\n";
                 }
                 else if(ch==2)
                 {
                     shootbuckshot();
                     playerlivescontrol(lives);
                     shellcontrol(acount);
                     acount--;
                     shellencounter++;
                     cout<<"\nSHELL WAS FILLED: BUCKSHOT LOST HIS LIFE\n";
                 }
                 else
                    cout<<"\nWRONG INPUT\n";
             }
             else if(acount>=0)
             {
                 playerlivescontrol(lives);
              shellcontrol(acount);
              acount--;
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
    int diffic;
     void buckshotai()
    {
        int shellsfill=(maxbullets-random_number)-1;
        cout<<"\nENTER A CHOICE BUCKSHOT\n1. USE GUN ON YOURSELF\n2. USE GUN ON PLAYER\n";
        cout<<"BUCKSHOT'S CHOICE:\n";
        if(dch==1)
        {
        int least=0;
        int largest=2;
        int randomchoice=((rand() % (largest - least + 1)) + least);
        if(randomchoice==2)
        {
            cout<<"2\n";
            breakscreens();
            buckshotshellss(2);
        }
        else
        {
            cout<<"1\n";
            breakscreens();
            buckshotshellss(1);
        }
        }
                else if(dch==2)
        {
            float predict=((shellsfill+1)/((acount+1)*1.0))*100.0;
            if(predict<50)
            {
                 cout<<"1\n";
            breakscreens();
            buckshotshellss(1);
            }
            else
            {
                cout<<"2\n";
            breakscreens();
            buckshotshellss(2);
            }
        }
        else
        {
        if(shellencounter<=shellsfill)
        {
            cout<<"2\n";
            breakscreens();
            buckshotshellss(2);
        }
        else
        {
            cout<<"1\n";
            breakscreens();
            buckshotshellss(1);
        }
        }
        breakscreens();
        completedisplaypack();//using bcount +1 as bcount decreases so extra bullet will get deleted
    }
    void playerai()
    {
        cout<<"\nENTER A CHOICE PLAYER\n1. USE GUN ON YOURSELF\n2. USE GUN ON BUCKSHOT\n";
        cin>>pch;
        breakscreens();
        completedisplaypack();
        if(pch==1)
        {
            playershellss(pch);
        }
        else
        {
            playershellss(pch);
        }
        breakscreens();
        completedisplaypack();
    }
};
int main()
{
    srand(time(0));
    Start s;
    Ai a;
    buckshot b;
    Player p;
    a.onshootbuckshotsignal = [&]()   { a.buckshotlives(); };
    a.onshootplayersignal = [&]() { a.playerlives(); };
    a.completedisplaypack= [&]() { a.playerlivescontrol(a.Player::lives);a.buckshotlivescontrol(a.buckshot::lives);a.shellcontrol(a.entity::acount+1); };
    Gameplay g;
    start:
    s.startpage();
    if(s.sch==1)
    {
    s.loading();
    goback:
    g.initialscreen();
    cout<<"\t\t\t\t\t\t     FORMAT OF GAME";
    g.difficulty();
    if(g.dch!=1 && g.dch!=2 && g.dch!=3)
    {
        cout<<"WRONG INPUT";
        getch();
        goto goback;
    }
    g.shelldisplay();
    g.breakscreens();
    cout<<"\n";
    cout << "\033[s";
    for(int i=0;i<10000;i++)
        {
            a.dch=g.dch;
            a.playerai();
            a.buckshotai();
        }
    }
    else if(s.sch==2)
    {
        s.credits();
        system("cls");
                goto start;
    }
    return 0;
}
