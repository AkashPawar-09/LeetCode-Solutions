public class Solution
{
    public bool IsPalindrome(int x)
    {
        int original = x;
        if (original < 0){return false;}
        long rev = 0;
        while (x != 0)
        {
            int digit = x % 10;
            rev = rev * 10 + digit;
            x = x / 10;
        }
        return (original == rev);
    }
}