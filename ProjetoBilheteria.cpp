		#include <iostream>
		using namespace std;
		
		int main() {
		    const int fileiras = 15;
		    const int poltronas = 40;
			int opcao;
		    double precoIngresso;
		    int teatro[fileiras][poltronas];
		
		    // setando as poltronas como 0 para validar se esta vazia dps
		    for (int i = 0; i < fileiras; i++) {
		        for (int j = 0; j < poltronas; j++) {
		            teatro[i][j] = 0; // 0 = poltrona vazia
		        }
		    }
			//Switch case para o menu de escolha
		   do {
		        cout << "\n--- Bilheteria ---\n";
		        cout << "0. Finalizar\n";
		        cout << "1. Reservar poltrona\n";
		        cout << "2. Mapa de ocupacao\n";
		        cout << "3. Faturamento\n";
		        cout << "Escolha uma opcao: ";
		        cin >> opcao;
		
		        switch(opcao) {
		        	//1 = fazer reserva
		            case 1: {
		                int f, p;
		                cout << "Digite a fileira (1 a 15): ";
		                cin >> f;
		                cout << "Digite a poltrona (1 a 40): ";
		                cin >> p;
						//if para verificar se ta livre ou n e ou se ja esta ocupada
		                if (f >= 1 && f <= fileiras && p >= 1 && p <= poltronas) {
		                    if (teatro[f-1][p-1] == 0) {
		                        teatro[f-1][p-1] = 1;
		                        cout << "Sucesso na operação de reserva!\n";
		                    } else {
		                        cout << "Poltrona ja ocupada!\n";
		                    }
		                } else {
		                    cout << "Posicao invalida!\n";
		                }
		                break;
		            }
		            //mapeamento das poltronas: . para vago e # e ocupado 
		            case 2: {
		                cout << "\nMapa de ocupacao (. = vago, # = ocupado):\n";
		                for (int i = 0; i < fileiras; i++) {
		                    for (int j = 0; j < poltronas; j++) {
		                    	if (teatro[i][j] == 0){
									cout << "# ";
								}
		                        else {
									cout << ". ";
		                    }
		                    
							}
		                    cout << endl;
		                }
		                break;
		            }
		            //opcao de faturamento
			           case 3: {
			    int ocupadas = 0;
			    double faturamento = 0.0;
			
			    for (int i = 0; i < fileiras; i++) {
			        for (int j = 0; j < poltronas; j++) {
			            if (teatro[i][j] == 1) {
			                ocupadas++;
			                // if para setar o preco conforme a fileira 
			                if (i < 5) {              // fileiras 1 a 5
			                    faturamento += 50.0;
			                } else if (i < 10) {      // fileiras 6 a 10
			                    faturamento += 30.0;
			                } else {                  // fileiras 11 a 15
			                    faturamento += 15.0;
			                }
			            }
			        }
			    }
		
		    cout << "Qtde de lugares ocupados: " << ocupadas << endl;
		    cout << "Valor da bilheteria: R$ " << faturamento << endl;
		    break;
		}
					//encerra o sistema
		            case 0:
		                cout << "Finalizando sistema...\n";
		                break;
		            default:
		                cout << "Opcao invalida!\n";
		        }
		    } while(opcao != 0);
		
		    return 0;
		}
		
