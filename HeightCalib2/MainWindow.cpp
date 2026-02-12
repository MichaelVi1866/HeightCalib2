#include "MainWindow.h"

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
{   
    // 1. basic window settings
    this->setWindowTitle("HgtCalibIPC");
    this->resize(800, 600);

    // 2. create central widget (required for QMainWindow)
    QWidget* centralWidget = new QWidget(this);
    this->setCentralWidget(centralWidget);

    // 3. Main vertical layout for central widget
    QVBoxLayout* mainLayout = new QVBoxLayout(centralWidget);
    mainLayout->setSpacing(20);
    mainLayout->setContentsMargins(30, 30, 30, 30);

    // 4. PLC communication configuration area
    QGroupBox* connGroup = new QGroupBox("PLC Communication Configuration", this);
    QHBoxLayout* connLayout = new QHBoxLayout(connGroup);
    QLabel* ipLabel = new QLabel("PLC IP:", this);
    QLineEdit* ipEdit = new QLineEdit("192.168.1.100", this);
    QLabel* portLabel = new QLabel("Port: ", this);
    QLineEdit* portEdit = new QLineEdit("8080", this);
    QPushButton* connBtn = new QPushButton("Connect PLC", this);
    connLayout->addWidget(ipLabel);
    connLayout->addWidget(ipEdit);
    connLayout->addWidget(portLabel);
    connLayout->addWidget(portEdit);
    connLayout->addWidget(connBtn);
    mainLayout->addWidget(connGroup);

    // 5. Height calibration result display area
    QGroupBox* resultGroup = new QGroupBox("Height Calibration Results", this);
    QVBoxLayout* resultLayout = new QVBoxLayout(resultGroup);
    QLabel* minDistLabel = new QLabel("Minimum Distance: 0.000 mm", this);
    QLabel* maxDistLabel = new QLabel("Maximum Distance: 0.000 mm", this);
    QLabel* tiltLabel = new QLabel("Tilt Degree: 0.000 mm", this);
    QLabel* distResultLabel = new QLabel("Distance Check: Not Detected", this);
    distResultLabel->setStyleSheet("color: gray;");
    QLabel* tiltResultLabel = new QLabel("Tilt Check: not Detected", this);
    tiltResultLabel->setStyleSheet("color: gray;");
    resultLayout->addWidget(minDistLabel);
    resultLayout->addWidget(maxDistLabel);
    resultLayout->addWidget(tiltLabel);
    resultLayout->addWidget(distResultLabel);
    resultLayout->addWidget(tiltResultLabel);
    mainLayout->addWidget(resultGroup);

    // Bind button click event (example logic)
    connect(connBtn, &QPushButton::clicked, this, [=]() {
        connBtn->setText(connBtn->text() == "Connect PLC" ? "Disconnect PLC" : "Connect PLC");
        });
}   
    
MainWindow::~MainWindow()
{
    // No need to release manually for hand-coded UI
    // Qt parent-child object mechanism manages memory automatically
}

    

