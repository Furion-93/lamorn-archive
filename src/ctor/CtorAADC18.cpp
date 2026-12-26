// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 Vtable_7101810908[] __asm__("g_7101810908");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ClearWord(void*) __asm__("Fn_710043E9AC");
void InitId(void*, u32, void*) __asm__("Fn_71005C6904");
void Fn_7100655858(void*) __asm__("Fn_7100655858");
void Fn_7100AADDDC(void*) __asm__("Fn_7100AADDDC");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void ConstructStringPairAADDA0(void*) __asm__("_ZN16StringPairAADDA0C2Ev");

struct ObjAADC18 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x84];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u8 mPad120[0x370];
    u64 mUnk490;  // 0x490
    u64 mUnk498;  // 0x498
    u64 mUnk4A0;  // 0x4A0
    u64 mUnk4A8;  // 0x4A8
    u8 mPad4B0[0x180];
    u64 mUnk630;  // 0x630
    u64 mUnk638;  // 0x638
    u64 mUnk640;  // 0x640
    u32 mUnk648;  // 0x648
};

void Fn_7100AADC18(ObjAADC18* self) __asm__("Fn_7100AADC18");

// 0x7100AADC18
void Fn_7100AADC18(ObjAADC18* self) {
    self->mVtable = Vtable_7101810908;
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(G_71013CB29C, 0);
    self->mUnk18 = At<u32>(kNoRef, 0x10);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    At<u64>(self, 0x1C) = v1;
    At<u64>(self, 0x44) = v1;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = At<u32>(kNoRef, 0x10);
    At<u64>(self, 0x24) = v4;
    self->mUnk30 = v1;
    self->mUnk38 = v4;
    At<u64>(self, 0x4C) = v4;
    u64 v6 = At<u64>(kNoRef, 0x8);
    self->mUnk2C = v5;
    self->mUnk40 = v5;
    self->mUnk54 = v5;
    self->mUnk78 = v5;
    self->mUnk68 = v3;
    self->mUnk70 = v6;
    new ((u8*)self + 0x80) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x98) Result(MakeString(kEmptyText));
    new ((u8*)self + 0xB0) Result(MakeString(kEmptyText));
    InitId((u8*)self + 0xC8, 0xFFFFFFFF, kEmptyText);
    InitId((u8*)self + 0xCC, 0xFFFFFFFF, kEmptyText);
    new ((u8*)self + 0xD0) Result(MakeString(kEmptyText));
    new ((u8*)self + 0xE8) Result(MakeString(kEmptyText));
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    self->mUnk100 = 0;
    self->mUnk108 = 0;
    Fn_7100655858((u8*)self + 0x120);
    self->mUnk4A8 = 0;
    self->mUnk4A0 = 0;
    self->mUnk498 = 0;
    self->mUnk490 = 0;
    ClearWord((u8*)self + 0x4B0);
    ClearWord((u8*)self + 0x4B8);
    ClearWord((u8*)self + 0x4C0);
    ConstructStringPairAADDA0((u8*)self + 0x4C8);
    ConstructStringPairAADDA0((u8*)self + 0x4F8);
    ConstructStringPairAADDA0((u8*)self + 0x528);
    ConstructStringPairAADDA0((u8*)self + 0x558);
    ConstructStringPairAADDA0((u8*)self + 0x588);
    ConstructStringPairAADDA0((u8*)self + 0x5B8);
    Fn_7100AADDDC((u8*)self + 0x5E8);
    ResetValueRange((u8*)self + 0x600);
    self->mUnk630 = FloatPair(50.0f, 120.0f);
    self->mUnk640 = FloatPair(2.5f, 2.5f);
    self->mUnk638 = FloatBits(75.0f);
    self->mUnk648 = FloatBits(4.0f);
}
