namespace Arithmetic.Core;

public static class ArithmeticOperations
{
    public static decimal Add(decimal left, decimal right) => left + right;

    public static decimal Subtract(decimal left, decimal right) => left - right;

    public static decimal Multiply(decimal left, decimal right) => left * right;

    public static decimal Divide(decimal left, decimal right)
    {
        if (right == 0)
        {
            throw new DivideByZeroException("0으로 나눌 수 없습니다.");
        }

        return left / right;
    }
}
