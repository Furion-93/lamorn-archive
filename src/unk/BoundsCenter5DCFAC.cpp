// Same code as Obj6B91E8::BoundsCenter (BoundsCenter6B91E8.cpp) for another class. World-space center of an object's shape bounds: the shape's local box moved by the object's position
// relative to its origin (both kept as doubles). Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct Box {
    Vec3 mMin;  // 0x00
    Vec3 mMax;  // 0x0C
};

struct Shape {
    virtual void _v00();
    virtual void _v08();
    virtual void _v10();
    virtual Box GetBox() const;  // 0x18
};

struct Obj5DCFAC {
    u8 _00[0x28];
    f64 mPosX, mPosY, mPosZ;  // 0x28
    u8 _40[0xE0];
    f64 mOriginX, mOriginY, mOriginZ;  // 0x120
    u8 _138[0x30];
    Shape* mShape;  // 0x168

    Vec3 BoundsCenter() const __asm__("_ZNK9Obj5DCFAC12BoundsCenterEv");  // 0x71005DCFAC
};

// 0x71005DCFAC
Vec3 Obj5DCFAC::BoundsCenter() const {
    Box b = mShape->GetBox();
    f64 dx = mPosX - mOriginX;
    f64 dy = mPosY - mOriginY;
    f64 dz = mPosZ - mOriginZ;
    f32 ox = (f32)dx, oy = (f32)dy, oz = (f32)dz;
    Vec3 lo = {b.mMin.x + ox, b.mMin.y + oy, b.mMin.z + oz};
    Vec3 hi = {b.mMax.x + ox, b.mMax.y + oy, b.mMax.z + oz};
    return {(lo.x + hi.x) * 0.5f, (lo.y + hi.y) * 0.5f, (lo.z + hi.z) * 0.5f};
}
