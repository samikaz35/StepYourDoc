#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMessageBox>
#include <QIcon>
#include "sydservices.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private:
    Ui::MainWindow *ui;
    SYDServices* m_SYD;

public slots:

private slots:
    void btnArreteClicked();
    void btnStartClicked();
    void btnPauseClicked();
    void btnParamClicked();

};
#endif // MAINWINDOW_H
