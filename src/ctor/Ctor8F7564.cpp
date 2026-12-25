// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71000410C8(void*) __asm__("Fn_71000410C8");
void Fn_71002CAA84(void*, void*, u32, u32) __asm__("Fn_71002CAA84");
void Fn_71002CAF14(void*) __asm__("Fn_71002CAF14");
u64 Fn_7100418C3C(void*) __asm__("Fn_7100418C3C");
void Fn_71008F76EC(void*, u32) __asm__("Fn_71008F76EC");
void Fn_71008F7744(void*, void*) __asm__("Fn_71008F7744");
void Fn_71008F77B4(u64, void*) __asm__("Fn_71008F77B4");
void Fn_71008F790C(u64, u64) __asm__("Fn_71008F790C");
u64 Fn_CheckChild8C4788(void*) __asm__("_Z16CheckChild8C4788P11Owner8C4788");
void Fn_Get8F7EDC(u64, void*) __asm__("_Z9Get8F7EDCP9Obj8F7EDCPh");
void Fn_OptOwned71E768_MoveFrom(u64, void*) __asm__("_ZN14OptOwned71E7688MoveFromERS_");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8F7564 {
    u8 mPad0[0x300C];
    u32 mUnk300C;  // 0x300C
};

u64 Init8F7564(Obj8F7564* self, u8* a1, u32 a2, u32 a3);

// 0x71008F7564
u64 Init8F7564(Obj8F7564* self, u8* a1, u32 a2, u32 a3) {
    alignas(8) u8 loc8[0xF8];
    u64 m23;
    if ((u32)a2 > 0x5u) {
        m23 = (u64)(u64)self;
    } else {
        Fn_71008F76EC(a1, (u64)(u32)a2);
        u64 t0 = (u64)((u64)(u64)self + 0x4020ull);
        u64 r1 = Fn_CheckChild8C4788(a1);
        u64 t1 = (u64)(t0 + ((u64)(u32)(u32)a2 << 4));
        u64 v0 = At<u64>((void*)t1, 0x8);
        u64 m4;
        if ((((u32)r1 >> 0) & 1) != 0) {
            u64 t2 = (u64)(t0 + ((u64)(u32)a2 << 4));  // cold
            u64 r2 = Fn__ZnwmPKcPv(0x7F570, G_71013B3A56, 0x0);  // cold
            u64 t3 = (u64)((u64)(u64)self + 0x40B8ull);  // cold
            Fn_71008F790C(r2, t3);  // cold
            At<u64>(loc8, 0x8) = r2;  // cold
            At<u8>(loc8, 0x0) = 0x1;  // cold
            Fn_OptOwned71E768_MoveFrom(t2, (loc8 + 0x0));  // cold
            Fn_71000410C8((loc8 + 0x0));  // cold
            u64 v1 = At<u64>((void*)t1, 0x8);  // cold
            m4 = v1;  // cold
        } else {
            u64 m0;
            if (v0 == 0) {
                u64 t4 = (u64)&((Stride<16>*)(t0))[(u64)(u32)a2];  // warm 1
                u64 r6 = Fn__ZnwmPKcPv(0x7F570, G_71013B3A56, 0x0);  // warm 1
                u64 t5 = (u64)((u64)(u64)self + 0x40B8ull);  // warm 1
                Fn_71008F790C(r6, t5);  // warm 1
                At<u64>(loc8, 0x8) = r6;  // warm 1
                At<u8>(loc8, 0x0) = 0x1;  // warm 1
                Fn_OptOwned71E768_MoveFrom(t4, (loc8 + 0x0));  // warm 1
                Fn_71000410C8((loc8 + 0x0));  // warm 1
                u64 v2 = At<u64>((void*)t1, 0x8);  // warm 1
                m0 = v2;  // warm 1
            } else {
                m0 = v0;
            }
            m4 = m0;
        }
        if ((((u32)r1 >> 0) & 1) != 0) {
            Fn_Get8F7EDC(m4, a1);  // warm 1
        } else {
            Fn_71008F77B4(m4, a1);
        }
        u64 v3 = At<u64>((void*)t1, 0x8);
        if (!(v3 == (u64)(u64)a1)) {
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x0);
            u64 m15;
            if ((u32)v4 == 0) {
                m15 = v4;
            } else {
                u64 l0 = 0x0;
                for (;;) {
                    u64 t6 = (u64)(v3 + l0);
                    u32 v5 = (u32)At<u8>((void*)t6, 0x4);
                    u64 t7 = (u64)((u8*)a1 + 0x4) + l0;
                    At<u8>((void*)t7, 0x0) = (u8)v5;
                    if (v4 != (u64)((u64)l0 + 0x1)) {
                        l0 = (u64)((u64)l0 + 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v6 = At<u32>((void*)v3, 0x0);
                m15 = (u64)v6;
            }
            At<u32>(a1, 0x0) = (u32)m15;
        }
        u64 t8 = (u64)((u8*)v3) + 0x7F568ull;
        u32 v7 = At<u32>((void*)t8, 0x0);
        At<u32>(a1, 0x7F554) = v7;
        void* m22;
        if ((u32)a3 != 0x1u) {
            m22 = self;
        } else {
            Fn_71002CAA84((loc8 + 0x0), (u8*)self + 0xC, 0x3000, 0x1);
            Fn_71008F7744(a1, (loc8 + 0x0));
            self->mUnk300C = 0x35;
            Fn_71002CAF14((loc8 + 0x0));
            m22 = self;
        }
        u64 r15 = Fn_7100418C3C(a1);
        u64 t9 = (u64)((u8*)m22) + 0x4098ull;
        At<u32>((void*)t9, 0x0) = (u32)r15;
        m23 = r15;
    }
    return m23;
}
