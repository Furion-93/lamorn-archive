// Small leaf functions found by next.py that the generators missed. Names are guesses.
#include "types.h"

void FillBytes(void* dst, int value, size_t size) __asm__("memset");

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
struct FloatPair0ACC20 {
    f32 mFirst;   // 0x00
    u32 _04;
    f32 mSecond;  // 0x08

    f32 Get(bool first) const;  // 0x71000ACC20
};

// 0x71000ACC20
f32 FloatPair0ACC20::Get(bool first) const {
    return *(first ? &mFirst : &mSecond);
}

// --- 0x71004A3CA4: element of a table of 0x14-byte records by a 16-bit index
struct Record4A3CA4 {
    u8 data[0x14];
};

struct Table4A3CA4 {
    u8 _00[0x48];
    Record4A3CA4* mRecords;  // 0x48

    // the index is a u32; the original masks it as 64 bits
    Record4A3CA4* At(u64 handle) __asm__("_ZN11Table4A3CA42AtEj");  // 0x71004A3CA4
};

// 0x71004A3CA4
Record4A3CA4* Table4A3CA4::At(u64 handle) {
    u64 i = handle & 0xFFFF;
    return &mRecords[i];
}

// --- 0x71005788A4, 0x710059AED0: grow a size by a fixed header, note the header size, then lay out
struct Sections5788A4 {
    u8 _00[0x18];
    u32 mSize;    // 0x18
    u32 mHeader;  // 0x1C

    void AddHeader();  // 0x71005788A4
};

void MeasureSections5788B8(Sections5788A4* s) __asm__("_Z21MeasureSections5788B8P11Sections578");

// 0x71005788A4
void Sections5788A4::AddHeader() {
    mHeader = 0x90;
    mSize += 0x90;
    MeasureSections5788B8(this);
}

struct Layout59AED0 {
    u8 _00[0x14];
    u32 mSize;    // 0x14
    u32 mHeader;  // 0x18

    void AddHeader();  // 0x710059AED0
};

void UpdateLayout59AEE4(Layout59AED0* l) __asm__("_Z18UpdateLayout59AEE4P12Layout59AEE4");

// 0x710059AED0
void Layout59AED0::AddHeader() {
    mHeader = 0x40;
    mSize += 0x40;
    UpdateLayout59AEE4(this);
}

// --- 0x71005F4B90: a 2D vector scaled
struct Vec2f5F4B90 {
    f32 x, y;
};

Vec2f5F4B90 Scale5F4B90(const f32& s, const Vec2f5F4B90& v);  // 0x71005F4B90

// 0x71005F4B90
Vec2f5F4B90 Scale5F4B90(const f32& s, const Vec2f5F4B90& v) {
    return {v.x * s, s * v.y};
}

// --- 0x710062801C: whether a slot (signed 8-bit index) is set
struct Slots62801C {
    u64 _00;
    void* mSlots[1];  // 0x08

    bool Has(s8 index) const;  // 0x710062801C
};

// 0x710062801C
bool Slots62801C::Has(s8 index) const {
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

struct CurveAt89E250 {
    u8 _00[0x18];
    u8 mCurve[0x38];  // 0x18
    f32 mTime;        // 0x50

    f32 Value() const;  // 0x710089E250
};

// 0x710089E250
f32 CurveAt89E250::Value() const {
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
