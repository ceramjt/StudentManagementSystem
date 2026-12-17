#pragma once

class AutoSaveManager {
public:
    void start();
    void stop();
    
private:
    void saveLoop();
};