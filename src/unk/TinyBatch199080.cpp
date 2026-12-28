// More small leaf functions found by next.py. Names are guesses.
#include "math/Types.h"

// --- 0x7100199080: whether a kind (0..10) is one of 0, 7, 8, 9, 10
bool IsKind(u32 kind) __asm__("_Z12IsKind199080j");  // 0x7100199080

// 0x7100199080
bool IsKind(u32 kind) {
    return kind < 11 && ((0x781 >> kind) & 1);
}

// --- 0x710027B124: whether both counters are zero
struct Counters {
    u8 _00[0xBB8];
    u32 mA;  // 0xBB8
    u8 _BBC[0x1840 - 0xBBC];
    u32 mB;  // 0x1840

    bool IsIdle() const __asm__("_ZNK14Counters27B1246IsIdleEv");  // 0x710027B124
};

// 0x710027B124
bool Counters::IsIdle() const {
    return mA == 0 && mB == 0;
}

// --- 0x710047DE58: whether the count reached the limit of the owner
struct Limit {
    u64 _00;
    s32 mLimit;  // 0x08
};

struct Counter {
    u8 _00[0x30];
    Limit* mOwner;  // 0x30
    s32 mCount;     // 0x38

    bool IsFull() const __asm__("_ZNK13Counter47DE586IsFullEv");  // 0x710047DE58
};

// 0x710047DE58
bool Counter::IsFull() const {
    return mCount >= mOwner->mLimit;
}

// --- 0x71005F4BA4: scale a 2D vector in place
struct Vec2f {
    f32 x, y;

    void Scale(f32 s) __asm__("_ZN11Vec2f5F4BA45ScaleEf");  // 0x71005F4BA4
};

// 0x71005F4BA4
void Vec2f::Scale(f32 s) {
    // stored one by one in the original
    f32 nx = x * s, ny = y * s;
    *(volatile f32*)&x = nx;
    *(volatile f32*)&y = ny;
}

// --- 0x7100650794: two copies of a value and a cleared flag
struct Init650794 {
    u32 _00;
    u32 mA;     // 0x04
    u32 mB;     // 0x08
    u8 _0C[8];
    bool mFlag; // 0x14

    void Init(const u32& v);  // 0x7100650794
};

// 0x7100650794
void Init650794::Init(const u32& v) {
    mA = v;
    mB = v;
    mFlag = false;
}

// --- 0x7100768B3C: the value of the slot at +0xD0, 0 when it is unset
f32 SlotValue(const s32* slot) __asm__("_Z15SlotValue664D9CPKi");  // 0x7100664D9C

struct Slot {
    u8 _00[0xD0];
    s32 mSlot;  // 0xD0

    f32 Value() const __asm__("_ZNK10Slot768B3C5ValueEv");  // 0x7100768B3C
};

// 0x7100768B3C
f32 Slot::Value() const {
    if (mSlot == -1)
        return 0.0f;
    return SlotValue(&mSlot);
}

// --- 0x71008363E0: 0x24 for values of 0x2000 and more, else 0x22
u32 Kind(u64 value) __asm__("_Z10Kind8363E0m");  // 0x71008363E0

// 0x71008363E0
u32 Kind(u64 value) {
    return (value >> 13) ? 0x24 : 0x22;
}

// --- 0x7100874460: set a value of one of two 0xF80-byte entries
struct Entry {
    u8 _00[0x78];
    u32 mValue;  // 0x78
    u8 _7C[0xF80 - 0x7C];
};

struct Pair {
    Entry mEntries[2];

    void SetValue(u32 index, u32 value) __asm__("_ZN10Pair8744608SetValueEjj");  // 0x7100874460
};

// 0x7100874460
void Pair::SetValue(u32 index, u32 value) {
    if (index <= 1)
        mEntries[index].mValue = value;
}

// --- 0x71008A0D00: {kind 1 or 2, value, 0}
struct Kind8A0D00 {
    u32 mKind;   // 0x00
    u32 mValue;  // 0x04
    u32 mZero;   // 0x08

    Kind8A0D00(u32 value, bool second);  // 0x71008A0D00
};

// 0x71008A0D00
Kind8A0D00::Kind8A0D00(u32 value, bool second) : mKind(second ? 2 : 1), mValue(value), mZero(0) {}

// --- 0x71008BA41C: whether the flag is set or the id unset
struct Id {
    u16 _00;
    s16 mId;     // 0x02
    u8 _04[0x3C];
    bool mFlag;  // 0x40

    bool IsFree() const __asm__("_ZNK8Id8BA41C6IsFreeEv");  // 0x71008BA41C
};

// 0x71008BA41C
bool Id::IsFree() const {
    return mFlag || mId == -1;
}

// --- 0x71008E6030: (1, the constant at 0x71013BED3C, 1, 1)
extern const f32 kValue __asm__("g_71013BED3C");

Vec4 Default() __asm__("_Z13Default8E6030v");  // 0x71008E6030

// 0x71008E6030
Vec4 Default() {
    return {1.0f, kValue, 1.0f, 1.0f};
}
