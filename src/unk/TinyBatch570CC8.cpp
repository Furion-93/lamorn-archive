// Small leaf functions found by next.py (round 5). Names are guesses.
#include "types.h"

// --- 0x7100570CC8: advances a cursor by a gap (+0x20) and a size (+0x1C), keeping the old position
struct Cursor570CC8 {
    u8 _00[0x1C];
    s32 mSize;    // 0x1C
    s32 mGap;     // 0x20
    u8 _24[0x0C];
    s64 mPos;     // 0x30
    s64 mStart;   // 0x38
    s64 mPrev;    // 0x40

    void Advance();  // 0x7100570CC8
};

// 0x7100570CC8
void Cursor570CC8::Advance() {
    s64 pos = mPos;
    mPrev = pos;
    s64 start = pos + mGap;
    mPos = start + mSize;
    mStart = start;
}

// --- 0x71007AA630: exact equality of two 2D vectors
struct Vec2_7AA630 {
    f32 x, y;
};

bool Equal7AA630(const Vec2_7AA630& a, const Vec2_7AA630& b);  // 0x71007AA630

// 0x71007AA630
bool Equal7AA630(const Vec2_7AA630& a, const Vec2_7AA630& b) {
    return a.x == b.x && a.y == b.y;
}

// --- 0x710057D0D4: constructor {3, 3, 0.25, 0, 0, 1}
struct Params57D0D4 {
    f32 mA = 3.0f;      // 0x00
    f32 mB = 3.0f;      // 0x04
    f32 mC = 0.25f;     // 0x08
    f32 mD = 0.0f;      // 0x0C
    u64 m10 = 0;        // 0x10
    f32 mScale = 1.0f;  // 0x18

    Params57D0D4();  // 0x710057D0D4
};

// 0x710057D0D4
Params57D0D4::Params57D0D4() {}

// --- 0x710057CF00: constructor {100, then cleared fields up to 0x29}
struct Params57CF00 {
    f32 mRange = 100.0f;      // 0x00
    f32 mValues[7] = {};      // 0x04
    u32 m20 = 0;              // 0x20
    u32 m24 = 0;              // 0x24
    bool m28 = false;         // 0x28

    Params57CF00();  // 0x710057CF00
};

// 0x710057CF00
Params57CF00::Params57CF00() {}

// a real memcpy call (as main/Module.h CopyBytes)
void CopyBytes6AD160(void* dst, const void* src, size_t size) __asm__("memcpy");

// --- 0x71006AD160: an optional 0x30-byte value (+0xD8, engaged +0x120) or the shared default
struct Value6AD160 {
    u8 mData[0x30];
};

extern const Value6AD160 kDefault6AD160 __asm__("g_71013C0168");  // 0x71013C0168

struct Holder6AD160 {
    u8 _00[0xD8];
    Value6AD160 mValue;  // 0xD8
    u8 _108[0x18];
    bool mHasValue;      // 0x120

    Value6AD160 ValueOr() const;  // 0x71006AD160
};

// M: clang merges the two memcpy tail calls into one with a selected source; the original keeps two.
// 0x71006AD160
Value6AD160 Holder6AD160::ValueOr() const {
    Value6AD160 v;
    if (mHasValue)
        CopyBytes6AD160(&v, &mValue, sizeof(v));
    else
        CopyBytes6AD160(&v, &kDefault6AD160, sizeof(v));
    return v;
}
