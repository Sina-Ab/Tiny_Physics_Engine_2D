#pragma once

#include "primitives.hpp"
#include "svector.hpp"


namespace collision{
    bool isPointInLine(const Vec2D& point, const Line2D& line);
    bool isPointInCircle(const Vec2D& point, const Circle2D& circle);
    bool isPointInAABB(const Vec2D& point, const AABB& rect);
}
