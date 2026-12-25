// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100461EA8(u64) __asm__("Fn_7100461EA8");
u64 Fn_710061F870(u64) __asm__("Fn_710061F870");
f32 Fn_71006D05B8(u64) __asm__("Fn_71006D05B8");
u64 Fn_7100924510(u64) __asm__("Fn_7100924510");
u64 Fn_7100934284(void*, u64, f32) __asm__("Fn_7100934284");
void Fn_71009EB7D0(u64, f32) __asm__("Fn_71009EB7D0");
u64 Fn_FindEnumValue(void*, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");

struct Obj9EB688 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x8];
    u32 mUnkD4;  // 0xD4
};

u64 Fn_71009EB688(Obj9EB688* self, u64 a1, u64 a2) __asm__("Fn_71009EB688");

// 0x71009EB688
u64 Fn_71009EB688(Obj9EB688* self, u64 a1, u64 a2) {
    u64 r0 = Fn_710061F870(a2);
    if (r0 != 0) {
        u32 v0 = self->mUnkC8;  // cold
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // cold
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // cold
        u64 v1 = At<u64>((u8*)t1 + (u64)0x570160ull, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x10);  // cold
        ((void (*)(u64))v3)(v1);  // cold
        f32 v4 = At<f32>((void*)r0, 0xC);  // cold
        Fn_71009EB7D0(v1, v4);  // cold
        f32 r3 = Fn_71006D05B8(v1);  // cold
        return Fn_7100934284(self, a1, r3);  // cold
    } else {
        u64 r5 = Fn_7100461EA8(a2);
        if (r5 == 0) {
            return r5;  // cold
        } else {
            u32 v5 = self->mUnkD4;
            u64 m6;
            if ((u32)(v5 + 0x1u) == 0) {
                m6 = 0x0;  // cold
            } else {
                u64 t3 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
                u64 v6 = At<u64>((u8*)t4 + (u64)0x570160ull, 0x0);
                u64 m3;
                if (v6 == 0) {
                    m3 = 0x0;  // cold
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    u64 m1;
                    if (v7 != v5) {
                        m1 = 0x0;  // cold
                    } else {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t6 = (u32)(v8 & 0x6u);
                        u64 m0;
                        if (t6 != 0x2u) {
                            m0 = 0x0;  // cold
                        } else {
                            m0 = v6;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            u64 r6 = Fn_7100924510(m6);
            if (r6 == 0) {
                return r6;  // cold
            } else {
                u64 v9 = At<u64>((void*)r6, 0xB8);
                u32 v10 = At<u32>((void*)r5, 0xC);
                u64 r7 = Fn_FindEnumValue((u8*)v9 + 0x3F8, (u64)v10);
                if ((u64)(r7 & 0xFF00000000ull) == 0) {
                    return r7;  // cold
                } else {
                    u32 v11 = self->mUnkC8;
                    f32 t7 = __builtin_bit_cast(f32, (u32)r7);
                    u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
                    u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                    u64 v12 = At<u64>((u8*)t9 + (u64)0x570160ull, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    ((void (*)(u64))v14)(v12);
                    Fn_71009EB7D0(v12, t7);
                    f32 r10 = Fn_71006D05B8(v12);
                    return Fn_7100934284(self, a1, r10);
                }
            }
        }
    }
}
