#include "mainwindow.h"
#include <QScrollArea>
#include <QGraphicsDropShadowEffect>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setupUI();
    applyStyles();
    
    setWindowTitle("Personal Information Manager");
    resize(800, 900);
}

MainWindow::~MainWindow()
{
}

void MainWindow::setupUI()
{
    // Create central widget with scroll area
    QWidget *centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);
    
    QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);
    mainLayout->setContentsMargins(20, 20, 20, 20);
    mainLayout->setSpacing(20);
    
    // Header
    QLabel *headerLabel = new QLabel("Personal Information Form");
    headerLabel->setObjectName("headerLabel");
    headerLabel->setAlignment(Qt::AlignCenter);
    mainLayout->addWidget(headerLabel);
    
    // Subtitle
    QLabel *subtitleLabel = new QLabel("Please fill in your details below");
    subtitleLabel->setObjectName("subtitleLabel");
    subtitleLabel->setAlignment(Qt::AlignCenter);
    mainLayout->addWidget(subtitleLabel);
    
    // Spacer
    mainLayout->addSpacing(20);
    
    // Personal Information Section
    QGridLayout *personalInfoLayout = new QGridLayout();
    personalInfoLayout->setSpacing(15);
    
    QLabel *firstNameLabel = new QLabel("First Name:");
    firstNameLabel->setObjectName("fieldLabel");
    firstNameEdit = new QLineEdit();
    firstNameEdit->setPlaceholderText("Enter your first name");
    firstNameEdit->setObjectName("inputField");
    
    QLabel *lastNameLabel = new QLabel("Last Name:");
    lastNameLabel->setObjectName("fieldLabel");
    lastNameEdit = new QLineEdit();
    lastNameEdit->setPlaceholderText("Enter your last name");
    lastNameEdit->setObjectName("inputField");
    
    QLabel *dobLabel = new QLabel("Date of Birth:");
    dobLabel->setObjectName("fieldLabel");
    dobEdit = new QDateEdit();
    dobEdit->setCalendarPopup(true);
    dobEdit->setDate(QDate::currentDate().addYears(-25));
    dobEdit->setDisplayFormat("MM/dd/yyyy");
    dobEdit->setObjectName("inputField");
    
    QLabel *genderLabel = new QLabel("Gender:");
    genderLabel->setObjectName("fieldLabel");
    genderCombo = new QComboBox();
    genderCombo->addItems({"Select", "Male", "Female", "Other", "Prefer not to say"});
    genderCombo->setObjectName("inputField");
    
    personalInfoLayout->addWidget(firstNameLabel, 0, 0);
    personalInfoLayout->addWidget(firstNameEdit, 0, 1);
    personalInfoLayout->addWidget(lastNameLabel, 0, 2);
    personalInfoLayout->addWidget(lastNameEdit, 0, 3);
    personalInfoLayout->addWidget(dobLabel, 1, 0);
    personalInfoLayout->addWidget(dobEdit, 1, 1);
    personalInfoLayout->addWidget(genderLabel, 1, 2);
    personalInfoLayout->addWidget(genderCombo, 1, 3);
    
    QWidget *personalSection = createFormSection("Personal Information", personalInfoLayout);
    mainLayout->addWidget(personalSection);
    
    // Contact Information Section
    QGridLayout *contactLayout = new QGridLayout();
    contactLayout->setSpacing(15);
    
    QLabel *emailLabel = new QLabel("Email:");
    emailLabel->setObjectName("fieldLabel");
    emailEdit = new QLineEdit();
    emailEdit->setPlaceholderText("example@email.com");
    emailEdit->setObjectName("inputField");
    
    QLabel *phoneLabel = new QLabel("Phone:");
    phoneLabel->setObjectName("fieldLabel");
    phoneEdit = new QLineEdit();
    phoneEdit->setPlaceholderText("(555) 123-4567");
    phoneEdit->setObjectName("inputField");
    
    QLabel *mobileLabel = new QLabel("Mobile:");
    mobileLabel->setObjectName("fieldLabel");
    mobileEdit = new QLineEdit();
    mobileEdit->setPlaceholderText("(555) 987-6543");
    mobileEdit->setObjectName("inputField");
    
    contactLayout->addWidget(emailLabel, 0, 0);
    contactLayout->addWidget(emailEdit, 0, 1, 1, 3);
    contactLayout->addWidget(phoneLabel, 1, 0);
    contactLayout->addWidget(phoneEdit, 1, 1);
    contactLayout->addWidget(mobileLabel, 1, 2);
    contactLayout->addWidget(mobileEdit, 1, 3);
    
    QWidget *contactSection = createFormSection("Contact Information", contactLayout);
    mainLayout->addWidget(contactSection);
    
    // Address Section
    QGridLayout *addressLayout = new QGridLayout();
    addressLayout->setSpacing(15);
    
    QLabel *streetLabel = new QLabel("Street Address:");
    streetLabel->setObjectName("fieldLabel");
    streetEdit = new QLineEdit();
    streetEdit->setPlaceholderText("123 Main Street");
    streetEdit->setObjectName("inputField");
    
    QLabel *cityLabel = new QLabel("City:");
    cityLabel->setObjectName("fieldLabel");
    cityEdit = new QLineEdit();
    cityEdit->setPlaceholderText("City name");
    cityEdit->setObjectName("inputField");
    
    QLabel *stateLabel = new QLabel("State/Province:");
    stateLabel->setObjectName("fieldLabel");
    stateEdit = new QLineEdit();
    stateEdit->setPlaceholderText("State or Province");
    stateEdit->setObjectName("inputField");
    
    QLabel *zipLabel = new QLabel("ZIP/Postal Code:");
    zipLabel->setObjectName("fieldLabel");
    zipEdit = new QLineEdit();
    zipEdit->setPlaceholderText("12345");
    zipEdit->setObjectName("inputField");
    
    QLabel *countryLabel = new QLabel("Country:");
    countryLabel->setObjectName("fieldLabel");
    countryCombo = new QComboBox();
    countryCombo->addItems({"Select Country", "United States", "Canada", "United Kingdom", 
                            "Australia", "Germany", "France", "Japan", "China", "India", "Other"});
    countryCombo->setObjectName("inputField");
    
    addressLayout->addWidget(streetLabel, 0, 0);
    addressLayout->addWidget(streetEdit, 0, 1, 1, 3);
    addressLayout->addWidget(cityLabel, 1, 0);
    addressLayout->addWidget(cityEdit, 1, 1);
    addressLayout->addWidget(stateLabel, 1, 2);
    addressLayout->addWidget(stateEdit, 1, 3);
    addressLayout->addWidget(zipLabel, 2, 0);
    addressLayout->addWidget(zipEdit, 2, 1);
    addressLayout->addWidget(countryLabel, 2, 2);
    addressLayout->addWidget(countryCombo, 2, 3);
    
    QWidget *addressSection = createFormSection("Address", addressLayout);
    mainLayout->addWidget(addressSection);
    
    // Additional Notes Section
    QVBoxLayout *notesLayout = new QVBoxLayout();
    notesLayout->setSpacing(10);
    
    QLabel *notesLabel = new QLabel("Additional Notes:");
    notesLabel->setObjectName("fieldLabel");
    notesEdit = new QTextEdit();
    notesEdit->setPlaceholderText("Any additional information you'd like to provide...");
    notesEdit->setObjectName("inputField");
    notesEdit->setMaximumHeight(100);
    
    notesLayout->addWidget(notesLabel);
    notesLayout->addWidget(notesEdit);
    
    QWidget *notesSection = createFormSection("Additional Information", notesLayout);
    mainLayout->addWidget(notesSection);
    
    // Buttons
    QHBoxLayout *buttonLayout = new QHBoxLayout();
    buttonLayout->setSpacing(15);
    buttonLayout->addStretch();
    
    clearButton = new QPushButton("Clear Form");
    clearButton->setObjectName("clearButton");
    clearButton->setMinimumSize(140, 45);
    clearButton->setCursor(Qt::PointingHandCursor);
    
    submitButton = new QPushButton("Submit Information");
    submitButton->setObjectName("submitButton");
    submitButton->setMinimumSize(180, 45);
    submitButton->setCursor(Qt::PointingHandCursor);
    
    buttonLayout->addWidget(clearButton);
    buttonLayout->addWidget(submitButton);
    buttonLayout->addStretch();
    
    mainLayout->addSpacing(10);
    mainLayout->addLayout(buttonLayout);
    mainLayout->addStretch();
    
    // Connect signals
    connect(submitButton, &QPushButton::clicked, this, &MainWindow::onSubmitClicked);
    connect(clearButton, &QPushButton::clicked, this, &MainWindow::onClearClicked);
}

QWidget* MainWindow::createFormSection(const QString& title, QLayout* formLayout)
{
    QFrame *sectionFrame = new QFrame();
    sectionFrame->setObjectName("sectionFrame");
    
    QVBoxLayout *sectionLayout = new QVBoxLayout(sectionFrame);
    sectionLayout->setContentsMargins(20, 20, 20, 20);
    sectionLayout->setSpacing(15);
    
    QLabel *sectionTitle = new QLabel(title);
    sectionTitle->setObjectName("sectionTitle");
    sectionLayout->addWidget(sectionTitle);
    
    // Add separator line
    QFrame *line = new QFrame();
    line->setFrameShape(QFrame::HLine);
    line->setFrameShadow(QFrame::Sunken);
    line->setObjectName("separator");
    sectionLayout->addWidget(line);
    
    sectionLayout->addLayout(formLayout);
    
    // Add shadow effect
    QGraphicsDropShadowEffect *shadow = new QGraphicsDropShadowEffect();
    shadow->setBlurRadius(15);
    shadow->setXOffset(0);
    shadow->setYOffset(3);
    shadow->setColor(QColor(0, 0, 0, 50));
    sectionFrame->setGraphicsEffect(shadow);
    
    return sectionFrame;
}

void MainWindow::applyStyles()
{
    QString styleSheet = R"(
        QMainWindow {
            background: qlineargradient(x1:0, y1:0, x2:1, y2:1,
                                       stop:0 #f5f7fa, stop:1 #c3cfe2);
        }
        
        #headerLabel {
            font-size: 32px;
            font-weight: bold;
            color: #2c3e50;
            padding: 10px;
        }
        
        #subtitleLabel {
            font-size: 14px;
            color: #7f8c8d;
            padding: 5px;
        }
        
        #sectionFrame {
            background-color: white;
            border-radius: 10px;
            border: 1px solid #e0e0e0;
        }
        
        #sectionTitle {
            font-size: 18px;
            font-weight: bold;
            color: #34495e;
        }
        
        #separator {
            color: #e0e0e0;
        }
        
        #fieldLabel {
            font-size: 13px;
            font-weight: 600;
            color: #34495e;
        }
        
        #inputField {
            padding: 10px;
            border: 2px solid #e0e0e0;
            border-radius: 6px;
            background-color: #ffffff;
            font-size: 13px;
            color: #2c3e50;
        }
        
        #inputField:focus {
            border: 2px solid #3498db;
            background-color: #f8f9fa;
        }
        
        QLineEdit#inputField:hover,
        QComboBox#inputField:hover,
        QDateEdit#inputField:hover,
        QTextEdit#inputField:hover {
            border: 2px solid #95a5a6;
        }
        
        QComboBox#inputField::drop-down {
            border: none;
            width: 30px;
        }
        
        QComboBox#inputField::down-arrow {
            image: none;
            border-left: 5px solid transparent;
            border-right: 5px solid transparent;
            border-top: 5px solid #7f8c8d;
            margin-right: 10px;
        }
        
        #submitButton {
            background: qlineargradient(x1:0, y1:0, x2:0, y2:1,
                                       stop:0 #3498db, stop:1 #2980b9);
            color: white;
            border: none;
            border-radius: 8px;
            font-size: 14px;
            font-weight: bold;
            padding: 12px 24px;
        }
        
        #submitButton:hover {
            background: qlineargradient(x1:0, y1:0, x2:0, y2:1,
                                       stop:0 #5dade2, stop:1 #3498db);
        }
        
        #submitButton:pressed {
            background: #2471a3;
        }
        
        #clearButton {
            background-color: #ecf0f1;
            color: #34495e;
            border: 2px solid #bdc3c7;
            border-radius: 8px;
            font-size: 14px;
            font-weight: bold;
            padding: 12px 24px;
        }
        
        #clearButton:hover {
            background-color: #bdc3c7;
            border: 2px solid #95a5a6;
        }
        
        #clearButton:pressed {
            background-color: #95a5a6;
        }
        
        QTextEdit#inputField {
            padding: 10px;
            border: 2px solid #e0e0e0;
            border-radius: 6px;
        }
        
        QDateEdit#inputField::drop-down {
            border: none;
            width: 30px;
        }
        
        QDateEdit#inputField::down-arrow {
            image: none;
            border-left: 5px solid transparent;
            border-right: 5px solid transparent;
            border-top: 5px solid #7f8c8d;
            margin-right: 10px;
        }
    )";
    
    setStyleSheet(styleSheet);
}

void MainWindow::onSubmitClicked()
{
    // Validate required fields
    if (firstNameEdit->text().isEmpty() || lastNameEdit->text().isEmpty()) {
        QMessageBox::warning(this, "Validation Error", 
                           "Please enter both first name and last name.");
        return;
    }
    
    if (emailEdit->text().isEmpty()) {
        QMessageBox::warning(this, "Validation Error", 
                           "Please enter an email address.");
        return;
    }
    
    // Create summary message
    QString summary = "Personal Information Submitted:\n\n";
    summary += "Name: " + firstNameEdit->text() + " " + lastNameEdit->text() + "\n";
    summary += "Date of Birth: " + dobEdit->date().toString("MM/dd/yyyy") + "\n";
    summary += "Gender: " + genderCombo->currentText() + "\n\n";
    summary += "Email: " + emailEdit->text() + "\n";
    summary += "Phone: " + phoneEdit->text() + "\n";
    summary += "Mobile: " + mobileEdit->text() + "\n\n";
    summary += "Address:\n";
    summary += streetEdit->text() + "\n";
    summary += cityEdit->text() + ", " + stateEdit->text() + " " + zipEdit->text() + "\n";
    summary += countryCombo->currentText() + "\n";
    
    if (!notesEdit->toPlainText().isEmpty()) {
        summary += "\nNotes: " + notesEdit->toPlainText();
    }
    
    QMessageBox::information(this, "Success", summary);
}

void MainWindow::onClearClicked()
{
    // Clear all fields
    firstNameEdit->clear();
    lastNameEdit->clear();
    emailEdit->clear();
    phoneEdit->clear();
    mobileEdit->clear();
    dobEdit->setDate(QDate::currentDate().addYears(-25));
    genderCombo->setCurrentIndex(0);
    streetEdit->clear();
    cityEdit->clear();
    stateEdit->clear();
    zipEdit->clear();
    countryCombo->setCurrentIndex(0);
    notesEdit->clear();
    
    QMessageBox::information(this, "Form Cleared", "All fields have been cleared.");
}
