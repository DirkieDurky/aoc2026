namespace helpers{
    int properMod(int dividend, int divisor)
    {
        return ((dividend % divisor) + divisor) % divisor;
    }
}
