// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
void Fn_7100473B98(void*, void*) __asm__("Fn_7100473B98");
void Fn_7100DD1388(void*, u64) __asm__("Fn_7100DD1388");
void Fn_7100DD1540(void*, u64) __asm__("Fn_7100DD1540");
void ReserveWords473BFC(void*, u64) __asm__("_Z18ReserveWords473BFCP12PolicyVectorIj12TaggedPolicyEm");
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
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk10 = 3;
    self->mUnk14 = 1;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    self->mUnk18 = FloatBits(1.0f);
    RawMemset((u8*)self + 0x1C, 0, 0x4C);
    u64 r1 = AllocTagged(8, kAllocTag, 0);
    At<u64>(r1, 0) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk68 = r1;
    At<Copy4<12>>(self, 0x78) = At<Copy4<12>>(G_71013CB29C, 0);
    self->mUnk70 = At<u64>(kNoRef, 0);
    Fn_7100DD1388((u8*)self + 0x28, 1);
    Fn_7100DD1540((u8*)self + 0x28, a2);
    ReserveWords473BFC((u8*)self + 0x58, 1);
    At<u32>(frame, 0xC) = 0;
    Fn_7100473B98((u8*)self + 0x58, frame + 0xC);
}
