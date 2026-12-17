import java.util.Scanner;

class maximum
{
    public static void main(String a[])
    {
        Scanner scanner = new Scanner(System.in);
        int iValue1 = 0;
        int iValue2 = 0;
        
        System.out.println("Enter first number :");
        iValue1 = scanner.nextInt();

        System.out.println("Enter second number :");
        iValue2 = scanner.nextInt();

        Max.Maximum(iValue1,iValue2);
    }
}

class Max
{
    public static void Maximum(int iNo1, int iNo2)
    {
        if(iNo1 > iNo2)
        {
            System.out.println("Maximum Number is : "+iNo1);
        }
        else
        {
            System.out.println("Maximum number is :"+iNo2);
        }
    }
}