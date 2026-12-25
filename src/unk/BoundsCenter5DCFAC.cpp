// Same code as Obj6B91E8::BoundsCenter (BoundsCenter6B91E8.cpp) for another class. World-space center of an object's shape bounds: the shape's local box moved by the object's position
// relative to its origin (both kept as doubles). Names are guesses.
#include "types.h"

struct Vec3_5DCFAC {
    f32 x, y, z;
};

struct Box5DCFAC {
    Vec3_5DCFAC mMin;  // 0x00
    Vec3_5DCFAC mMax;  // 0x0C
};

struct Shape5DCFAC {
    virtual void _v00();
    virtual void _v08();
    virtual void _v10();
    virtual Box5DCFAC GetBox() const;  // 0x18
};

struct Obj5DCFAC {
    u8 _00[0x28];
    f64 mPosX, mPosY, mPosZ;  // 0x28
    u8 _40[0xE0];
    f64 mOriginX, mOriginY, mOriginZ;  // 0x120
    u8 _138[0x30];
    Shape5DCFAC* mShape;  // 0x168

    Vec3_5DCFAC BoundsCenter() const;  // 0x71005DCFAC
};

// 0x71005DCFAC
Vec3_5DCFAC Obj5DCFAC::BoundsCenter() const {
    Box5DCFAC b = mShape->GetBox();
    f64 dx = mPosX - mOriginX;
    f64 dy = mPosY - mOriginY;
    f64 dz = mPosZ - mOriginZ;
    f32 ox = (f32)dx, oy = (f32)dy, oz = (f32)dz;
    Vec3_5DCFAC lo = {b.mMin.x + ox, b.mMin.y + oy, b.mMin.z + oz};
    Vec3_5DCFAC hi = {b.mMax.x + ox, b.mMax.y + oy, b.mMax.z + oz};
    return {(lo.x + hi.x) * 0.5f, (lo.y + hi.y) * 0.5f, (lo.z + hi.z) * 0.5f};
}
