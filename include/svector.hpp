#pragma once
#include "raylib.h"
#include <cmath>
#include <ostream>

struct Vec2D{
    float x{0.0f};
    float y{0.0f};

    // addition //
    constexpr Vec2D operator+(const Vec2D& other_vec) const {return{x+other_vec.x,y+other_vec.y};}
    constexpr Vec2D& operator+=(const Vec2D& other_vec){
        x += other_vec.x;
        y += other_vec.y;
        return *this;
    }

    // subtraction //
    constexpr Vec2D operator-(const Vec2D& other_vec) const {return{x-other_vec.x,y-other_vec.y};}
    constexpr Vec2D operator-() const {return{-x,-y};}  //unary minus
    constexpr Vec2D& operator-=(const Vec2D& other_vec){
        x -= other_vec.x;
        y -= other_vec.y;
        return *this;
    }

    // multiplication //
    constexpr Vec2D operator*(float scaler) const {return{x*scaler,y*scaler};}
    friend Vec2D operator*(float scaler, Vec2D vec) {return{scaler*vec.x,scaler*vec.y};}
    constexpr Vec2D operator*(const Vec2D& other_vec){return{x*other_vec.x,y*other_vec.y};}
    constexpr Vec2D& operator*=(const Vec2D& other_vec){
        x *= other_vec.x;
        y *= other_vec.y;
        return *this;
    }

    // division //
    constexpr Vec2D operator/(float scaler) const {
        if(scaler != 0.0f){return{x/scaler,y/scaler};} //check for division by zero
        else{return{0.0f,0.0f};}
    }
    constexpr Vec2D& operator/=(const Vec2D& other_vec){
        if(other_vec.x!=0.0f){x /= other_vec.x;} //check for division by zero
        if(other_vec.y!=0.0f){x /= other_vec.y;}

        return *this;
    }

    // equality //
    constexpr bool operator==(const Vec2D& other_vec) const {return x==other_vec.x && y==other_vec.y;}
    constexpr bool operator!=(const Vec2D& other_vec) const {return x!=other_vec.x || y!=other_vec.y;}

    // io //
    friend std::ostream& operator<< (std::ostream& out, const Vec2D& vec){
        out << "(" << vec.x << ", " << vec.y << ")";
        return out;
    }

    // other //
    constexpr operator Vector2() const {return {x,y};} //conversion to raylib vector2 struct implicitly
    constexpr float dot(const Vec2D& vec1,const Vec2D& vec2) const {
        return vec1.x*vec2.x + vec1.y*vec2.y;
    }
    float length() const {
        return std::sqrt(x*x + y*y);
    }
    constexpr float lengthsquared() const {
        return x*x + y*y;
    }
    Vec2D normalize() const {
        float len = this->length();
        if(len!=0.0f){return *this/len;}
        else {return Vec2D{};}
    }
};
