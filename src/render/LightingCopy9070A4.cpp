// Copies an environment's settings into a render parameter block: a few vectors as they are, a flag,
// and four 7-entry color tables converted to linear (powf per channel, Fn_7100907488). Names are
// guesses.
#include "types.h"

struct Color9070A4 {
    f32 r, g, b, a;
};

Color9070A4 ToLinear9070A4(const Color9070A4* c) __asm__("Fn_7100907488");

struct [[gnu::packed, gnu::aligned(4)]] Vec2_9070A4 {
    f32 x, y;
};

struct [[gnu::packed, gnu::aligned(4)]] Block9070A4 {
    Vec2_9070A4 mDir;  // 0x00
    f32 mUnk08;        // 0x08
    f32 mUnk0C;        // 0x0C
};

struct ColorTable9070A4 {
    Color9070A4 entries[7];
};

struct EnvSource9070A4 {
    u8 _000[0x1EC];
    Block9070A4 mBlock;      // 0x1EC
    Color9070A4 mColorA;     // 0x1FC
    Color9070A4 mColorB;     // 0x20C
    u8 _21C[0x238 - 0x21C];
    ColorTable9070A4* mTables[4];  // 0x238, 0x258, 0x278, 0x298 (every 0x20)
};

// the destination's floats are written one by one (volatile: no stp)
struct OutColor9070A4 {
    volatile f32 r, g, b, a;
    void operator=(const Color9070A4& c) volatile {
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
    }
};

struct [[gnu::packed, gnu::aligned(4)]] OutBlock9070A4 {
    Vec2_9070A4 mDir;       // 0x00
    volatile f32 mUnk08;    // 0x08
    volatile f32 mUnk0C;    // 0x0C
};

struct EnvParams9070A4 {
    u8 _00[0x20];
    OutBlock9070A4 mBlock;   // 0x20
    Color9070A4 mColorA;     // 0x30
    Color9070A4 mColorB;     // 0x40
    u8 _50[4];
    struct {
        OutColor9070A4 entries[7];
        u8 _70[4];
    } mTables[4];            // 0x54, every 0x74
};

struct EnvOwner9070A4 {
    u8 _00[0x30];
    EnvSource9070A4* mSource;  // 0x30

    void Fill(EnvParams9070A4* out);  // 0x71009070A4
};

static_assert(__builtin_offsetof(EnvParams9070A4, mTables) == 0x54);

// 0x71009070A4
void EnvOwner9070A4::Fill(EnvParams9070A4* out) {
    EnvSource9070A4* s0 = mSource;
    Vec2_9070A4 dir = s0->mBlock.mDir;
    f32 a = s0->mBlock.mUnk08;
    f32 b = s0->mBlock.mUnk0C;
    out->mBlock.mDir = dir;
    out->mBlock.mUnk08 = a;
    out->mBlock.mUnk0C = b;
    out->mColorA = mSource->mColorA;
    out->mColorB = mSource->mColorB;
    EnvSource9070A4* src = mSource;
    *((u8*)this + 0x7319) = src->mColorA.a > 0.0f;
    for (int i = 0; i < 7; i++)
        for (int t = 0; t < 4; t++)
            out->mTables[t].entries[i] = ToLinear9070A4(&(*(ColorTable9070A4**)((u8*)mSource + 0x238 + t * 0x20))->entries[i]);
}
