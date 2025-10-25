#include <iostream>
#include <cstddef>
#include <limits>

bool sum(size_t a, size_t b)
{
  size_t max = std::numeric_limits<size_t>::max();
  return a > max-b;
}

bool mul(size_t n)
{
  size_t max = std::numeric_limits<size_t>::max();
  return n > (max/n);
}

bool isPyth(size_t a, size_t b, size_t c)
{
  bool p = (a*a == (b*b + c*c));
  p = p || (b*b == (a*a + c*c));
  p = p || (c*c == (a*a + b*b));
  return p;
}

int main()
{
  size_t a = 0, b = 0, c = 0;
  std::cin >> c >> b;
  size_t count = 0;

  while (std::cin >> a)
  {
     bool g = mul(a);
    g = g || mul(b);
    g = g || mul(c);
    
    if (g)
    {
      return 2;
    }

    bool l = sum(a*a, b*b);
    l = l || sum(a*a, c*c);
    l = l || sum(c*c, b*b);

    if (l)
    {
      return 2;
    }

    count += isPyth(a, b, c) ? 1 : 0;
    c = b;
    b = a;
  }

  if (std::cin.eof())
  {
    std::cout << count;
    std::cout << "\n";

  } else if (std::cin.fail()){
    std::cerr << "Error\n";
    return 1;
  }
  return 0;
}
