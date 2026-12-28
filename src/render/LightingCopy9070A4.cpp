// Copies the lighting of an environment into the parameters of the shaders. The colours of its four tables are made
// linear. Names are guesses.
#include "types.h"

struct Color {
    f32 r, g, b, a;
};

Color ToLinear(const Color* c) __asm__("Fn_7100907488");

struct [[gnu::packed, gnu::aligned(4)]] PackedVec2 {
    f32 x, y;
};

struct [[gnu::packed, gnu::aligned(4)]] Direction {
    PackedVec2 mXY;  // 0x00
    f32 mZ;          // 0x08
    f32 mW;          // 0x0C
};

struct ColorTable {
    Color mColors[7];
};

struct Environment {
    u8 _000[0x1EC];
    Direction mDirection;  // 0x1EC
    Color mColorA;         // 0x1FC
    Color mColorB;         // 0x20C
    u8 _21C[0x238 - 0x21C];
    struct {
        ColorTable* mTable;
        u8 _08[0x18];
    } mTables[4];          // 0x238
};

// the destination's floats are written one by one (volatile: no stp)
struct OutColor {
    volatile f32 r, g, b, a;
    void operator=(const Color& c) volatile {
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
    }
};

struct [[gnu::packed, gnu::aligned(4)]] OutDirection {
    PackedVec2 mXY;   // 0x00
    volatile f32 mZ;  // 0x08
    volatile f32 mW;  // 0x0C
};

struct EnvParams9070A4 {
    u8 _00[0x20];
    OutDirection mDirection;  // 0x20
    Color mColorA;            // 0x30
    Color mColorB;            // 0x40
    u8 _50[4];
    struct {
        OutColor mColors[7];
        u8 _70[4];
    } mTables[4];             // 0x54, 0x74 bytes each
};

struct EnvOwner9070A4 {
    u8 _00[0x30];
    Environment* mSource;  // 0x30
    u8 _38[0x7319 - 0x38];
    bool mHasColorA;       // 0x7319

    void Fill(EnvParams9070A4* out);  // 0x71009070A4
};

static_assert(__builtin_offsetof(EnvParams9070A4, mTables) == 0x54);

// 0x71009070A4
void EnvOwner9070A4::Fill(EnvParams9070A4* out) {
    Environment* source = mSource;
    PackedVec2 direction = source->mDirection.mXY;
    f32 z = source->mDirection.mZ;
    f32 w = source->mDirection.mW;
    out->mDirection.mXY = direction;
    out->mDirection.mZ = z;
    out->mDirection.mW = w;
    out->mColorA = mSource->mColorA;
    out->mColorB = mSource->mColorB;
    Environment* environment = mSource;
    mHasColorA = environment->mColorA.a > 0.0f;
    for (int i = 0; i < 7; i++)
        for (int t = 0; t < 4; t++)
            out->mTables[t].mColors[i] = ToLinear(&mSource->mTables[t].mTable->mColors[i]);
}
