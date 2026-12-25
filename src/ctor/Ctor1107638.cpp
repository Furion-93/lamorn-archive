// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BE490[] __asm__("g_71017BE490");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1107638 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
};

u32 Init1107638(Obj1107638* self, u64 a1, u8* a2);

// 0x7101107638
u32 Init1107638(Obj1107638* self, u64 a1, u8* a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x258];
    u64 v0 = self->mUnk28;
    u32 m16;
    if (v0 == 0) {
        m16 = 0xFFFFFFFF;
    } else {
        u32 v1 = self->mUnk18;
        u32 m13;
        if ((u32)(v1 + 0x1u) == 0) {
            m13 = 0xFFFFFFFF;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u32 m10;
            if (v2 == 0) {
                m10 = 0xFFFFFFFF;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u32 m7;
                if (v3 != v1) {
                    m7 = 0xFFFFFFFF;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u32 m4;
                    if (t3 != 0x2u) {
                        m4 = 0xFFFFFFFF;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x20);
                        u32 m1;
                        if (v5 == 0) {
                            m1 = 0xFFFFFFFF;
                        } else {
                            u64 v6 = At<u64>(a2, 0x20);
                            At<u64>(loc0, 0x0) = a1;
                            At<u64>(loc8, 0x188) = 0x0;
                            At<u64>(loc8, 0x190) = 0x0;
                            At<u32>(loc8, 0x198) = 0x0;
                            u64 v7 = At<u64>((void*)v6, 0x38);
                            At<u64>(loc8, 0x178) = v6;
                            At<u64>(loc8, 0x180) = 0x0;
                            Fn_memcpy((loc8 + 0x1B0), v7, 0x30);
                            At<u8>(loc8, 0x1E0) = 0x1;
                            u32 v8 = At<u32>((void*)v6, 0x18);
                            At<u8>(loc8, 0x1E8) = 0x1;
                            At<u32>(loc8, 0x120) = 0x0;
                            At<u64>(loc8, 0x110) = 0x0;
                            At<u64>(loc8, 0x118) = 0x0;
                            At<u32>(loc8, 0x1E4) = v8;
                            At<u64>(loc8, 0x100) = v5;
                            At<u64>(loc8, 0x108) = 0x0;
                            u64 v9 = At<u64>((void*)v5, 0x38);
                            Fn_memcpy((loc8 + 0x138), v9, 0x30);
                            At<u8>(loc8, 0x168) = 0x1;
                            u32 v10 = At<u32>((void*)v5, 0x18);
                            At<void*>(loc8, 0x0) = G_71017BE490;
                            At<u64>(loc8, 0x8) = v5;
                            u64 v11 = At<u64>(loc8, 0x1E4);
                            At<u8>(loc8, 0x170) = 0x1;
                            At<u64>(loc8, 0x28) = 0x0;
                            At<u32>(loc8, 0x16C) = v10;
                            At<u32>(loc8, 0x30) = 0x0;
                            At<u64>(loc8, 0x7C) = v11;
                            At<u64>(loc8, 0x18) = 0x0;
                            At<u64>(loc8, 0x20) = 0x0;
                            Fn_memcpy((loc8 + 0x48), (u64)(u64)(loc8 + 0x1B0), 0x30);
                            At<u8>(loc8, 0x78) = 0x1;
                            At<u64>(loc8, 0xA0) = 0x0;
                            u64 t4 = (u64)(((v6 < (u64)(u64)((loc8 + 0x198))) ? v6 >= (u64)(u64)((loc8 + 0x178)) : 0) ? (u64)(u64)((loc8 + 0x38)) : v6);
                            At<u32>(loc8, 0xA8) = 0x0;
                            At<u64>(loc8, 0x10) = t4;
                            u64 v12 = At<u64>(loc8, 0x16C);
                            At<u64>(loc8, 0xF4) = v12;
                            At<u64>(loc8, 0x90) = 0x0;
                            At<u64>(loc8, 0x98) = 0x0;
                            Fn_memcpy((loc8 + 0xC0), (u64)(u64)(loc8 + 0x138), 0x30);
                            At<u8>(loc8, 0xF0) = 0x1;
                            u64 v13 = At<u64>(loc0, 0x0);
                            u64 t5 = (u64)((u64)(u64)((loc8 + 0xB0)));
                            if (!(((v5 < (u64)(u64)((loc8 + 0x120))) ? v5 >= (u64)(u64)((loc8 + 0x100)) : 0)))  // cold
                                t5 = (u64)(v5);  // cold
                            At<u64>(loc8, 0x88) = t5;
                            u64 v14 = At<u64>((void*)v0, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x20);
                            u64 r4 = ((u64 (*)(u64, u64, void*))v15)(v0, v13, (loc8 + 0x0));
                            u32 m0;
                            if ((((u32)r4 >> 0) & 1) != 0) {
                                m0 = 0x0;
                            } else {
                                m0 = 0xFFFFFFFF;
                            }
                            m1 = m0;
                        }
                        m4 = m1;
                    }
                    m7 = m4;
                }
                m10 = m7;
            }
            m13 = m10;
        }
        m16 = m13;
    }
    return m16;
}
