#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void tampilkanMenu(){
    cout<<"==============================="<<endl;
    cout<<"Toko Serba Ada"<<endl;
    cout<<"==============================="<<endl;
    cout<<"1. buku tulis    -Rp 5.000"<<endl;
    cout<<"2. pulpen gel    -Rp 3.000"<<endl;
    cout<<"3. Penghapus     -Rp 4.000"<<endl;
    cout<<"4. penggaris     -Rp 3.000"<<endl;
    cout<<"5. Selesai & hitung total"<<endl;
    
}

int main ()
{
    int pilihan =0;
    int jumlah =0;
    long totalBelanja=0;
    bool selesai =false;

    cout<<"selamat datanng di program perbelanjaan dasar!\n"<<endl;
    while(!selesai){
        tampilkanMenu();
        cout<<"pilih nomor barang (1-5) : ";
        cin>>pilihan;

        switch(pilihan){
            case 1:
                cout<<"masukkan jumlah buku tulis: ";
                cin>>jumlah;
                totalBelanja += 5000 *jumlah;
                cout<<">>berhasil ditambahkan!\n"<<endl;
                break;
            case 2:
                cout<<"masukkan jumlah pulpen gel: ";
                cin>>jumlah;
                totalBelanja +=3000 * jumlah;
                cout<<">>berhasil ditambahkan!\n"<<endl;
                break;
            case 3:
                cout<<"masukkan jumlah penghapus: ";
                cin>>jumlah;
                totalBelanja +=4000 * jumlah;
                cout<<">>berhasil ditambahkan!\n"<<endl;
                break;
            case 4:
                cout<<"masukkan jumlah penggaris: ";
                cin>>jumlah;
                totalBelanja += 3000 * jumlah;
                cout<<">>berhasil ditambahkan!\n"<<endl;
                break;
            case 5:
                selesai=true;
                break;
            default:
                cout<<">> pilihan tidak valid, silahkan coba lagi!\n"<<endl;
                break;


        }
    }
    long diskon =0;

    if(totalBelanja > 50000){
        diskon  =totalBelanja * 0.10;
    }
    long totalBayar = totalBelanja-diskon;
    long uangBayar=0;

    cout<<"\n=================================="<<endl;
    cout<<"         rincian pembayaran         "<<endl;
    cout<<"===================================="<<endl;
    cout<<"total belanja : Rp "<<totalBelanja<<endl;
    cout<<"diskon : Rp "<<diskon<<endl;
    cout<<"total tagihan : Rp "<<totalBayar<<endl;
    cout<<"====================================="<<endl;

    do{
        cout<<"mauskkan uang pembayaran: Rp ";
        cin>>uangBayar;
        if(uangBayar < totalBayar){
            cout<<">> uang tidak cukup! kurang Rp "<<(totalBayar-uangBayar)<<endl;
        }     
    }while (uangBayar<totalBayar);
    long kembalian = uangBayar - totalBayar;
    cout<<"Kembalian    : Rp"<<kembalian<<endl;
    cout<<"\nTerimakasih telah belanja"<<endl;

    return 0;
    
    

}