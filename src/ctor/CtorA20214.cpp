// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71000D3230[] __asm__("g_71000D3230");
u64 Fn_71001A9730(void*, u64) __asm__("Fn_71001A9730");
void InitResourceListA(void*, u64) __asm__("_Z17InitResourceListAP13ResourceListAi");
void ConstructPairJob(void*, u64, void*, void*) __asm__("_ZN7PairJobC1EiPvS0_");
void ReserveOwnedRefs447FEC(void*, u64) __asm__("_Z22ReserveOwnedRefs447FECP21OwnedRefsVector447FECm");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA20214 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0xA0];
    u16 mUnkB8;  // 0xB8
    u8 mPadBA[0x6];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x40];
    u8 mUnk118;  // 0x118
    u8 mPad119[0x7];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
};

u64 Fn_7100A20214(ObjA20214* self) __asm__("Fn_7100A20214");

// 0x7100A20214
u64 Fn_7100A20214(ObjA20214* self) {
    u64 constant = 0x8000;
    asm volatile("" : : : "memory");
    u8* at18 = (u8*)self + 0x18;
    asm volatile("" : : : "memory");
    self->mUnk10 = constant;
    asm volatile("" : : : "memory");
    self->mUnk00 = 0;
    self->mUnk08 = constant;
    u8* at28 = (u8*)self + 0x28;
    u8* atB0 = (u8*)self + 0xB0;
    RawMemset(at18, 0, 0x98);
    InitResourceListA(atB0, 0x1);
    self->mUnkB8 = 0;
    self->mUnk118 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    self->mUnk130 = 0;
    self->mUnk120 = 0;
    self->mUnk128 = 0;
    ConstructPairJob((u8*)self + 0x138, 0x2, G_71000D3230, atB0);
    ReserveOwnedRefs447FEC(at18, 0x100);
    return Fn_71001A9730(at28, 0x100);
}
