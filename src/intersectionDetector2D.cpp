#include "intersectionDetector2D.hpp"
#include "svector.hpp"

namespace collision{
    bool isPointInLine(const Vec2D& point, const Line2D& line){
        float b{line.getStart().y - line.getSlope() * line.getStart().x};

        return point.y == point.x * line.getSlope() + b;
    }

    bool isPointInCircle(const Vec2D& point, const Circle2D& circle){
        Vec2D distance = point - circle.getCenter();
        return distance.lengthsquared() <= circle.getRadius();
    }

    bool isPointInAABB(const Vec2D& point, const AABB& rect){
        Vec2D min = rect.getMin();
        Vec2D max = rect.getMax();
        return (min.y <= point.y && point.y <= max.y) && (min.x <= point.x && point.x <= max.x);
    }
}
