#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    m_SYD = new SYDServices();
    m_SYD->Start();

    ui->setupUi(this);
    ui->btnArret->setEnabled(false);

    //Connection des actions
    ui->btnArret->connect(ui->btnArret, SIGNAL(clicked(bool)),this, SLOT(btnArreteClicked()));
    ui->btnParam->connect(ui->btnParam, SIGNAL(clicked(bool)), this, SLOT(btnParamClicked()));
    ui->btnStartPause->connect(ui->btnStartPause, SIGNAL(clicked(bool)), this, SLOT(btnStartClicked()));

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnArreteClicked()
{
    QMessageBox::information(this, "Arrete", "Arret a été clicker");
}

void MainWindow::btnStartClicked()
{
    ui->btnArret->setEnabled(true);
    ui->btnStartPause->setText("Pause");
    ui->btnStartPause->setIcon(QIcon(":/icones/img/Pause.png"));
    ui->btnStartPause->disconnect(ui->btnStartPause, SIGNAL(clicked(bool)), this, SLOT(btnStartClicked()));
    ui->btnStartPause->connect(ui->btnStartPause, SIGNAL(clicked(bool)), this, SLOT(btnPauseClicked()));

    QMessageBox::information(this, "Start", "Start a été clicker");
}

void MainWindow::btnPauseClicked()
{
    ui->btnArret->setEnabled(false);
    ui->btnStartPause->setText("Reprendre");
    ui->btnStartPause->setIcon(QIcon(":/icones/img/Play.png"));
    ui->btnStartPause->disconnect(ui->btnStartPause, SIGNAL(clicked(bool)), this, SLOT(btnPauseClicked()));
    ui->btnStartPause->connect(ui->btnStartPause, SIGNAL(clicked(bool)), this, SLOT(btnStartClicked()));

    QMessageBox::information(this, "Pause", "Pause a été clicker");
}

void MainWindow::btnParamClicked()
{
    QMessageBox::information(this, "Paramètre", "Paramètre a été clicker");
}
