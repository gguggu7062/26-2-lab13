#include "date.h"
#include <memory>
#include <vector>

int main(){
    using namespace Seoyeowon2649020;

    date d{2026, 12, 3}; d.print();
    dayOfYear c{d}; c.print();
    std::cout << std::endl;

    date* dPtr{&d}; dPtr->print();
    dayOfYear* cPtr{dPtr}; cPtr->print();
    std::cout << std::endl;
    
    dayOfYear* bPtr{ new date{2026, 12, 14} }; bPtr->print();
    delete bPtr;

    std::unique_ptr<dayOfYear> uPtr{ std::make_unique<date>(2026, 12, 25)}; uPtr->print();
    std::cout << std::endl;

    std::vector<dayOfYear> vd;
    vd.push_back(c);
    vd.push_back(d);
    for (const auto& vi : vd) vi.print();
    std::cout << std::endl;

    std::vector<dayOfYear*> vp;
    vp.push_back(dPtr);
    vp.push_back(cPtr);
    vp.push_back(bPtr);
    for (const auto& vi : vp) vi->print();
    std::cout << std::endl;

    std::vector<std::unique_ptr<dayOfYear>> vs;
    vs.push_back(std::move(uPtr));
    vs.push_back(std::make_unique<dayOfYear>(12, 3));
    for(const auto& vi : vs) vi->print();

    delete bPtr;

    return 0;
}