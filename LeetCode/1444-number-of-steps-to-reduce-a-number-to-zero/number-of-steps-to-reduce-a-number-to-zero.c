int numberOfSteps(int num) 
{
    int iCount = 0;
    int iDigit = 0;
    while(num != 0)
    {  
        if(num % 2 == 0)
        {
            num = num / 2;
            iCount++;
        }
        else if(num % 2 == 1)
        {
            num = num -1;
            iCount++;
        }
    }
    return iCount;
}