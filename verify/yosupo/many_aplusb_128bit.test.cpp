#define PROBLEM "https://judge.yosupo.jp/problem/many_aplusb_128bit"

#include "../../library/template/template.hpp"
#include "../../library/function/fastIO.hpp"

using namespace nosulib;
using lll = __int128;
int main(void){
    int t = fIn.nextNum();
    int i;
    rep(i,t){
        lll a = fIn.nextNum128();
        lll b = fIn.nextNum128();
        fOut.printNum(a+b);
        *fOut.pos++ = '\n';
    }
}