bool isPalindrome(int x) 
{
    int itemp = 0;
    long iRev = 0;
    int iDigit = 0;

    itemp = x;

    if( x < 0)
    {
        return false;
    }
    while(x != 0)
    {
        iDigit = x % 10;
        iRev = (iRev*10)+iDigit;
        x = x / 10;
    }

    if(itemp == iRev)
    {
        return true;
    }
    else
    {
        return false;
    }
}