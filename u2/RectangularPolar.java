public class RectangularPolar {

    public float trasformarTextoNumero(String cadena) {
        //float numero = 0.0f;
        String num = "";

        for (int j = 0; j < cadena.length(); j++) {
            if (Character.isDigit(cadena.charAt(j)) || cadena.charAt(j) == '.' || cadena.charAt(j) == '-')
                num = num + cadena.charAt(j);
        }
        return Float.parseFloat(num);
    }
    public static void main(String[] args) {
        String cadena = "(-5;-8)";
        float x = 0.0f;
        float y = 0.0f;
        float distancia = 0.0f;
        float angulo = 0.0f;
        String rumbo = "";
        String aux = "";
        RectangularPolar rp = new RectangularPolar();
        for (int i = 0; i < cadena.length(); i++) {
            if (cadena.charAt(i) == ';') {             // TODO
                x = rp.trasformarTextoNumero(aux);
                aux = "";
            } else {
                aux = aux + cadena.charAt(i);
            }            
        }
        
        
        y = rp.trasformarTextoNumero(aux);
        System.out.println("X: " + x + " y: " + y);
        //distancia
        distancia = (float) Math.sqrt((x*x +y*y));
        angulo = (float) Math.toDegrees(Math.atan(y/x));
        if(x >= 0){
            if(y >= 0) {
                System.out.println("cuadraante 1");
            } else if(y < 0){
                System.out.println("cuadrante 4");
            }
        } else {
            if(y >= 0) {
                System.out.println("cuadraante 2");
            } else if(y < 0){
                System.out.println("cuadrante 3");
            }
        }
        System.out.println("distancia "+distancia+" angulo "+angulo);
    }
}
