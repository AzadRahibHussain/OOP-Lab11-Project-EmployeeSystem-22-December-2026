#ifndef DARRAY_H
#define DARRAY_H

#include <iostream>

template <typename anyType>
class DArray {
private:
    anyType* data{};
    int size{};
    int capacity{};

public:
    DArray();
    DArray(const DArray&);
    DArray(DArray&&) noexcept;

    int getSize() const;
    int getCapacity() const;

    void pushBack(const anyType&);
    anyType& operator[](int);
    const anyType& operator[](int) const;
    DArray& operator=(const DArray&);
    DArray& operator=(DArray&&) noexcept;
    bool operator==(const DArray&) const;

    ~DArray();
};

template <typename anyType>
std::ostream& operator<<(std::ostream&, const DArray<anyType>&);

template <typename anyType>
DArray<anyType>::DArray() {}

template <typename anyType>
DArray<anyType>::DArray(const DArray& rhs)
    : size{rhs.size}, capacity{rhs.capacity} {
    if (capacity > 0) {
        data = new anyType[capacity];
        for (int i{0}; i < size; i++) {
            data[i] = rhs.data[i];
        }
    }
}

template <typename anyType>
DArray<anyType>::DArray(DArray&& rhs) noexcept
    : data{rhs.data}, size{rhs.size}, capacity{rhs.capacity} {
    rhs.data = nullptr;
    rhs.size = 0;
    rhs.capacity = 0;
}

template <typename anyType>
int DArray<anyType>::getSize() const {
    return size;
}

template <typename anyType>
int DArray<anyType>::getCapacity() const {
    return capacity;
}

template <typename anyType>
anyType& DArray<anyType>::operator[](int index) {
    return data[index];
}

template <typename anyType>
const anyType& DArray<anyType>::operator[](int index) const {
    return data[index];
}

template <typename anyType>
DArray<anyType>& DArray<anyType>::operator=(const DArray& rhs) {
    if (this != &rhs) {
        anyType* newData = nullptr;
        if (rhs.capacity > 0) {
            newData = new anyType[rhs.capacity];
            for (int i{0}; i < rhs.size; i++) {
                newData[i] = rhs.data[i];
            }
        }
        delete[] data;
        data = newData;
        size = rhs.size;
        capacity = rhs.capacity;
    }
    return *this;
}

template <typename anyType>
DArray<anyType>& DArray<anyType>::operator=(DArray&& rhs) noexcept {
    if (this != &rhs) {
        delete[] data;
        data = rhs.data;
        size = rhs.size;
        capacity = rhs.capacity;
        rhs.data = nullptr;
        rhs.size = 0;
        rhs.capacity = 0;
    }
    return *this;
}

template <typename anyType>
DArray<anyType>::~DArray() {
    delete[] data;
}

template <typename anyType>
bool DArray<anyType>::operator==(const DArray& rhs) const {
    if (this == &rhs) return true;
    if (size != rhs.size) return false;
    for (int i{0}; i < size; i++) {
        if (data[i] != rhs.data[i]) {
            return false;
        }
    }
    return true;
}

template <typename anyType>
void DArray<anyType>::pushBack(const anyType& value) {
    if (size == capacity) {
        int newCapacity = (capacity == 0) ? 1 : capacity * 2;
        anyType* tempData = new anyType[newCapacity];

        for (int i{0}; i < size; i++) {
            tempData[i] = data[i];
        }
        tempData[size] = value;

        delete[] data;
        data = tempData;
        capacity = newCapacity;
    } else {
        data[size] = value;
    }
    size += 1;
}

template <typename anyType>
std::ostream& operator<<(std::ostream& out, const DArray<anyType>& obj) {
    int arrSize = obj.getSize();
    for (int i{0}; i < arrSize; i++) {
        out << obj[i] << ' ';
    }
    return out;
}

#endif
