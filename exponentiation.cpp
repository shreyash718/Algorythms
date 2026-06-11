long long power(long a,long b,long long mod)
{
long long res=1;
while(b)
{
if(1&b)
{
res=(res*a)%mod;
}
a=(a*a)%mod;
b>>=1;
}
return res;
}
