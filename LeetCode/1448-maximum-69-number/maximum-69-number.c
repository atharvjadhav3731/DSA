int maximum69Number (int num) 
{
    int itemp = num;
    int iposition = 1;
    int iDigit = 0;
    int iChange = 0;
    while(itemp != 0)
    {
        iDigit = itemp % 10;
        if(iDigit == 6)
        {
            iChange = iposition;
        }
        itemp = itemp / 10;
        iposition = iposition * 10;
    }
    return num + (3 * iChange);
}