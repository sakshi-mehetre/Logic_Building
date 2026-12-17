import java.util.*;

class Check_Even_Odd
{
    public static void main(String A[])
    {
        int iValue = 0;

        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter Number : ");
        iValue = scanner.nextInt();

        Check check = new Check();

        check.EvenOdd(iValue);
    }
}

class Check
{
    public void EvenOdd(int iNo)
    {
        if((iNo % 2 == 0))
        {
            System.out.println("It is Even Number");
        }
        else
        {
            System.out.println("It is Odd Number");
        }
    }
}