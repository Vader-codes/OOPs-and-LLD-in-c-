#include <bits/stdc++.h>
using namespace std;

class Logger{
 private:
     static Logger *instance;
     Logger() {} // private constructor

 public:
   static  Logger* getLogger()
     {
         if (instance == nullptr)
         {
             instance = new Logger();
         }
         return instance;
     }
    public:
    void log(string msg){
        cout << msg << endl;
    }
    
};
// initalizie a static member
Logger *Logger ::instance = nullptr;

class Application{
    public:
    void run(){
        Logger* logger = Logger::getLogger();
        logger->log("Application started.");
    }
};
class Instagram{
    public:
    void run(){
        Logger *logger = Logger::getLogger();
        logger->log("Instagram started.");
    }
};
int main() {
    Application app;
    app.run();
    Logger *l1 = Logger ::getLogger();
    
    Instagram insta;
    insta.run();
    Logger *l2 = Logger ::getLogger();

    return 0;
}