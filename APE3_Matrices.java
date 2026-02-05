import java.util.Scanner;

public class APE3_Matrices {

    private static final int FILAS = 2;
    private static final int COLUMNAS = 3;

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int[][] A = new int[FILAS][COLUMNAS];
        int[][] B = new int[FILAS][COLUMNAS];

        System.out.println("=== APE 3: Operaciones con Matrices 2x3 ===");

        System.out.println("\nIngrese los valores de la matriz A:");
        completarMatrices(sc, A);

        System.out.println("\nIngrese los valores de la matriz B:");
        completarMatrices(sc, B);

        System.out.println("\nMatriz A:");
        mostrarResultado(A);

        System.out.println("\nMatriz B:");
        mostrarResultado(B);

        int[][] suma = sumaMatriz(A, B);
        int[][] resta = restaMatriz(A, B);
        int[][] multiplicacion = multiplicacionMatriz(A, B);

        System.out.println("\nResultado Suma (A + B):");
        mostrarResultado(suma);

        System.out.println("\nResultado Resta (A - B):");
        mostrarResultado(resta);

        System.out.println("\nResultado Multiplicación elemento a elemento (A * B):");
        mostrarResultado(multiplicacion);

        sc.close();
    }

    public static void completarMatrices(Scanner sc, int[][] matriz) {
        for (int i = 0; i < FILAS; i++) {
            for (int j = 0; j < COLUMNAS; j++) {
                System.out.print("Elemento [" + i + "][" + j + "]: ");
                while (!sc.hasNextInt()) {
                    System.out.print("Entrada inválida. Ingrese un entero: ");
                    sc.next();
                }
                matriz[i][j] = sc.nextInt();
            }
        }
    }

    public static int[][] sumaMatriz(int[][] A, int[][] B) {
        int[][] R = new int[FILAS][COLUMNAS];
        for (int i = 0; i < FILAS; i++) {
            for (int j = 0; j < COLUMNAS; j++) {
                R[i][j] = A[i][j] + B[i][j];
            }
        }
        return R;
    }

    public static int[][] restaMatriz(int[][] A, int[][] B) {
        int[][] R = new int[FILAS][COLUMNAS];
        for (int i = 0; i < FILAS; i++) {
            for (int j = 0; j < COLUMNAS; j++) {
                R[i][j] = A[i][j] - B[i][j];
            }
        }
        return R;
    }

    public static int[][] multiplicacionMatriz(int[][] A, int[][] B) {
        int[][] R = new int[FILAS][COLUMNAS];
        for (int i = 0; i < FILAS; i++) {
            for (int j = 0; j < COLUMNAS; j++) {
                R[i][j] = A[i][j] * B[i][j];
            }
        }
        return R;
    }

    public static void mostrarResultado(int[][] matriz) {
        for (int i = 0; i < FILAS; i++) {
            for (int j = 0; j < COLUMNAS; j++) {
                System.out.print(matriz[i][j] + "\t");
            }
            System.out.println();
        }
    }
}
