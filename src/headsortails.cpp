#define CATCH_CONFIG_MAIN
#include <catch2/catch_all.hpp>

#include <iostream>
#include <vector>
#include <random>
#include <iomanip>

using namespace std;

int flipperCoin(int n, double p, mt19937 &rng){
   bernoulli_distribution coin(p);
   int heads = 0;
   for (int i=0; i<n; ++i){
      if(coin(rng)) ++heads;
   }
   return heads;
}


TEST_CASE("Biased coin flip simulation", "[coinflip]"){
   vector<int> n_values = {10,50,100,500,1000};
   vector<double> p_values = {0.25,0.5,0.75};
   int m = 10;

   random_device rd;
   mt19937 rng(rd());

   cout<<"n\ttrial\tp\theads\n";
   cout<< fixed << setprecision(2);

   for (int n : n_values){
      for (double p: p_values){
         for (int trial = 1; trial <=m; trial++){
            int heads = flipperCoin(n,p,rng);
            cout<<n<<"\t"<<trial<<"\t"<<p<<"\t"<<heads<<"\n";
         }
      }
   }





}