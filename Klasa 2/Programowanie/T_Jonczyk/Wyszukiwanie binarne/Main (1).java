public class Main
{
	public static int binarySearch(int[] A, int x) {
		int L = 0;
		int P = A.length - 1;
		    
		while(L<=P){
		  int M = (L + P)/2;
		    if(A[M] == x)
		        return M;
		    if(A[M] < x)
		         L = M + 1;
		    else
		        P = M - 1;
		  }
		  return -1;
	}
	public static void main(String[] args) {
		int A[] = {1,2,3,4,5,6,7,8,9};
		int x = 4;
		int result = binarySearch(A, x);
		System.out.print(result);
	}
}
