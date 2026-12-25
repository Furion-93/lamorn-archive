// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadU32x4(u64, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");
void Fn_ReservePodElems4B779C(void*, u64) __asm__("_Z21ReservePodElems4B779CP12PodElemArrayILm20EEm");

struct Obj4B6A1C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Fn_71004B6A1C(Obj4B6A1C* self, u8* a1) __asm__("Fn_71004B6A1C");

// 0x71004B6A1C
u64 Fn_71004B6A1C(Obj4B6A1C* self, u8* a1) {
    alignas(8) u8 loc8[0x24];
    alignas(4) u8 loc2C[0x14];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m4;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);  // cold
        At<void*>(loc8, 0x0) = self;  // cold
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // cold
        u64 t2 = (u64)(s32)t1;  // cold
        Fn_ReservePodElems4B779C(self, t2);  // cold
        u64 v2 = At<u64>(loc8, 0x0);  // cold
        u32 v3 = At<u32>((void*)v2, 0x0);  // cold
        m4 = v2;  // cold
        m6 = v3;  // cold
    } else {
        m4 = (u64)(u64)self;
        m6 = v0;
    }
    u64 v4 = At<u64>((void*)m4, 0x8);
    u32 t3 = (u32)(m6 + 0x1u);
    At<u32>((void*)m4, 0x0) = t3;
    u64 t4 = (u64)(s32)m6;
    u64 t5 = (u64)(v4 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x14u);
    u64 r1 = Fn_ReadU32x4(t5, a1);
    u32 v5 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc2C, 0x0) = 0x0;
    u32 m13;
    u64 m11;
    if (v5 == 0) {
        u64 r2 = Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x4, 0x0);  // cold
        u32 v6 = At<u32>(loc2C, 0x0);  // cold
        m13 = v6;  // cold
        m11 = r2;  // cold
    } else {
        u64 v7 = At<u64>(a1, 0x20);
        u64 v8 = At<u64>(a1, 0x8);
        u32 v9 = At<u32>((u8*)v7 + (u64)v8, 0x0);
        At<void*>(a1, 0x8) = (u8*)v8 + 0x4;
        u64 v10 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v10 + 0x4;
        m13 = v9;
        m11 = r1;
    }
    u32 v11 = At<u32>(a1, 0x38);
    u32 t7 = (u32)__builtin_bswap32(m13);
    u64 t8 = (u64)(v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x14u);
    u32 t9 = (u32)((v11 != 0x0u) ? m13 : t7);
    At<u32>((void*)t8, 0x10) = t9;
    return m11;
}
