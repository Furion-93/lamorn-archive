// Constructors of objects starting with ObjId members.
#include "main/Module.h"
#include "util/ObjId.h"
#include "util/SharedPtr.h"

// zero-filled block with two inline buffers and pointers to them
struct Block83FB64 {
    u8 head[0xC];          // 0x018
    u8 inl24[0x94];        // 0x024
    u8* data24;            // 0x0B8
    u8 padC0[0xC];
    u8 inlCC[0x24];        // 0x0CC
    struct { u64 a, b; } f0F0;
    u8* dataCC;            // 0x100
    u64 f108;

    Block83FB64() {
        u8* p = inl24;
        FillBytes(this, 0, 0xF8);
        dataCC = inlCC;
        data24 = p;
        f0F0 = {};
    }
};

struct Obj83FB64 {
    ObjId id;              // 0x000
    u32 pad14;
    Block83FB64 block;     // 0x018
    u64 f110 = 0;
    u64 f118 = 0;
    ObjId id120;           // 0x120
    ObjId id134;           // 0x134
    u64 f148 = 0, f150 = 0, f158 = 0, f160 = 0, f168 = 0, f170 = 0, f178 = 0, f180 = 0;
    ObjId id188;           // 0x188
    f32 f19C = 5.0f;
    f32 f1A0 = 10.0f;
    f32 f1A4 = 1.0f;
    u32 f1A8 = 1;
    f32 f1AC = 2.0f;
    u32 f1B0 = 0;
    u32 f1B4 = 0;
    u8 f1B8 = 1, f1B9 = 1, f1BA = 1, f1BB = 0, f1BC = 1;
    u8 f1BD[6] = {};

    Obj83FB64();  // 0x710083FB64
};

// m: the 0xF8 zero store pairs with dataCC instead of 0xF0 (store pairing only)
// 0x710083FB64
Obj83FB64::Obj83FB64()
    : id(*GetEmptyObjId()), id120(*GetEmptyObjId()), id134(*GetEmptyObjId()), id188(*GetEmptyObjId()) {}

// three shared pointers, 0x40 zero bytes and a flag set to 1
struct SharedTriple70892C {
    TSharedPtr<void> ptrs[3];  // 0x00
    u64 zero[8];               // 0x30
    u8 flag = 1;               // 0x70

    SharedTriple70892C() : zero() {}
};

struct Obj70892C {
    ObjId id00;                // 0x000
    ObjId id14;                // 0x014
    ObjId id28;                // 0x028
    SharedTriple70892C a;      // 0x040
    SharedTriple70892C b;      // 0x0B8
    u32 f130 = 0;
    u32 f134 = 1;

    Obj70892C();  // 0x710070892C
};

// 0x710070892C
Obj70892C::Obj70892C() : id00(gEmptyObjId), id14(gEmptyObjId), id28(gEmptyObjId) {}
