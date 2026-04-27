using Arithmetic.Core;

namespace Arithmetic.Core.Tests;

public class ArithmeticOperationsTests
{
    [Theory]
    [InlineData(1, 2, 3)]
    [InlineData(-5, 2, -3)]
    [InlineData(1.5, 2.5, 4.0)]
    public void Add_ReturnsExpectedValue(decimal left, decimal right, decimal expected)
    {
        var result = ArithmeticOperations.Add(left, right);

        Assert.Equal(expected, result);
    }

    [Theory]
    [InlineData(10, 3, 7)]
    [InlineData(-5, -2, -3)]
    [InlineData(5.5, 2.0, 3.5)]
    public void Subtract_ReturnsExpectedValue(decimal left, decimal right, decimal expected)
    {
        var result = ArithmeticOperations.Subtract(left, right);

        Assert.Equal(expected, result);
    }

    [Theory]
    [InlineData(4, 5, 20)]
    [InlineData(-2, 3, -6)]
    [InlineData(1.5, 2.0, 3.0)]
    public void Multiply_ReturnsExpectedValue(decimal left, decimal right, decimal expected)
    {
        var result = ArithmeticOperations.Multiply(left, right);

        Assert.Equal(expected, result);
    }

    [Theory]
    [InlineData(10, 2, 5)]
    [InlineData(-9, 3, -3)]
    [InlineData(7.5, 2.5, 3.0)]
    public void Divide_ReturnsExpectedValue(decimal left, decimal right, decimal expected)
    {
        var result = ArithmeticOperations.Divide(left, right);

        Assert.Equal(expected, result);
    }

    [Fact]
    public void Divide_WhenRightIsZero_ThrowsDivideByZeroException()
    {
        var exception = Assert.Throws<DivideByZeroException>(() => ArithmeticOperations.Divide(10, 0));

        Assert.Equal("0으로 나눌 수 없습니다.", exception.Message);
    }
}
