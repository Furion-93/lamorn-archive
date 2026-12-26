// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013A7916[] __asm__("g_71013A7916");  // "HairFlairStyle"
extern u8 G_71013B1C0F[] __asm__("g_71013B1C0F");  // "HairFlair"
extern u8 G_71013BB1B3[] __asm__("g_71013BB1B3");  // "hairFlair_grid"
extern u8 Vtable_710181D880[] __asm__("g_710181D880");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ClearWord(void*) __asm__("Fn_710043E9AC");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA19B88 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mUnkE8;  // 0xE8
};

void Fn_7100A19B88(ObjA19B88* self) __asm__("Fn_7100A19B88");

// 0x7100A19B88
void Fn_7100A19B88(ObjA19B88* self) {
    self->mVtable = Vtable_710181D880;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    ClearWord((u8*)self + 0x28);
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    new ((u8*)self + 0x50) Result(MakeString(G_71013B1C0F));
    new ((u8*)self + 0x68) Result(MakeString(G_71013A7916));
    new ((u8*)self + 0x80) Result(MakeString(G_71013BB1B3));
    ResetValueRange((u8*)self + 0x98);
    self->mUnkC8 = 0x100000000;
    self->mUnkD0 = 0x300000002;
    self->mUnkD8 = FloatPair(45.0f, 45.0f);
    self->mUnkE0 = FloatBits(12.0f);
    self->mUnkE8 = 0;
}
