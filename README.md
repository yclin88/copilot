# Personal Information Manager - Qt Application

A modern, fancy Qt-based desktop application for managing personal information. This application provides an intuitive user interface for inputting and managing personal details including name, contact information, address, and additional notes.

## Features

- **Modern UI Design**: Beautiful gradient background with card-based sections
- **Comprehensive Form Fields**:
  - Personal Information (First Name, Last Name, Date of Birth, Gender)
  - Contact Information (Email, Phone, Mobile)
  - Address (Street, City, State, ZIP, Country)
  - Additional Notes
- **Form Validation**: Required field validation before submission
- **Responsive Layout**: Clean and organized form sections with visual separation
- **Interactive Elements**: Hover effects, focus states, and smooth interactions
- **Clear & Submit Actions**: Easy-to-use buttons for form management

## Requirements

- Qt 5.15 or higher
- C++11 compatible compiler
- qmake build system

## Installation

### Ubuntu/Debian
```bash
sudo apt-get update
sudo apt-get install qtbase5-dev qt5-qmake qtbase5-dev-tools
```

### macOS
```bash
brew install qt@5
```

### Windows
Download and install Qt from the [official Qt website](https://www.qt.io/download)

## Building the Application

1. Clone the repository:
```bash
git clone https://github.com/yclin88/copilot.git
cd copilot
```

2. Generate Makefile using qmake:
```bash
qmake PersonalInfoApp.pro
```

3. Build the application:
```bash
make
```

4. Run the application:
```bash
./PersonalInfoApp
```

## Usage

1. Launch the application
2. Fill in your personal information in the form fields
3. All fields with asterisks are required
4. Click "Submit Information" to view a summary of entered data
5. Click "Clear Form" to reset all fields

## Project Structure

```
.
├── PersonalInfoApp.pro    # Qt project file
├── main.cpp               # Application entry point
├── mainwindow.h           # Main window header
├── mainwindow.cpp         # Main window implementation
└── README.md              # This file
```

## UI Components

- **Personal Information Section**: Captures basic personal details
- **Contact Information Section**: Email and phone numbers
- **Address Section**: Complete mailing address
- **Additional Information**: Text area for extra notes
- **Action Buttons**: Submit and Clear form actions

## Styling

The application uses Qt stylesheets for a modern appearance:
- Gradient background
- Card-based form sections with shadows
- Smooth hover and focus effects
- Professional color scheme

## License

This project is open source and available under the MIT License.