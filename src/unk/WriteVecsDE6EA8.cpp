// Writes a 4-vector and two 3-vectors of an attached source into a word buffer at offsets from a layout.
// Names are guesses.
#include "types.h"

struct Vec4DE6EA8 {
    f32 x, y, z, w;
};
struct Vec3DE6EA8 {
    f32 x, y, z;
};

struct SrcDE6EA8 {
    Vec4DE6EA8 mA;  // 0x00
    Vec3DE6EA8 mB;  // 0x10
    Vec3DE6EA8 mC;  // 0x1C
};

struct LayoutDE6EA8 {
    u8 _00[0x28];
    u32 mOffA;  // 0x28
    u32 mOffC;  // 0x2C
    u32 mOffB;  // 0x30
};

struct WriterDE6EA8 {
    u8 _00[0x18];
    LayoutDE6EA8* mLayout;  // 0x18
    u8 _20[0x18];
    u32* mBuffer;           // 0x38
    u8 _40[0x170];
    SrcDE6EA8* mSrc;        // 0x1B0

    void Write();  // 0x7100DE6EA8
};

// 0x7100DE6EA8
void WriterDE6EA8::Write() {
    SrcDE6EA8* src = mSrc;
    if (!src)
        return;
    u32 a = mLayout->mOffA & 0x7FF;
    *(Vec4DE6EA8*)(mBuffer + a) = src->mA;
    u32 b = mLayout->mOffB & 0x7FF;
    *(Vec3DE6EA8*)(mBuffer + b) = src->mB;
    u32 c = mLayout->mOffC & 0x7FF;
    *(Vec3DE6EA8*)(mBuffer + c) = src->mC;
}
