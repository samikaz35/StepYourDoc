#ifndef SYDSERVICES_H
#define SYDSERVICES_H

#include <QGuiApplication>
#include <QScreen>
#include <QPixmap>
#include <QPdfWriter>
#include <QCursor>
#include <QPainter>

class SYDServices
{
public:
    SYDServices();
    void Pause();
    void Start();
    void Resume();
    void Stop();
    void Reset();
    //void GetlstImg() const;

private:


};

#endif // SYDSERVICES_H
