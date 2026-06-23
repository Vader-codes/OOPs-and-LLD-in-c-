// #include <bits/stdc++.h>
// using namespace std;

// class Subscriber{
//     public:
//     string name;

//     Subscriber(string n ):name(n){}

//     void notifySubscribers(const string& latestVideo){
//         cout << name << " notified " << latestVideo << endl;
//     }
// };

// class YoutubeChannel{
//     public:
//         string latestVideo;
//         vector<Subscriber*>subs;

//         void addSub(Subscriber* sub){
//             subs.push_back(sub);
//         }

//          void uploadVideo(string title){
//             latestVideo = title;
//             cout << "Video uploaded: " << title << endl;
//          }

//          void showUpdates(){
//             for(auto &sub : subs){
//                 sub->notifySubscribers(latestVideo);
//             }
//          }
// };

// int main() {
//     YoutubeChannel channel;

//     Subscriber alice("alice");
//     Subscriber henry("henry");

//     channel.addSub(&alice);
//     channel.addSub(&henry);

//     channel.uploadVideo("Design Patterns");

//     channel.showUpdates();

//     return 0;
// }


// let solve the problem by using  observer pattern

#include <bits/stdc++.h>
using namespace std;

class Isubscriber{
    public:
        virtual void update(const string& video) = 0;

        virtual ~Isubscriber() = default;
};

// concrete observers
class AppSubscribe: public  Isubscriber{
    string name;
    public:
    AppSubscribe(string n) : name(n){}
    
    void update(const string& video) override{
        cout << "[APP]" << name << " received notification " << video << endl;
    }
};

class EmailSubscriber : public Isubscriber{
    string email;

    public: 
    EmailSubscriber(string email) : email(email){}

    void update(const string& videoTitle) override{
        cout << "Email sent to " << email << " : " << videoTitle << endl;
    }
};

class SMSSubscriber: public Isubscriber{
    string phone;

    public:
    SMSSubscriber(string ph) : phone(ph){}
    

    void update(const string& videoTitle) override{
        cout << "Phone got notified" << phone << " : " << videoTitle<<  endl;

    }
};

//  subject
class YoutubeChannel{
    vector<Isubscriber*>subscribers;
    public:
    void subscribe(Isubscriber* sub ){
        subscribers.push_back(sub);
    }

     void notifySubscribers(const string& videoTitle){
        for(auto sub : subscribers){
            sub->update(videoTitle);
        }
     }

     void uploadVideo(const string& videoTitle){
         cout << "Video uploaded successfully" << videoTitle << endl;
         notifySubscribers(videoTitle);
     }
};
int main() {

    YoutubeChannel channel;

    AppSubscribe appUser("Alice");
    EmailSubscriber emailUser("ex34545.@gmail.com");
    SMSSubscriber smsUser("89r98939348");

    channel.subscribe(&appUser);
    channel.subscribe(&emailUser);
    channel.subscribe(&smsUser);

    channel.uploadVideo("Observer Pattern Explained ");

    channel.uploadVideo(" This is how observer Pattern works");

    return 0;
}