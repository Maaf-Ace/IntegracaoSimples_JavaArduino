import jssc.SerialPort;
import jssc.SerialPortException;
import java.util.Scanner;

public class App {

    public static void main(String[] args) {
        
        int escolha, controle = 1;
        Scanner leia = new Scanner(System.in);
        SerialPort serialPort = new SerialPort("COM3");

        try {
            serialPort.openPort();
            serialPort.setParams(9600, 8, 1, 0);

            while (controle != 0) {
                System.out.printf("Deseja Acender a Luz?\n(1) Sim\n(2) Não\n(3) Sair\n\nEscolha: ");
                escolha = leia.nextInt();
                
                if (escolha == 1) {
                    serialPort.writeString("1");
                } else if (escolha == 2) { 
                    serialPort.writeString("0");
                } else if (escolha == 3) {
                    controle = 0;
                }
                
            }

            serialPort.closePort();
            leia.close();

        } catch (SerialPortException ex) {
            System.out.println(ex);
        }
    }
}
