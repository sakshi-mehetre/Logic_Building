import java.util.Scanner;

class Addition1
{
    public static int Addition(int iNo1, int iNo2)
    {
        int iResult = 0;
        iResult = iNo1 + iNo2;
        return iResult;
    }

    public static void main(String args[])
    {
        int iValue1 = 0, iValue2 = 0, iRet = 0;

        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter First number :");
        iValue1 = scanner.nextInt();

        System.out.println("Enter Second  number :");
        iValue2 = scanner.nextInt();

        iRet = Addition(iValue1,iValue2);
        System.out.println("Addition is : "+iRet);

    }
}