#include <iostream>
#include <iomanip>

class RekeningBank
{
private:
    double saldo;

public:
    RekeningBank(double saldoAwal)
    {
        saldo = saldoAwal;
    }

    void printSaldo()
    {
        std::cout << "Saldo: " << saldo << std::endl;
    }

    void setor(double jumlah)
    {
        saldo += jumlah;
        std::cout << "Uang sebesar Rp" << jumlah << " berhasil disetor." << std::endl;
    }

    void tarik(double jumlah)
    {
        if (jumlah > saldo)
        {
            std::cout << "Penarikan Gagal!! \nSaldo tidak cukup!" << std::endl;
        }
        else
        {
            saldo -= jumlah;
            std::cout << "Uang sebesar Rp" << jumlah << " berhasil ditarik." << std::endl;
        }
    }
};

int main()
{
    std::cout << std::fixed << std::setprecision(0);

    RekeningBank rekening1(1000000);
    rekening1.printSaldo();
    rekening1.setor(500000);
    rekening1.printSaldo();
    rekening1.tarik(2000000);
    rekening1.printSaldo();
    rekening1.tarik(300000);
    rekening1.printSaldo();
    return 0;
}