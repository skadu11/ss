Q.1 Write a java program to implement I/O Decorator for
converting uppercase letters to lower case letters.
package hello;
public interface ToLowerDecorator {
public void lower(String ch);
} package
hello;
importjava.lang.*; import
java.io.*;
public class LowerCase implements
ToLowerDecorator{ public void lower(String ch)
{ ch=ch.toLowerCase();
System.out.println(&quot;Lowercase:&quot;+ch); }

}

package hello; import
java.io.*; import
java.util.Scanner;
public class main { public static void
main(String[] args)
{
ToLowerDecoratorl=newLowerCase();
Scanner sc=new Scanner(System.in);

System.out.println(&quot;enterch:&quot;); String s=
sc.nextLine();
System.out.println(&quot;entered ch:&quot;+s);
l.lower(s);

}
}
*************************************OUTPUT*********************************

Enter ch:
India Is MY COUNTRY. All Indians ARE MY BROTHERS and SISTERS.
Enteredch:IndiaIsMYCOUNTRY.AllIndiansAREMYBROTHERSandSISTERS. Lowercase : india
is my country. all indians are my brothers and sisters.