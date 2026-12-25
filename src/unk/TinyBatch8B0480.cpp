// build-flags: -fno-builtin-memcpy
// More small leaf functions found by next.py. Names are guesses.
#include "ui/Component.h"

// --- 0x71008B0480: whether either of two handles is set
struct Handles8B0480 {
    u8 _00[0xC0];
    s32 mA;  // 0xC0
    s32 mB;  // 0xC4

    bool AnySet() const;  // 0x71008B0480
};

// 0x71008B0480
bool Handles8B0480::AnySet() const {
    return mB != -1 || mA != -1;
}

// --- 0x71008E6000: (z, y, x, 1)
struct Vec4f8E6000 {
    f32 x, y, z, w;
};

Vec4f8E6000 Reversed8E6000(f32 x, f32 y, f32 z);  // 0x71008E6000

// 0x71008E6000
Vec4f8E6000 Reversed8E6000(f32 x, f32 y, f32 z) {
    return {z, y, x, 1.0f};
}

// --- 0x71008F98A4: set a position and clear a counter
struct Pos8F98A4 {
    u8 _00[0x9C];
    f32 mX, mY, mZ;  // 0x9C
    u8 _A8[0x14];
    u32 mCount;      // 0xBC

    void SetPosition(f32 x, f32 y, f32 z);  // 0x71008F98A4
};

// 0x71008F98A4
void Pos8F98A4::SetPosition(f32 x, f32 y, f32 z) {
    // stored one by one in the original
    *(volatile f32*)&mX = x;
    *(volatile f32*)&mY = y;
    *(volatile f32*)&mZ = z;
    mCount = 0;
}

// --- 0x71008FEDC8: five cleared words and a value
struct Init8FEDC8 {
    u64 mZero[5];  // 0x00
    u32 mValue;    // 0x28

    explicit Init8FEDC8(u32 value);  // 0x71008FEDC8
};

// 0x71008FEDC8
Init8FEDC8::Init8FEDC8(u32 value) : mZero{}, mValue(value) {}

// --- 0x7100A1D22C: a cell of a grid of 2 x 16-byte cells per row (after 8 bytes)
struct Cell1D22C {
    u8 data[0x10];
};

struct Grid1D22C {
    u64 _00;
    Cell1D22C mCells[1][2];  // 0x08

    Cell1D22C* At(s8 col, s32 row);  // 0x7100A1D22C
};

// 0x7100A1D22C
Cell1D22C* Grid1D22C::At(s8 col, s32 row) {
    return &mCells[row][col];
}

// --- 0x7100BA9A04, 0x7100BA9A40: AddHeader (TinyBatch016368.cpp) with other header sizes
struct SectionsBA9A04 {
    u8 _00[0x18];
    u32 mSize;    // 0x18
    u32 mHeader;  // 0x1C

    void AddHeader();  // 0x7100BA9A04
};

void MeasureSectionsBA9A04(SectionsBA9A04* s) __asm__("_Z21MeasureSections5788B8P11Sections578");

// 0x7100BA9A04
void SectionsBA9A04::AddHeader() {
    mHeader = 0x60;
    mSize += 0x60;
    MeasureSectionsBA9A04(this);
}

struct LayoutBA9A40 {
    u8 _00[0x14];
    u32 mSize;    // 0x14
    u32 mHeader;  // 0x18

    void AddHeader();  // 0x7100BA9A40
};

void UpdateLayoutBA9A40(LayoutBA9A40* l) __asm__("_Z18UpdateLayout59AEE4P12Layout59AEE4");

// 0x7100BA9A40
void LayoutBA9A40::AddHeader() {
    mHeader = 0x30;
    mSize += 0x30;
    UpdateLayoutBA9A40(this);
}

// --- 0x7100BEAF40: send state 0x25E0FECF of the component at +0x10
struct SenderBEAF40 {
    u64 _00;
    StateContext* mCtx;           // 0x08
    CEntityComponent* mComponent;  // 0x10

    void Send();  // 0x7100BEAF40
};

// 0x7100BEAF40
void SenderBEAF40::Send() {
    mComponent->SendState(0x25E0FECF, mCtx);
}

// --- 0x7100D5A89C: {a, the default at 0x710182EFB0, b}
extern u32 gDefaultD5A89C __asm__("g_710182EFB0");

struct TripleD5A89C {
    u32 mA;        // 0x00
    u32 mDefault;  // 0x04
    u32 mB;        // 0x08

    TripleD5A89C(u32 a, u32 b);  // 0x7100D5A89C
};

// 0x7100D5A89C
TripleD5A89C::TripleD5A89C(u32 a, u32 b) {
    mDefault = gDefaultD5A89C;
    mA = a;
    mB = b;
}

// --- 0x7100D8BF00: a table value by a signed 8-bit index
extern const u32 kTableD8BF00[] __asm__("g_71013BE380");

u32 TableValueD8BF00(s8 index);  // 0x7100D8BF00

// 0x7100D8BF00
u32 TableValueD8BF00(s8 index) {
    return kTableD8BF00[index];
}

// --- 0x7100DA23B4: copy the 0x28-byte body (after 8 bytes) into another object
extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct BodyDA23B4 {
    u64 _00;
    u8 mBody[0x28];  // 0x08

    void CopyTo(BodyDA23B4* other) const;  // 0x7100DA23B4
};

// 0x7100DA23B4
void BodyDA23B4::CopyTo(BodyDA23B4* other) const {
    memcpy(other->mBody, mBody, sizeof(mBody));
}
