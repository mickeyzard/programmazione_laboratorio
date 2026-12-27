public class Vett {
	private int x;
	private int y;
	public Vett(){
	}
	
	public Vett(int x, int y){
		this.x = x;
		this.y = y;
	}
	
	public Vett(Vett v){
		this.x = v.x;
		this.y = v.y;
	}
	
	public int getX(){
		return x;	
	}
	
	public int getY(){
		return y;	
	}
	
	public void muovi(int mx, int my){
		x = x + mx;
		y = y + my;
	}
	
	public double distanzaOrigine(){
		return Math.sqrt(x * x + y * y)	
	}
		
	public double distanza(Vett v){
		int mx = x - v.x;
		int my = y - v.y;
		
		return Math.sqrt(mx * mx + my * my);	
	}
	
	public boolean equals(Vett v){
		return x == v.x && y == v.y;
	}

	@Override
	public String toString(){
		return "(" + x + ", " + y + ")";
	}
}
