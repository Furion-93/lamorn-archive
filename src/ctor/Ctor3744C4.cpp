// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002CDEC0(u64) __asm__("Fn_71002CDEC0");
void Fn_71003745F8(u64, u64) __asm__("Fn_71003745F8");
void Fn_710037464C(u64, u64) __asm__("Fn_710037464C");
void Fn_71003746A0(u64, u64) __asm__("Fn_71003746A0");
void Fn_71003747DC(u64, u64) __asm__("Fn_71003747DC");
void Fn_7100374AAC(void*, u64) __asm__("Fn_7100374AAC");
void Fn_7100374B18(void*, u64) __asm__("Fn_7100374B18");
void Fn_7100374B8C(u64, u64) __asm__("Fn_7100374B8C");
void Fn_7100374C00(void*, u64) __asm__("Fn_7100374C00");
void Fn_71003756CC(u64, u64) __asm__("Fn_71003756CC");
void Fn_71003758FC(void*, u64) __asm__("Fn_71003758FC");
void Fn_COutputStream_Write(u64, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");
void Fn_COutputStream_WriteBool(u64, u64) __asm__("_ZN13COutputStream9WriteBoolEb");

struct Obj3744C4 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x3];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x1B0];
    u64 mUnk1C0;  // 0x1C0
    u8 mUnk1C8;  // 0x1C8
};

void Init3744C4(Obj3744C4* self, u64 a1);

// 0x71003744C4
void Init3744C4(Obj3744C4* self, u64 a1) {
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc0[0xC];
    u64 r0 = Fn_71002CDEC0(a1);
    Fn_7100374AAC((u8*)self + 0x1D0, r0);
    Fn_71003758FC((u8*)self + 0x188, r0);
    Fn_7100374C00((u8*)self + 0x198, r0);
    Fn_71003746A0((u64)(u64)(u8*)self + 0x148, r0);
    Fn_7100374B18((u8*)self + 0x158, r0);
    u64 t0 = (u64)((u64)(u64)self + 0xA228ull);
    Fn_71003746A0(t0, r0);
    u64 t1 = (u64)((u64)(u64)self + 0xA238ull);
    Fn_7100374B8C(t1, r0);
    u64 t2 = (u64)((u64)(u64)self + 0xA250ull);
    Fn_71003747DC(t2, r0);
    u64 t3 = (u64)((u64)(u64)self + 0xA264ull);
    Fn_71003756CC(t3, r0);
    u64 t4 = (u64)((u64)(u64)self + 0xA270ull);
    Fn_71003756CC(t4, r0);
    u64 t5 = (u64)((u64)(u64)self + 0xA280ull);
    Fn_710037464C(t5, r0);
    u64 v0 = self->mUnk1C0;
    u32 v1 = At<u32>((void*)r0, 0x30);
    u64 m0;
    if (v1 == 0) {
        u64 t6 = (u64)__builtin_bswap64(v0);
        m0 = t6;
    } else {
        m0 = v0;
    }
    At<u64>(loc0, 0x0) = m0;
    Fn_COutputStream_Write(r0, (loc0 + 0x0), 0x8);
    u32 v2 = (u32)self->mUnk1C8;
    Fn_71003745F8(r0, (u64)v2);
    u32 v3 = (u32)self->mUnk08;
    Fn_COutputStream_WriteBool(r0, (u64)v3);
    u32 v4 = self->mUnk0C;
    u32 v5 = At<u32>((void*)r0, 0x30);
    u32 m1;
    if (v5 == 0) {
        u32 t7 = (u32)__builtin_bswap32(v4);
        m1 = t7;
    } else {
        m1 = v4;
    }
    At<u32>(locC, 0x0) = m1;
    Fn_COutputStream_Write(r0, (locC + 0x0), 0x4);
}
