// The nearest points of two hulls, from the shares of a face's corners. Names are guesses.
#include "types.h"

struct V3 {
    [[gnu::always_inline]] V3 operator*(f32 k) const { return {x * k, y * k, z * k}; }
    [[gnu::always_inline]] V3 operator+(const V3& o) const { return {x + o.x, y + o.y, z + o.z}; }

    f32 x, y, z;
};
struct Corners {
    s32 mA, mB, mC;
    u8 unk0C[0x14];
};
struct Hull1AD394 {
    u8 unk00[0xA4];
    V3 mFirst[12];   // 0x0A4
    u8 unk134[4];
    V3 mSecond[12];  // 0x138
    f32 mShare[3];   // 0x1C8
    u8 unk1D4[0x14];
    Corners mFaces[35];  // 0x1E8
    u8 unk648[0x14];
    s32 mFace;  // 0x65C
};
V3 PointA1AD394(const Hull1AD394* self) __asm__("Fn_71001AD394");
V3 PointB1AD420(const Hull1AD394* self) __asm__("Fn_71001AD420");

// 0x71001AD394
V3 PointA1AD394(const Hull1AD394* self) {
    const Corners& f = self->mFaces[self->mFace];
    const V3& a = self->mFirst[f.mA];
    const V3& b = self->mFirst[f.mB];
    const V3& c = self->mFirst[f.mC];
    return a * self->mShare[0] + b * self->mShare[1] + c * self->mShare[2];
}

// 0x71001AD420
V3 PointB1AD420(const Hull1AD394* self) {
    const Corners& f = self->mFaces[self->mFace];
    const V3& a = self->mSecond[f.mA];
    const V3& b = self->mSecond[f.mB];
    const V3& c = self->mSecond[f.mC];
    return a * self->mShare[0] + b * self->mShare[1] + c * self->mShare[2];
}
