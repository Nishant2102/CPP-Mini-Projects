#ifndef SHARE_H
#define SHARE_H

class Share {
private:
    char* shareName;
    int noShares;
    double buyPrice;
    char* purchaseDate;
    double sellPrice;
    char* sellDate;

public:
    Share();
    Share(const char* sN, int nS, double bP, const char* pD, double sP, const char* sD);
    ~Share();

    void setShareName(const char* sN);
    void setNoShares(int nS);
    void setBuyPrice(double bP);
    void setPurchaseDate(const char* pD);
    void setSellPrice(double sP);
    void setSellDate(const char* sD);

    const char* getShareName() const;
    int getNoShares() const;
    double getBuyPrice() const;
    const char* getPurchaseDate() const;
    double getSellPrice() const;
    const char* getSellDate() const;
};

#endif