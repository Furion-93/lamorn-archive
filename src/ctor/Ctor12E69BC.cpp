// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71001B9480(void*, u64) __asm__("Fn_71001B9480");
bool Fn_71003CD100(void*, void*, void*, void*, f32) __asm__("Fn_71003CD100");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
f32 Fn_7100909508(u64, void*) __asm__("Fn_7100909508");
u64 Fn_71012D8F68(u64) __asm__("Fn_71012D8F68");
u64 Fn_71012E66A4(void*, void*) __asm__("Fn_71012E66A4");
u32 Fn_71012E715C(void*, void*) __asm__("Fn_71012E715C");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_Init12E7190(void*, u64, void*) __asm__("_Z11Init12E7190P10Obj12E7190PhS1_");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12E69BC {
    u8 mPad0[0x1C];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u8 mPad24[0x6C];
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
};

u32 Fn_71012E69BC(Obj12E69BC* self, u8* a1) __asm__("Fn_71012E69BC");

// 0x71012E69BC
u32 Fn_71012E69BC(Obj12E69BC* self, u8* a1) {
    alignas(16) u8 loc40[0x10];
    alignas(8) u8 loc28[0x18];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    u32 r0 = Fn_71012E715C(self, a1);
    u32 v0 = self->mUnk20;
    u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r2 = Fn_71012D8F68(r1);
    f32 v1 = At<f32>((void*)r2, 0x9C);
    bool m45;
    if (!(v1 < 3.0f)) {
        u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r0);
        bool m35;
        bool m36;
        if (r3 == 0) {
            m35 = 0x1;
            m36 = 0x0;
        } else {
            u64 v2 = At<u64>((void*)r3, 0x20);
            bool m25;
            bool m26;
            if (v2 == 0) {
                m25 = 0x1;
                m26 = 0x0;
            } else {
                u64 r4 = Fn_71012E66A4(self, a1);
                u64 v3 = At<u64>((void*)r4, 0x38);
                u64 v4 = At<u64>((void*)v3, 0x3C);
                u32 v5 = At<u32>((void*)v3, 0x44);
                At<u32>(loc40, 0x8) = v5;
                u32 v6 = (u32)self->mUnk98;
                At<u64>(loc40, 0x0) = v4;
                At<u8>(loc28, 0x8) = (u8)v6;
                if (v6 != 0) {
                    u64 v7 = self->mUnk90;
                    At<u64>(loc28, 0x0) = v7;
                }
                Floats3f r5 = Fn_Init12E7190(self, v2, (loc28 + 0x0));
                At<f32>(loc28, 0xC) = r5.f0;
                At<f32>(loc28, 0x10) = r5.f1;
                At<f32>(loc28, 0x14) = r5.f2;
                Floats3f r6 = Fn_71001B9480(a1, v2);
                u32 v8 = self->mUnk1C;
                At<f32>(loc1C, 0x0) = r6.f0;
                At<f32>(loc1C, 0x4) = r6.f1;
                At<f32>(loc1C, 0x8) = r6.f2;
                u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v8);
                u64 r8 = Fn_71007C0AA8(r7);
                f32 r9 = Fn_7100909508(r8, a1);
                bool m16;
                bool m17;
                if (!(r9 > 0.0f)) {
                    m16 = 0x1;
                    m17 = 0x0;
                } else {
                    u64 v9 = At<u64>(loc28, 0xC);
                    At<u64>(loc10, 0x0) = v9;
                    u32 v10 = At<u32>(loc28, 0x14);
                    At<u32>(loc10, 0x8) = v10;
                    bool r10 = Fn_71003CD100((loc40 + 0x0), (loc28 + 0xC), (loc1C + 0x0), (loc10 + 0x0), r9);
                    bool m7;
                    bool m8;
                    if (!r10) {
                        m7 = 0x1;
                        m8 = 0x0;
                    } else {
                        f32 v11 = At<f32>(loc10, 0x0);
                        f32 v12 = At<f32>(loc10, 0x4);
                        f32 v13 = At<f32>(loc40, 0x0);
                        f32 v14 = At<f32>(loc40, 0x4);
                        f32 t0 = v12 - v14;
                        f32 v15 = At<f32>(loc10, 0x8);
                        f32 v16 = At<f32>(loc40, 0x8);
                        f32 t1 = v11 - v13;
                        At<f32>(loc4, 0x0) = t1;
                        At<f32>(loc4, 0x4) = t0;
                        f32 t2 = v15 - v16;
                        At<f32>(loc4, 0x8) = t2;
                        f32 r11 = Fn_Vec3Length((loc4 + 0x0));
                        f32 t3 = r11 / r9;
                        bool t4 = (t3 > 7.0f);
                        m7 = 0x0;
                        m8 = t4;
                    }
                    m16 = m7;
                    m17 = m8;
                }
                m25 = m16;
                m26 = m17;
            }
            m35 = m25;
            m36 = m26;
        }
        bool t5 = m35 | m36;
        m45 = t5;
    } else {
        m45 = 0x0;
    }
    u32 t6 = m45;
    return t6;
}
