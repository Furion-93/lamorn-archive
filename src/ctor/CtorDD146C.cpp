// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(8)));
void Fn_7100473B98(void*, void*) __asm__("Fn_7100473B98");
void Fn_7100DD1388(void*) __asm__("Fn_7100DD1388");
void Fn_7100DD1540(void*, u64) __asm__("Fn_7100DD1540");
void ReserveWords473BFC(void*) __asm__("_Z18ReserveWords473BFCP12PolicyVectorIj12TaggedPolicyEm");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjDD146C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4C];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void InitDD146C(ObjDD146C* self, u8* a1, u64 a2);

// 0x7100DD146C
void InitDD146C(ObjDD146C* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    u64 first = At<u64>(a1, 0);
    u64 second = At<u64>(a1, 8);
    self->mUnk10 = 3;
    self->mUnk14 = 1;
    u8* at1C = (u8*)self + 0x1C;
    self->mUnk00 = first;
    self->mUnk08 = second;
    self->mUnk18 = FloatBits(1.0f);
    u8* at28 = (u8*)self + 0x28;
    u8* at58 = (u8*)self + 0x58;
    RawMemset(at1C, 0, 0x4C);
    u64 made = AllocTagged(0x8, (u8*)kAllocTag, 0);
    asm("" : "+r"(made));
    u8* copy = (u8*)kNoRef;
    asm volatile("" : "+r"(copy));
    At<u64>(made, 0) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk68 = made;
    asm volatile("" : : : "memory");
    self->mUnk80 = At<u32>(copy, 0x10);
    u64 second2 = At<u64>(copy, 8);
    self->mUnk70 = At<u64>(copy, 0);
    self->mUnk78 = second2;
    ((void (*)(void*, u32))Fn_7100DD1388)(at28, 1);
    Fn_7100DD1540(at28, a2);
    ((void (*)(void*, u32))ReserveWords473BFC)(at58, 1);
    At<u32>(locC, 0) = 0;
    Fn_7100473B98(at58, locC);
}
