#pragma once
#include "extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
     package(double len, double wid, double hei, double thick, double p, bool f):
         extbox(len, wid, hei, thick), contents(p, f) {}
     double delivery_price() override {
         double base = contents::delivery_price();
         double vol = extbox::volume();
         return base + vol * 0.1;
     } 
     void addr() {
         extbox::addr();
         contents::addr();
     }
};