vector<pair<__int128,__int128>>generalized_Pell(__int128 D,__int128 N){
  // x^2-Dy^2=N, x,y>=0
  // assert(N*N<D);
  auto[u,v]=Pell(D);
  __int128 BD=sqrtl(N>0?N:-N)*(abs(u+v*sqrtl(D))+1)/2/sqrtl(D);
  vector<pair<__int128,__int128>>sol;
  for(__int128 y=0;y<=BD+1000;y++){
    auto xx=D*y*y+N;
    auto x=mysq(xx);
    if(x*x==xx)sol.emplace_back(x,y);
  }
  return sol;
}