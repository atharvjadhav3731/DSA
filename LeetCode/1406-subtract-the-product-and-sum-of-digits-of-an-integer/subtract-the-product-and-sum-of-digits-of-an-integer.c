int subtractProductAndSum(int n) 
{
    int iDigit = 0;
    int iSum = 0;
    int iMul = 1;
    while(n != 0)
    {
        iDigit = n % 10;
        iSum = iSum + iDigit;
        iMul = iMul * iDigit;
        n = n / 10;
    }    
    return iMul - iSum;
}