// build-flags: -Os
// Whether every point of a list lies inside the box of a ray frame, seen from above: the points are
// taken at the frame's height, rotated into the frame and compared against its half extents (plus a
// small margin) on all three axes. Returns false right away when the list's height limit is below the
// ray's end point. The point list keeps its points inline or, when an overflow block with points is
// attached, there. Names are guesses.
// M: float register choice and load order before the loop differ; equiv INCONCLUSIVE with only weak
// notes on unused float registers (88/89 % covered), 2 of 3 broken lines caught.
#include "math/Transform.h"

struct Vec3f {
    f32 x, y, z;
};

struct RayFrame {
    Matrix34 mFrame;  // 0x00, column 3 is the origin
    Vec3f mExtent;    // 0x30, half extents along the frame's columns
};

Vec3f RayFramePoint(const RayFrame* f);  // 0x71004DA3E8

extern const f32 kMargin4DA2B4 __asm__("g_71013BEE0C");  // 0x71013BEE0C, 1e-4

struct Point4DA2B4 {
    f32 mX;  // 0x00
    f32 mY;  // 0x04
    f32 mZ;  // 0x08
    u8 unk0C[0x1C];
};
static_assert(sizeof(Point4DA2B4) == 0x28);

struct Overflow4DA2B4 {
    s32 mCount;  // 0x000
    u8 unk004[0x1FC];
    Point4DA2B4* mPoints;  // 0x200
};

struct Obj4DA2B4 {
    s32 mCount;             // 0x00
    u8 unk04[4];
    Point4DA2B4* mPoints;   // 0x08
    u8 unk10[0x10];
    Overflow4DA2B4* mOverflow;  // 0x20
    u8 unk28[0x48];
    f32 mMaxHeight;         // 0x70

    [[gnu::always_inline]] bool UsesOverflow() const { return mOverflow != nullptr && mOverflow->mCount != 0; }
    [[gnu::always_inline]] s64 Count() const { return UsesOverflow() ? mOverflow->mCount : mCount; }
    [[gnu::always_inline]] const Point4DA2B4& At(s64 i) const {
        return (UsesOverflow() ? mOverflow->mPoints : mPoints)[i];
    }
};

bool AllInside4DA2B4(Obj4DA2B4* self, const RayFrame* frame) __asm__("_Z9Get4DA2B4P9Obj4DA2B4Ph");

// 0x71004DA2B4
bool AllInside4DA2B4(Obj4DA2B4* self, const RayFrame* frame) {
    f32 maxHeight = self->mMaxHeight;
    if (!(maxHeight > RayFramePoint(frame).y)) {  // hot
        const Matrix34& m = frame->mFrame;
        f32 dy = m.m[1][3] - m.m[1][3];
        f32 ex = frame->mExtent.x + kMargin4DA2B4;
        f32 ey = frame->mExtent.y + kMargin4DA2B4;
        f32 ez = frame->mExtent.z + kMargin4DA2B4;
        f32 y0 = m.m[1][0] * dy, y1 = m.m[1][1] * dy, y2 = m.m[1][2] * dy;
        f32 m00 = m.m[0][0], m01 = m.m[0][1], m02 = m.m[0][2], ox = m.m[0][3];
        f32 m20 = m.m[2][0], m21 = m.m[2][1], m22 = m.m[2][2], oz = m.m[2][3];
        Overflow4DA2B4* ovf = self->mOverflow;
        s64 n = self->mCount;
        for (s64 i = 0;; ++i) {
            const Point4DA2B4* pts;  // warm 300
            if (ovf == nullptr ||  // warm 300
                ovf->mCount == 0) {  // warm 300
                if (i >= n)
                    return true;  // cold
                pts = self->mPoints;
            } else {  // warm 300
                if (i >= ovf->mCount)  // cold
                    return true;  // cold
                pts = ovf->mPoints;  // cold
            }
            const Point4DA2B4& p = pts[i];  // warm 300
            f32 dx = p.mX - ox;  // warm 300
            f32 dz = p.mZ - oz;  // warm 300
            if (__builtin_fabsf(m00 * dx + y0 + m20 * dz) - ex > 0.0f)  // warm 300
                return false;  // cold
            if (__builtin_fabsf(m01 * dx + y1 + m21 * dz) - ey > 0.0f)  // warm 300
                return false;  // cold
            if (__builtin_fabsf(m02 * dx + y2 + m22 * dz) - ez > 0.0f)  // warm 300
                return false;  // warm 300
        }
    }
    return false;  // cold
}
