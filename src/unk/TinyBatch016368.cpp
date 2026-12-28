// Small leaf functions found by next.py that the generators missed. Names are guesses.
#include "math/Types.h"
#include "util/Bytes.h"

// --- 0x7100016368: an id of -1 and 0x58 cleared bytes
struct Cleared016368 {
    s64 mId;
    u8 mData[0x58];

    Cleared016368();  // 0x7100016368
};

// 0x7100016368
Cleared016368::Cleared016368() : mId(-1) {
    int z = 0;
    asm("" : "+r"(z));  // the original sets up the size (w2) before the zero (w1)
    FillBytes(mData, z, sizeof(mData));
}

// --- 0x71000ACC20: one of two floats
struct FloatPair {
    f32 mFirst;   // 0x00
    u32 _04;
    f32 mSecond;  // 0x08

    f32 Get(bool first) const __asm__("_ZNK15FloatPair0ACC203GetEb");  // 0x71000ACC20
};

// 0x71000ACC20
f32 FloatPair::Get(bool first) const {
    return *(first ? &mFirst : &mSecond);
}

// --- 0x71004A3CA4: element of a table of 0x14-byte records by a 16-bit index
struct Record {
    u8 data[0x14];
};

struct Table {
    u8 _00[0x48];
    Record* mRecords;  // 0x48

    // the index is a u32; the original masks it as 64 bits
    Record* At(u64 handle) __asm__("_ZN11Table4A3CA42AtEj");  // 0x71004A3CA4
};

// 0x71004A3CA4
Record* Table::At(u64 handle) {
    u64 i = handle & 0xFFFF;
    return &mRecords[i];
}

// --- 0x71005788A4, 0x710059AED0: grow a size by a fixed header, note the header size, then lay out
struct Sections {
    u8 _00[0x18];
    u32 mSize;    // 0x18
    u32 mHeader;  // 0x1C

    void AddHeader() __asm__("_ZN14Sections5788A49AddHeaderEv");  // 0x71005788A4
};

void MeasureSections(Sections* s) __asm__("_Z21MeasureSections5788B8P11Sections578");

// 0x71005788A4
void Sections::AddHeader() {
    mHeader = 0x90;
    mSize += 0x90;
    MeasureSections(this);
}

struct Layout {
    u8 _00[0x14];
    u32 mSize;    // 0x14
    u32 mHeader;  // 0x18

    void AddHeader() __asm__("_ZN12Layout59AED09AddHeaderEv");  // 0x710059AED0
};

void UpdateLayout(Layout* l) __asm__("_Z18UpdateLayout59AEE4P12Layout59AEE4");

// 0x710059AED0
void Layout::AddHeader() {
    mHeader = 0x40;
    mSize += 0x40;
    UpdateLayout(this);
}

// --- 0x71005F4B90: a 2D vector scaled

Vec2 Scale(const f32& s, const Vec2& v) __asm__("_Z11Scale5F4B90RKfRK11Vec2f5F4B90");  // 0x71005F4B90

// 0x71005F4B90
Vec2 Scale(const f32& s, const Vec2& v) {
    return {v.x * s, s * v.y};
}

// --- 0x710062801C: whether a slot (signed 8-bit index) is set
struct Slots {
    u64 _00;
    void* mSlots[1];  // 0x08

    bool Has(s8 index) const __asm__("_ZNK11Slots62801C3HasEa");  // 0x710062801C
};

// 0x710062801C
bool Slots::Has(s8 index) const {
    return mSlots[index] != nullptr;
}

// --- 0x71008680D8: four ones, then 0x18 zero bytes
struct Init8680D8 {
    f32 mOnes[4];   // 0x00
    u64 mZero[3];   // 0x10

    Init8680D8();  // 0x71008680D8
};

// 0x71008680D8
Init8680D8::Init8680D8() : mOnes{1.0f, 1.0f, 1.0f, 1.0f}, mZero{} {}

// --- 0x710089E250: the curve at +0x18 at the time at +0x50
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

struct CurveAt {
    u8 _00[0x18];
    u8 mCurve[0x38];  // 0x18
    f32 mTime;        // 0x50

    f32 Value() const __asm__("_ZNK13CurveAt89E2505ValueEv");  // 0x710089E250
};

// 0x710089E250
f32 CurveAt::Value() const {
    return EvaluateCurveAt(mCurve, mTime, nullptr);
}

// --- 0x71006C6BF8, 0x7100AF6788: a vtable and cleared bytes
extern u8 vt_71018123B0[] __asm__("vt_71018123B0");
extern u8 vt_71017D1398[] __asm__("vt_71017D1398");

struct Cleared6C6BF8 {
    void* mVtable;
    u8 mData[0x41];

    Cleared6C6BF8();  // 0x71006C6BF8
};

// 0x71006C6BF8
Cleared6C6BF8::Cleared6C6BF8() {
    mVtable = vt_71018123B0;
    int z = 0;
    asm("" : "+r"(z));  // the original sets up the size (w2) before the zero (w1)
    FillBytes(mData, z, sizeof(mData));
}

struct ClearedAF6788 {
    void* mVtable;
    u8 mData[0x46];

    ClearedAF6788();  // 0x7100AF6788
};

// 0x7100AF6788
ClearedAF6788::ClearedAF6788() {
    mVtable = vt_71017D1398;
    int z = 0;
    asm("" : "+r"(z));  // the original sets up the size (w2) before the zero (w1)
    FillBytes(mData, z, sizeof(mData));
}
