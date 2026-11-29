#ifndef DEEP_PHARMA_DATABASE_H
#define DEEP_PHARMA_DATABASE_H

#include <vector>
#include <fstream>
#include <cstring>

struct Medicine
{
    char name[128];
    char barcode[32];
    int quantity;
    double purchasePrice;
    double salePrice;
};

class Database
{
public:
    std::vector<Medicine> medicines;

    bool save()
    {
        std::ofstream file("medicines.dat", std::ios::binary);
        if (!file) return false;

        int count = (int)medicines.size();
        file.write((char*)&count, sizeof(count));

        if (count > 0)
            file.write((char*)&medicines[0],
                       count * sizeof(Medicine));

        return file.good();
    }

    bool load()
    {
        std::ifstream file("medicines.dat", std::ios::binary);
        if (!file) return true;

        int count = 0;
        file.read((char*)&count, sizeof(count));

        if (!file || count < 0 || count > 100000)
            return false;

        medicines.resize(count);

        if (count > 0)
            file.read((char*)&medicines[0],
                      count * sizeof(Medicine));

        return file.good() || file.eof();
    }

    bool addMedicine(const Medicine& medicine)
    {
        medicines.push_back(medicine);
        return save();
    }
};

#endif
