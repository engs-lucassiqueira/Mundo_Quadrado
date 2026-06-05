#include <iostream>
using namespace std;

int main() {

    char personagem='@', mapa, movimento, sn, mapapos, matriz[17][17], pausa, opcaoCraft='0', fim=0;
    int posicaoy=8, posicaox=8;
    int gravetos=0, pedras=0, frutas=0, animais=0, arvores=0;
    int metagravetos=0, metapedras=0, metafrutas=0, metaanimais=0, metaarvores=0;
    int nivel=0, vidas=3, energia=30, iniciar=0;
    int numerosorte, semente;
    
    while(iniciar!=1){
        cout<<endl;
        cout<<endl;
        cout<<endl; 
        cout<<endl;
        cout<<endl;
        cout<<"=========================================================="<<endl;
        cout<<"----------------------------------------------------------"<<endl;
        cout<<"   E X P L O R A C A O  D O  M U N D O  Q U A D R A D O   "<<endl;
        cout<<"----------------------------------------------------------"<<endl;
        cout<<"=========================================================="<<endl;
        cout<<endl;
        cout<<endl;
        cout<<"Digite [1] para iniciar";
        cin>>iniciar;
        cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
    }

    while(nivel!=1&&nivel!=2&&nivel!=3){
        cout<<"=================================="<<endl;
        cout<<"  Exploracao do mundo Quadratico  "<<endl;
        cout<<"=================================="<<endl;
        cout<<endl;
        cout<<"Qual fase voce quer jogar? "<<endl;
        cout<<"[1] Construcao | Coletar 8 pedras e 4 arvores."<<endl;
        cout<<"[2] Comida | Coletar 1 fruta e 3 animais."<<endl;
        cout<<"[3] Luz e Calor | Coletar 4 gravetos e 2 pedras."<<endl;
        cin>>nivel;
        if(nivel==1){
            metapedras=8;
            metaarvores=4;
            mapa='.';
        }
        else if(nivel==2){
            metafrutas=1;
            metaanimais=3;
            mapa='*';
        }
        else if(nivel==3){
            metagravetos=4;
            metapedras=2;
            mapa='~';
        }
    }
    
    cout << "Digite um numero da sorte para gerar um mapa unico: ";
    cin >> numerosorte;
    semente=nivel*numerosorte;

    for(int i=0; i<17; i++){
        for(int j=0; j<17; j++){
            
            semente = (semente * 31 + 17);
            
            int chance = semente % 100;
            if(chance < 0) chance *= -1; 

            if(chance<15){
                matriz[i][j]='G';
            }
            else if(chance<30){
                matriz[i][j]='P';
            }
            else if(chance<45){
                matriz[i][j]='A';
            }
            else if(chance<55){
                matriz[i][j]='F';
            }
            else if(chance<65){
                matriz[i][j]='M';
            }
            else{
                matriz[i][j]=mapa;
            }
        }
    }

    cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
      
    matriz[posicaoy][posicaox]=mapa;
    matriz[0][0]='#';    
    matriz[0][14]='#';   
    matriz[14][0]='#';   
    matriz[14][14]='#';   
    matriz[4][4]='#';   
    matriz[4][10]='#';   
    matriz[10][4]='#';   
    matriz[10][10]='#';   
    matriz[7][2]='#';   
    matriz[7][12]='#'; 
    matriz[2][7]='#';   
    matriz[12][7]='#';     
       
    while(true){

        if(nivel==1){
            if(pedras>=8&&arvores>=4){
                fim+=1;
                break;
            }
        }
        if(nivel==2){
            if(frutas>=1&&animais>=3){
                fim+=1;
                break;
            }
        }
        if(nivel==3){
            if(gravetos>=4&&pedras>=2){
                fim+=1;
                break;
            }
        }
        if(vidas<=0){
            break;   
        }
        if(energia<=0){
            break;
        }

        cout<<" =============="<<"    "<<"=============="<<endl;
        cout<<"   Inventario  "<<"    "<<"  Objetivos   "<<endl;
        cout<<" =============="<<"    "<<"=============="<<endl;
        cout<<" Gravetos|G: "<<gravetos<<"     "<<"Gravetos|G: "<<metagravetos<<endl;
        cout<<" Pedras  |P: "<<pedras<<"     "<<"Pedras  |P: "<<metapedras<<endl;
        cout<<" Frutas  |F: "<<frutas<<"     "<<"Frutas  |F: "<<metafrutas<<endl;
        cout<<" Animais |M: "<<animais<<"     "<<"Animais |M: "<<metaanimais<<endl;
        cout<<" Arvores |A: "<<arvores<<"     "<<"Arvores |A: "<<metaarvores<<endl;
        cout<<endl;
        cout<<"    Vidas: "<<vidas<<"        "<<"Energia: "<<energia<<endl;
        cout<<endl;

        cout<<"Movimento = (W/A/S/D) + Enter"<<endl;
        cout<<"Crafting = (E) + Enter"<<endl;
        cout<<endl;

        mapapos=matriz[posicaoy][posicaox];
        matriz[posicaoy][posicaox]=personagem; 
        
        for(int i=0; i<17; i++){
            for(int j=0; j<17; j++){
                cout<<matriz[i][j]<<" ";
            }
            cout<<endl;
        }

        sn='a';

        if(mapapos=='G'){
            while(sn!='s'&&sn!='S'&&sn!='n'&&sn!='N'){
                cout<<"Deseja coletar o graveto?[S/N] ";
                cin>>sn;
                if(sn=='s'||sn=='S'){
                    gravetos++; 
                    cout<<"Voce coletou 1x graveto.";
                    mapapos=mapa;
                }
                else if(sn=='n'||sn=='N'){
                    cout<<"Voce não coletou o graveto.";
                }
            }    
        }
        else if(mapapos=='P'){
            while(sn!='s'&&sn!='S'&&sn!='n'&&sn!='N'){
                cout<<"Deseja coletar a pedra?[S/N] ";
                cin>>sn;
                if(sn=='s'||sn=='S'){
                    pedras++; 
                    cout<<"Voce coletou 1x pedra.";
                    mapapos=mapa;
                }
                else if(sn=='n'||sn=='N'){
                    cout<<"Voce não coletou a pedra.";
                }
            }
        }
        else if(mapapos=='F'){
            while(sn!='s'&&sn!='S'&&sn!='n'&&sn!='N'){
                cout<<"Deseja coletar a fruta?[S/N] ";
                cin>>sn;
                if(sn=='s'||sn=='S'){
                    frutas++; 
                    cout<<"Voce coletou 1x fruta.";
                    mapapos=mapa;
                }
                else if(sn=='n'||sn=='N'){
                    cout<<"Voce não coletou a fruta.";
                }
            }
        }
        else if(mapapos=='M'){
            while(sn!='s'&&sn!='S'&&sn!='n'&&sn!='N'){
                cout<<"Deseja coletar o animal?[S/N] ";
                cin>>sn;
                if(sn=='s'||sn=='S'){
                    animais++; 
                    cout<<"Voce coletou 1x animal.";
                    mapapos=mapa;
                }
                else if(sn=='n'||sn=='N'){
                    cout<<"Voce não coletou o animal.";
                }
            }
        }
        else if(mapapos=='A'){
            while(sn!='s'&&sn!='S'&&sn!='n'&&sn!='N'){
                cout<<"Deseja coletar a arvore?[S/N] ";
                cin>>sn;
                if(sn=='s'||sn=='S'){
                    arvores++; 
                    cout<<"Voce coletou 1x arvore.";
                    mapapos=mapa;
                }
                else if(sn=='n'||sn=='N'){
                    cout<<"Voce não coletou a arvore.";
                }
            }
        }
        else if(mapapos=='#'){
            vidas-=1;
        }

        matriz[posicaoy][posicaox]=mapapos;

        cin>>movimento;
        
        if(movimento=='w'||movimento=='W'){
            posicaoy-=1;
            energia-=1;
        }
        else if(movimento=='a'||movimento=='A'){
            posicaox-=1;
            energia-=1;
        }
        else if(movimento=='s'||movimento=='S'){
            posicaoy+=1;
            energia-=1;
        }
        else if(movimento=='d'||movimento=='D'){
            posicaox+=1;
            energia-=1;
        }

        if(posicaoy>16){
            posicaoy=16;
        }
        else if(posicaoy<0){
            posicaoy=0;
        }
        else if(posicaox>16){
            posicaox=16;
        }
        else if(posicaox<0){
            posicaox=0;
        }

        if(movimento == 'e' || movimento == 'E') {
            
            cout << "\n--- MENU DE CRAFTING ---" << endl;
            cout << "[1] Transformar 1 Fruta em +10 Energia (Possui: " << frutas << ")" << endl;
            cout << "[2] Transformar 1 Animal em +1 Vida (Possui: " << animais << ")" << endl;
            cout << "[3] Transformar 1 Arvore em +3 Gravetos (Possui: " << arvores << ")" << endl;
            cout << "[4] Sair do Crafting" << endl;
            cout << "Escolha uma opcao: ";
            cin >> opcaoCraft;

            if(opcaoCraft == '1') {
                if(frutas >= 1) {
                    frutas -= 1;
                    energia += 10;
                    cout << "\nSucesso! 1 Fruta consumida. +10 de Energia concedida!" << endl;
                } else {
                    cout << "\nVoce nao possui Frutas suficientes!" << endl;
                }
            }
            else if(opcaoCraft == '2') {
                if(animais >= 1) {
                    animais -= 1;
                    vidas += 1;
                    cout << "\nSucesso! 1 Animal consumido. +1 Vida concedida!" << endl;
                } else {
                    cout << "\nVoce nao possui Animais suficientes!" << endl;
                }
            }
            else if(opcaoCraft == '3') {
                if(arvores >= 1) {
                    arvores -= 1;
                    gravetos += 3;
                    cout << "\nSucesso! 1 Arvore processada. +3 Gravetos adicionados!" << endl;
                } else {
                    cout << "\nVoce nao possui Arvores suficientes!" << endl;
                }
            }
            else {
                cout << "\nSaindo do menu de fabricacao..." << endl;
            }
            cout << "Digite qualquer tecla e aperte Enter para continuar... ";
            cin >> pausa;
        }
        cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
    }

    if(fim==1){
        cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
        cout<<"============================="<<endl;
        cout<<"          PARABENS!          "<<endl;
        cout<<"  Voce concluiu o objetivo!  "<<endl;
        cout<<"============================="<<endl;
    }

    if(vidas<=0){
        cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
        cout<<"===============================\n";
        cout<<"   Fim de jogo! Voce perdeu!   \n";
        cout<<"      Suas vidas acabaram      \n";
        cout<<"===============================\n";
    }

    if(energia<=0){
        cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
        cout<<"===============================\n";
        cout<<"   Fim de jogo! Voce perdeu!   \n";
        cout<<"      Sua energia acabou       \n";
        cout<<"===============================\n";
    }

    return 0;
}