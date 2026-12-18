#pragma once
#include "rigidbody2D.hpp"
#include "svector.hpp"
#include <array>
#include <cstdlib>


class Collider2D{
    private:
        Vec2D m_offset{};

    public:
};

class Line2D{
    private:
        Vec2D m_start{};
        Vec2D m_end{};
        float m_slope{1.0f};

    public:
        Line2D(Vec2D i_start, Vec2D i_end): m_start{i_start}, m_end{i_end}{
            m_slope = std::abs(i_start.y - i_end.y) / std::abs(i_start.x - i_end.x);
        }

        Vec2D getStart() const {return m_start;}
        Vec2D getEnd() const {return m_end;}
        float getSlope() const {return m_slope;}
};


class Circle2D{
    private:
        float m_radius{1.0f};
        Rigidbody2D m_rigidbody{};

    public:
        Circle2D() = default;
        explicit Circle2D(float i_radius): m_radius{i_radius}
        {}

        float getRadius() const {return m_radius;}
        Vec2D getCenter() const {return m_rigidbody.position;}
};

class AABB{
    private:
        Vec2D m_size{};
        Vec2D m_halfsize{};
        Rigidbody2D m_rigidbody{};

    public:
        AABB() = default;
        AABB(Vec2D i_min, Vec2D i_max){
            m_size = i_max - i_min;
            m_halfsize = m_size / 2.0;
        }

        Vec2D getMin() const {return m_rigidbody.position - m_halfsize;}
        Vec2D getMax() const {return m_rigidbody.position + m_halfsize;}
};

class Box2D{
    private:
        Vec2D m_size{};
        Vec2D m_halfsize{};
        Rigidbody2D m_rigidbody{};

    public:
        Box2D() = default;
        Box2D(Vec2D i_min, Vec2D i_max){
            m_size = i_max - i_min;
            m_halfsize = m_size / 2.0;
        }

        Vec2D getMin() const {return m_rigidbody.position - m_halfsize;}
        Vec2D getMax() const {return m_rigidbody.position + m_halfsize;}

        std::array<Vec2D, 4> getVerts(){
            Vec2D min = getMin();
            Vec2D max = getMax();

            std::array<Vec2D, 4> verts{
                Vec2D{min.x,min.y}, Vec2D{min.x,max.y},
                Vec2D{max.x,min.y}, Vec2D{max.x,max.y}
            };

            if(m_rigidbody.rotation != 0){
                for(Vec2D vert: verts){
                    //TODO
                }
            }
            return verts;
        }
};
