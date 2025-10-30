#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLineEdit>
#include <QTextEdit>
#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QGridLayout>
#include <QFrame>
#include <QComboBox>
#include <QDateEdit>
#include <QMessageBox>

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onSubmitClicked();
    void onClearClicked();

private:
    void setupUI();
    void applyStyles();
    QWidget* createFormSection(const QString& title, QLayout* formLayout);
    
    // Form fields
    QLineEdit *firstNameEdit;
    QLineEdit *lastNameEdit;
    QLineEdit *emailEdit;
    QLineEdit *phoneEdit;
    QLineEdit *mobileEdit;
    QDateEdit *dobEdit;
    QComboBox *genderCombo;
    QLineEdit *streetEdit;
    QLineEdit *cityEdit;
    QLineEdit *stateEdit;
    QLineEdit *zipEdit;
    QComboBox *countryCombo;
    QTextEdit *notesEdit;
    
    QPushButton *submitButton;
    QPushButton *clearButton;
};

#endif // MAINWINDOW_H
