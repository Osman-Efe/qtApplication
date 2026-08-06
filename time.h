#ifndef TIME_H
#define TIME_H
#include <chrono>
#include <QString>

class ExecutionTimer {
    public:
        ExecutionTimer(const QString& targetFile);
        ~ExecutionTimer();
    private:
        std::chrono::high_resolution_clock::time_point startTime;
        QString fileName;
};

#endif // TIME_H

//
