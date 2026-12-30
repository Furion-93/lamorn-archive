// The default values of some property classes: each function makes a shared object of one class (the names are the
// type ids of the classes, slot 2 of their vtables returns them). The types of the fields are those that the loaders
// in src/props read. Names of fields are guesses.
#include "stream/PropertyReaders.h"
#include "util/ValueBlock.h"

extern const u8 kBlockVtableD7951700[] __asm__("kCtrlVtbl10FABA0");  // 0x71017F0CF8
extern const u8 kVtableD7951700[] __asm__("kObjVtbl10FABA0");  // 0x71017F0C50

// read by Props7F1F2C
struct UnkD7951700 {
    const void* mVtable = kVtableD7951700;
    StreamVec3 mCenter{0.0f, 0.0f, 0.0f};  // 0x08
    s32 mUnk14 = 1;                        // 0x14
    bool mUnk18 = true;                    // 0x18
};

MadeValue<UnkD7951700> MakeDefaultD7951700() __asm__("_Z17MakeShared10FABA0v");  // 0x71010FABA0

// 0x71010FABA0
MadeValue<UnkD7951700> MakeDefaultD7951700() { return MakeValue<UnkD7951700>(kBlockVtableD7951700); }

extern const u8 kBlockVtable38F6CB24[] __asm__("kCtrlVtbl1130E60");  // 0x71017F5BE0
extern const u8 kVtable38F6CB24[] __asm__("kObjVtbl1130E60");  // 0x71017F5B38

// read by Props1130EC8
struct Unk38F6CB24 {
    const void* mVtable = kVtable38F6CB24;
    s32 mUnk08 = 0;      // 0x08
    f32 mUnk0C = 0.0f;   // 0x0C
    f32 mUnk10 = 0.0f;   // 0x10
    bool mUnk14 = true;  // 0x14
};

MadeValue<Unk38F6CB24> MakeDefault38F6CB24() __asm__("_Z17MakeShared1130E60v");  // 0x7101130E60

// 0x7101130E60
MadeValue<Unk38F6CB24> MakeDefault38F6CB24() { return MakeValue<Unk38F6CB24>(kBlockVtable38F6CB24); }

extern const u8 kBlockVtable6EDE23E6[] __asm__("kCtrlVtbl1140AD0");  // 0x71017F7788
extern const u8 kVtable6EDE23E6[] __asm__("kObjVtbl1140AD0");  // 0x71017F76E8

// read by PropsC81D1C; a sphere; see world/PlaceShapes772C40.cpp
struct Unk6EDE23E6 {
    const void* mVtable = kVtable6EDE23E6;
    StreamVec3 mCenter{0.0f, 0.0f, 0.0f};  // 0x08
    f32 mRadius = 0.5f;                    // 0x14
    bool mUnk18 = true;                    // 0x18
};

MadeValue<Unk6EDE23E6> MakeDefault6EDE23E6() __asm__("_Z17MakeShared1140AD0v");  // 0x7101140AD0

// 0x7101140AD0
MadeValue<Unk6EDE23E6> MakeDefault6EDE23E6() { return MakeValue<Unk6EDE23E6>(kBlockVtable6EDE23E6); }

extern const u8 kBlockVtable1CB47E30[] __asm__("kCtrlVtbl11B1E00");  // 0x7101804178
extern const u8 kVtable1CB47E30[] __asm__("kObjVtbl11B1E00");  // 0x71018040C8

// read by PropsC97660
struct Unk1CB47E30 {
    const void* mVtable = kVtable1CB47E30;
    StreamVec3 mSize{10.0f, 1.0f, 10.0f};  // 0x08
    f32 mUnk14 = 1.0f;                     // 0x14
};

MadeValue<Unk1CB47E30> MakeDefault1CB47E30() __asm__("_Z17MakeShared11B1E00v");  // 0x71011B1E00

// 0x71011B1E00
MadeValue<Unk1CB47E30> MakeDefault1CB47E30() { return MakeValue<Unk1CB47E30>(kBlockVtable1CB47E30); }

extern const u8 kBlockVtableF7107974[] __asm__("kCtrlVtbl10A0740");  // 0x71017E91F8
extern const u8 kVtableF7107974[] __asm__("kObjVtbl10A0740");  // 0x71017E9148

// read by PropsC64A84
struct UnkF7107974 {
    const void* mVtable = kVtableF7107974;
    f32 mUnk08 = 0.0f;   // 0x08
    f32 mUnk0C = 1.0f;   // 0x0C
    f32 mUnk10 = 0.0f;   // 0x10
    f32 mUnk14 = 1.0f;   // 0x14
    bool mUnk18 = true;  // 0x18
    bool mUnk19 = true;  // 0x19
};

MadeValue<UnkF7107974> MakeDefaultF7107974() __asm__("_Z17MakeShared10A0740v");  // 0x71010A0740

// 0x71010A0740
MadeValue<UnkF7107974> MakeDefaultF7107974() { return MakeValue<UnkF7107974>(kBlockVtableF7107974); }

extern const u8 kBlockVtable5DC84558[] __asm__("kCtrlVtbl10A7460");  // 0x71017E9B18
extern const u8 kVtable5DC84558[] __asm__("kObjVtbl10A7460");  // 0x71017E9A80

// read by PropsA4CC04
struct Unk5DC84558 {
    const void* mVtable = kVtable5DC84558;
    s32 mUnk08 = 0;      // 0x08
    f32 mUnk0C = 0.0f;   // 0x0C
    f32 mUnk10 = 30.0f;  // 0x10
    f32 mUnk14 = 0.0f;   // 0x14
};

MadeValue<Unk5DC84558> MakeDefault5DC84558() __asm__("_Z17MakeShared10A7460v");  // 0x71010A7460

// 0x71010A7460
MadeValue<Unk5DC84558> MakeDefault5DC84558() { return MakeValue<Unk5DC84558>(kBlockVtable5DC84558); }

extern const u8 kBlockVtableB04DBF28[] __asm__("kCtrlVtbl10F9B10");  // 0x71017F0B48
extern const u8 kVtableB04DBF28[] __asm__("kObjVtbl10F9B10");  // 0x71017F0AA0

// read by Props76DCEC
struct UnkB04DBF28 {
    const void* mVtable = kVtableB04DBF28;
    StreamVec3 mDirection{0.0f, 1.0f, 0.0f};  // 0x08
    bool mUnk14 = false;                      // 0x14
};

MadeValue<UnkB04DBF28> MakeDefaultB04DBF28() __asm__("_Z17MakeShared10F9B10v");  // 0x71010F9B10

// 0x71010F9B10
MadeValue<UnkB04DBF28> MakeDefaultB04DBF28() { return MakeValue<UnkB04DBF28>(kBlockVtableB04DBF28); }

extern const u8 kBlockVtable4F52CAF2[] __asm__("kCtrlVtbl1157DC0");  // 0x71017FA6A0
extern const u8 kVtable4F52CAF2[] __asm__("kObjVtbl1157DC0");  // 0x71017FA600

// read by Props741134
struct Unk4F52CAF2 {
    const void* mVtable = kVtable4F52CAF2;
    s32 mUnk08 = 5;       // 0x08
    f32 mUnk0C = 0.25f;   // 0x0C
    bool mUnk10 = false;  // 0x10
    bool mUnk11 = false;  // 0x11
};

MadeValue<Unk4F52CAF2> MakeDefault4F52CAF2() __asm__("_Z17MakeShared1157DC0v");  // 0x7101157DC0

// 0x7101157DC0
MadeValue<Unk4F52CAF2> MakeDefault4F52CAF2() { return MakeValue<Unk4F52CAF2>(kBlockVtable4F52CAF2); }

extern const u8 kBlockVtable815F3BCA[] __asm__("kCtrlVtbl11AF1B0");  // 0x7101803BD0
extern const u8 kVtable815F3BCA[] __asm__("kObjVtbl11AF1B0");  // 0x7101803B38

// read by Props9708A8
struct Unk815F3BCA {
    const void* mVtable = kVtable815F3BCA;
    StreamVec3 mUnk08{45.0f, 0.0f, 0.0f};   // 0x08
    StreamVec3 mUnk14{-90.0f, 0.0f, 0.0f};  // 0x14
    s32 mUnk20 = 1;                         // 0x20
    f32 mUnk24 = 0.0f;                      // 0x24
};

MadeValue<Unk815F3BCA> MakeDefault815F3BCA() __asm__("_Z17MakeShared11AF1B0v");  // 0x71011AF1B0

// 0x71011AF1B0
MadeValue<Unk815F3BCA> MakeDefault815F3BCA() { return MakeValue<Unk815F3BCA>(kBlockVtable815F3BCA); }

extern const u8 kBlockVtable9E6048F5[] __asm__("g_71017E69B8");  // 0x71017E69B8
extern const u8 kVtable9E6048F5[] __asm__("g_71017E6908");  // 0x71017E6908

// read by CtorC5D240
struct Unk9E6048F5 {
    const void* mVtable = kVtable9E6048F5;
    s32 mUnk08 = 0;       // 0x08
    s32 mUnk0C = 1;       // 0x0C
    f32 mUnk10 = 0.0f;    // 0x10
    bool mUnk14 = false;  // 0x14
};

MadeValue<Unk9E6048F5> MakeDefault9E6048F5() __asm__("Fn_7101089770");  // 0x7101089770

// 0x7101089770
MadeValue<Unk9E6048F5> MakeDefault9E6048F5() { return MakeValue<Unk9E6048F5>(kBlockVtable9E6048F5); }
