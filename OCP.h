using System;

public interface IPayment
{
    void Pay(decimal amount);
}

public class CreditCardPayment : IPayment
{
    public void Pay(decimal amount)
    {
        Console.WriteLine(
            $"Processing credit card payment of {amount}..."
        );
    }
}

public class PayPalPayment : IPayment
{
    public void Pay(decimal amount)
    {
        Console.WriteLine(
            $"Processing PayPal payment of {amount}..."
        );
    }
}

public class BankTransferPayment : IPayment
{
    public void Pay(decimal amount)
    {
        Console.WriteLine(
            $"Processing bank transfer payment of {amount}..."
        );
    }
}

public class PaymentProcessor
{
    public void ProcessPayment(
        IPayment payment,
        decimal amount
    )
    {
        payment.Pay(amount);
    }
}

class Program
{
    static void Main(string[] args)
    {
        PaymentProcessor processor =
            new PaymentProcessor();

        processor.ProcessPayment(
            new CreditCardPayment(),
            100
        );

        processor.ProcessPayment(
            new PayPalPayment(),
            200
        );
    }
}
