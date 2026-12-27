import java.lang.*;

public class Complex {
	private double reale;
	private double immaginaria;

	public Complex(){
	}

	public Complex(double reale, double immaginaria){
		this.reale = reale;
		this.immaginaria = immaginaria;	
	}
	public double getReale(){
		return reale;
	}
	public double getImmaginaria(){
		return immaginaria;	
	}
	
	public Complex somma(Complex z){
		double r = this.reale + z.reale;
		double i = this.immaginaria + z.immaginaria;
	
		return new Complex(r, i);
	}
	
	public Complex sottrazione(Complex z){
		double r = this.reale - z.reale;
		double i = this.immaginaria - z.immaginaria;
	
		return new Complex(r, i);
	}
	
	public Complex moltiplicazione(Complex z){
		double r = (this.reale * z.reale) - (this.immaginaria * z.immaginaria);
		double i = (this.reale * z.reale) + (this.immaginaria * z.immaginaria);
		
		return new Complex(r,i);
	}
	
	public double modulo(){
		return Math.sqrt(reale * reale + immaginaria * immaginaria);
	}
	
	@Override
	public String toString() {
		return reale + " + " + immaginaria + "i";
	}
}
