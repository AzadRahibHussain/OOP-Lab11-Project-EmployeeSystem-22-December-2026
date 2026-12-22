#ifndef STRING_H
#define STRING_H

#include <iostream>

class String {
private:
    char* data{};
    int length{};

    static void copyData(const char* source, char* dest);
    static int findLength(const char* str);

public:
    String();
    String(const char* inputData);
    String(const String& strObj);
    String(String&& strObj) noexcept;

    String& operator=(const String& rhs);
    String& operator=(String&& rhs) noexcept;
    ~String();

    const char* getData() const;
    int getLength() const;

    char& operator[](int index);
    const char& operator[](int index) const;
};

std::ostream& operator<<(std::ostream& out, const String& obj);

#endif
