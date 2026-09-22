#include "Share.h"
#include <cstring>

Share::Share() : shareName(nullptr), noShares(0), buyPrice(0.0), purchaseDate(nullptr), sellPrice(0.0), sellDate(nullptr) {}

Share::Share(const char* sN, int nS, double bP, const char* pD, double sP, const char* sD) : noShares(nS), buyPrice(bP), sellPrice(sP) {
    shareName = sN ? strcpy(new char[strlen(sN) + 1], sN) : nullptr;
    purchaseDate = pD ? strcpy(new char[strlen(pD) + 1], pD) : nullptr;
    sellDate = sD ? strcpy(new char[strlen(sD) + 1], sD) : nullptr;
}

Share::~Share() {
    delete[] shareName;
    delete[] purchaseDate;
    delete[] sellDate;
}

void Share::setShareName(const char* sN) {
    delete[] shareName;
    shareName = sN ? strcpy(new char[strlen(sN) + 1], sN) : nullptr;
}
void Share::setNoShares(int nS) { noShares = nS; }
void Share::setBuyPrice(double bP) { buyPrice = bP; }
void Share::setPurchaseDate(const char* pD) {
    delete[] purchaseDate;
    purchaseDate = pD ? strcpy(new char[strlen(pD) + 1], pD) : nullptr;
}
void Share::setSellPrice(double sP) { sellPrice = sP; }
void Share::setSellDate(const char* sD) {
    delete[] sellDate;
    sellDate = sD ? strcpy(new char[strlen(sD) + 1], sD) : nullptr;
}

const char* Share::getShareName() const { return shareName; }
int Share::getNoShares() const { return noShares; }
double Share::getBuyPrice() const { return buyPrice; }
const char* Share::getPurchaseDate() const { return purchaseDate; }
double Share::getSellPrice() const { return sellPrice; }
const char* Share::getSellDate() const { return sellDate; }