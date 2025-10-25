#include <iostream>
#include <cstddef>
#include <limits>
bool isPyth(size_t a, size_t b, size_t c)
{
  bool p = a*a = b*b+c*c;
  p = p || b*b = a*a+c*c;
  p = p|| c*c = b*b + a*a;
  return p;
}
int main()
{
  size_t a = 0, b=0, c=0;
  std::cin >> c >> b;
  size_t count = 0;
  
  while (std::cin>>a)
  {
    bool g =mul(a);
    g = g || mul(b);
    g = g || mul(c)
    
    if (g)
    {
      return 2;
    }
    bool l = sum(a*a  
  }
  if (eof())
  size_t count = 0;
  bool isPyth(
    unsigned a,
    unsigned b,
    unsigned c){
  
  }
  while (std::cin>>a){
    count+=isPyth(a,b,c)? 1:0;
    c=b;
    b=a;
  }
  if (std::cin.eof()){
    std::cout<<count;
    std::cout<<"\n";
  }else if (std::cin.fail()){
  std::cerr<<"error \n";
  return 1;
  }
}
