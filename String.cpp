#include "String.h"

void String::copyData(const char* source, char* dest) {
    if (!source || !dest) return;
    int i{0};
    while (source[i] != '\0') {
        dest[i] = source[i];
        ++i;
    }
    dest[i] = '\0';
}

int String::findLength(const char* str) {
    if (!str) return 0;
    int len{0};
    while (str[len] != '\0') {
        ++len;
    }
    return len;
}

String::String() : data{new char[1]{'\0'}}, length{0} {}

String::String(const char* inputData) {
    length = findLength(inputData);
    data = new char[length + 1];
    if (inputData) {
        copyData(inputData, data);
    } else {
        data[0] = '\0';
    }
}

String::String(const String& strObj) : length{strObj.length} {
    data = new char[length + 1];
    if (strObj.data) {
        copyData(strObj.data, data);
    } else {
        data[0] = '\0';
    }
}

String::String(String&& strObj) noexcept
    : data{strObj.data}, length{strObj.length} {
    strObj.data = nullptr;
    strObj.length = 0;
}

String& String::operator=(const String& rhs) {
    if (this != &rhs) {
        char* newData = new char[rhs.length + 1];
        if (rhs.data) {
            copyData(rhs.data, newData);
        } else {
            newData[0] = '\0';
        }
        delete[] data;
        data = newData;
        length = rhs.length;
    }
    return *this;
}

String& String::operator=(String&& rhs) noexcept {
    if (this != &rhs) {
        delete[] data;
        data = rhs.data;
        length = rhs.length;
        rhs.data = nullptr;
        rhs.length = 0;
    }
    return *this;
}

String::~String() {
    delete[] data;
}

const char* String::getData() const {
    return data ? data : "";
}

int String::getLength() const {
    return length;
}

char& String::operator[](int index) {
    return data[index];
}

const char& String::operator[](int index) const {
    return data[index];
}

std::ostream& operator<<(std::ostream& out, const String& obj) {
    out << obj.getData();
    return out;
}
