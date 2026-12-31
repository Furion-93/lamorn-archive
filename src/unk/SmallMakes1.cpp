// More default values of property classes (see util/MakeShared1140340.cpp). Names are guesses.
#include "stream/PropertyReaders.h"
#include "util/EmptyText.h"
#include "util/ValueBlock.h"

struct LimitsF7F {
    f32 mMin = -3.4028234663852886e38f;
    f32 mMax = 3.4028234663852886e38f;
};

extern const u8 kBlockVtable91E60[] __asm__("g_71017E7978");  // 0x71017E7978
extern const u8 kVtable91E60[] __asm__("g_71017E78C8");  // 0x71017E78C8

struct Props91E60 {
    const void* mVtable = kVtable91E60;
    bool mUnk08 = false;  // 0x08
    bool mUnk09 = false;  // 0x09
    bool mUnk0A = false;  // 0x0A
    alignas(8) StreamGuid mFirst = {};  // 0x10
    StreamGuid mSecond = {};  // 0x20
    s32 mUnk30 = 0;           // 0x30
    s32 mMin = 1;             // 0x34
    s32 mMax = 0x7FFFFFFF;    // 0x38
    s32 mUnk3C = 1;           // 0x3C
    bool mUnk40 = false;      // 0x40
};

MadeValue<Props91E60> MakeDefault91E60() __asm__("Fn_7101091E60");

// 0x7101091E60
MadeValue<Props91E60> MakeDefault91E60() {
    return MakeValue<Props91E60>(kBlockVtable91E60);
}

extern const u8 kBlockVtable13E760[] __asm__("g_71017F73A8");  // 0x71017F73A8
extern const u8 kVtable13E760[] __asm__("g_71017F7308");  // 0x71017F7308

struct Props13E760 {
    const void* mVtable = kVtable13E760;
    StreamGuid mFirst = {};  // 0x08
    u64 mUnk18 = 0;          // 0x18
    f32 mUnk20 = 0.5f;       // 0x20
    f32 mUnk24 = 1.0f;       // 0x24
    bool mUnk28 = true;      // 0x28
};

MadeValue<Props13E760> MakeDefault13E760() __asm__("Fn_710113E760");

// 0x710113E760
MadeValue<Props13E760> MakeDefault13E760() {
    return MakeValue<Props13E760>(kBlockVtable13E760);
}

extern const u8 kBlockVtable13ED20[] __asm__("g_71017F7478");  // 0x71017F7478
extern const u8 kVtable13ED20[] __asm__("g_71017F73D8");  // 0x71017F73D8

struct Props13ED20 {
    const void* mVtable = kVtable13ED20;
    StreamGuid mFirst = {};  // 0x08
    u64 mUnk18 = 0;          // 0x18
    f32 mUnk20 = 0.5f;       // 0x20
    f32 mUnk24 = 1.0f;       // 0x24
    bool mUnk28 = true;      // 0x28
};

MadeValue<Props13ED20> MakeDefault13ED20() __asm__("Fn_710113ED20");

// 0x710113ED20
MadeValue<Props13ED20> MakeDefault13ED20() {
    return MakeValue<Props13ED20>(kBlockVtable13ED20);
}

extern const u8 kBlockVtable156B40[] __asm__("g_71017FA430");  // 0x71017FA430
extern const u8 kVtable156B40[] __asm__("g_71017FA380");  // 0x71017FA380

struct Props156B40 {
    const void* mVtable = kVtable156B40;
    StreamGuid mFirst = {};   // 0x08
    StreamGuid mSecond = {};  // 0x18
    LimitsF7F mLimits;        // 0x28
    bool mUnk30 = false;      // 0x30
    bool mUnk31 = false;      // 0x31
    bool mUnk32 = false;      // 0x32
};

MadeValue<Props156B40> MakeDefault156B40() __asm__("Fn_7101156B40");

// 0x7101156B40
MadeValue<Props156B40> MakeDefault156B40() {
    return MakeValue<Props156B40>(kBlockVtable156B40);
}

extern const u8 kBlockVtable13B990[] __asm__("g_71017F6EB8");  // 0x71017F6EB8
extern const u8 kVtable13B990[] __asm__("g_71017F6DE0");  // 0x71017F6DE0

struct Props13B990 {
    const void* mVtable = kVtable13B990;
    StreamGuid mFirst = {};   // 0x08
    StreamGuid mSecond = {};  // 0x18
    LimitsF7F mLimits;        // 0x28
    bool mUnk30 = false;      // 0x30
    bool mUnk31 = false;      // 0x31
    bool mUnk32 = false;      // 0x32
    alignas(8) StreamVec3 mUnk38{0.0f, 0.0f, 0.0f};  // 0x38
    bool mUnk44 = true;       // 0x44
    bool mUnk45 = false;      // 0x45
};

MadeValue<Props13B990> MakeDefault13B990() __asm__("Fn_710113B990");

// 0x710113B990
MadeValue<Props13B990> MakeDefault13B990() {
    return MakeValue<Props13B990>(kBlockVtable13B990);
}

extern const u8 kBlockVtable162B30[] __asm__("g_71017FB978");  // 0x71017FB978
extern const u8 kVtable162B30[] __asm__("g_71017FB8D0");  // 0x71017FB8D0

struct Props162B30 {
    const void* mVtable = kVtable162B30;
    StreamVec3 mFirst{0.0f, 0.0f, 1.0f};         // 0x08
    StreamVec3 mSecond{0.0f, 0.0f, 0.0f};        // 0x14
    StreamVec3 mThird{20.0f, -180.0f, 180.0f};  // 0x20
    f32 mUnk2C = 0.25f;   // 0x2C
    bool mUnk30 = true;   // 0x30
    bool mUnk31 = false;  // 0x31
    bool mUnk32 = false;  // 0x32
};

MadeValue<Props162B30> MakeDefault162B30() __asm__("Fn_7101162B30");

// 0x7101162B30
MadeValue<Props162B30> MakeDefault162B30() {
    return MakeValue<Props162B30>(kBlockVtable162B30);
}

extern const u8 kBlockVtableA2A40[] __asm__("g_71017E9668");  // 0x71017E9668
extern const u8 kVtableA2A40[] __asm__("g_71017E95D0");  // 0x71017E95D0

struct PropsA2A40 {
    const void* mVtable = kVtableA2A40;
    StreamGuid mId = {};                          // 0x08
    StreamString mText{kEmptyText, nullptr, 0};  // 0x18
    bool mUnk30 = true;   // 0x30
    bool mUnk31 = true;   // 0x31
    bool mUnk32 = false;  // 0x32
    bool mUnk33 = true;   // 0x33
    bool mUnk34 = true;   // 0x34
    bool mUnk35 = true;   // 0x35
};

MadeValue<PropsA2A40> MakeDefaultA2A40() __asm__("Fn_71010A2A40");

// 0x71010A2A40
MadeValue<PropsA2A40> MakeDefaultA2A40() {
    return MakeValue<PropsA2A40>(kBlockVtableA2A40);
}

extern const u8 kBlockVtableE8FE0[] __asm__("g_71017EF8D0");  // 0x71017EF8D0
extern const u8 kVtableE8FE0[] __asm__("g_71017EF830");  // 0x71017EF830

struct PropsE8FE0 {
    const void* mVtable = kVtableE8FE0;
    StreamString mFirst{kEmptyText, nullptr, 0};   // 0x08
    StreamString mSecond{kEmptyText, nullptr, 0};  // 0x20
};

MadeValue<PropsE8FE0> MakeDefaultE8FE0() __asm__("Fn_71010E8FE0");

// 0x71010E8FE0
MadeValue<PropsE8FE0> MakeDefaultE8FE0() {
    return MakeValue<PropsE8FE0>(kBlockVtableE8FE0);
}

extern const u8 kBlockVtable2AA3E0[] __asm__("g_71018136E8");  // 0x71018136E8
extern const u8 kVtable2AA3E0[] __asm__("g_7101813638");  // 0x7101813638

struct TimesF7F {
    f32 mFirst;
    f32 mSecond;
};
static const TimesF7F kTimes = {2.0f, 0.5f};

struct Props2AA3E0 {
    const void* mVtable = kVtable2AA3E0;
    StreamVec3 mOffset = {};  // 0x08
    TimesF7F mTimes = kTimes;      // 0x14
    bool mUnk1C = true;   // 0x1C
    bool mUnk1D = false;  // 0x1D
    bool mUnk1E = false;  // 0x1E
};

MadeValue<Props2AA3E0> MakeDefault2AA3E0() __asm__("Fn_71012AA3E0");

// 0x71012AA3E0
MadeValue<Props2AA3E0> MakeDefault2AA3E0() {
    return MakeValue<Props2AA3E0>(kBlockVtable2AA3E0);
}
