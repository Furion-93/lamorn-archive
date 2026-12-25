// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71006F8AC8(void*, void*) __asm__("Fn_71006F8AC8");
u64 Fn_Holder56B2AC_SetRes(u64, u64) __asm__("_ZN12Holder56B2AC6SetResERK10TSharedPtrI9Res56B2ACE");

struct Obj70F510 {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x44];
    u64 mUnkD0;  // 0xD0
};

u64 Fn_710070F510(Obj70F510* self, u8* a1) __asm__("Fn_710070F510");

// 0x710070F510
u64 Fn_710070F510(Obj70F510* self, u8* a1) {
    u32 v0 = self->mUnk88;
    u64 m24;
    u64 m4;
    u64 m20;
    if ((u32)(v0 + 0x1u) == 0) {
        m4 = (u64)(u64)self;  // warm 1
        goto tail0;  // warm 1
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m4 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m4 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m4 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x21C57D2Bu) {
            m4 = r0;  // cold
            goto tail0;  // cold
        }
        m24 = v1;
        m20 = r0;
        goto tail2;
    }
    tail0:;
    {
        m24 = 0x0;
        m20 = m4;
    }
    tail2:;
    u64 v6 = At<u64>(a1, 0x6F02B8);
    if (v6 == 0) {
        goto tail3;  // cold
    } else {
        u32 v7 = At<u32>((void*)m24, 0x140);
        if ((u32)(v7 + 0x1u) == 0) {
            goto tail3;  // cold
        } else {
            u64 t4 = (u64)((u64)v7 & 0x7FFull);
            u64 t5 = (u64)&((u64*)(v6))[t4];
            u64 v8 = At<u64>((void*)t5, 0x10);
            if (v8 == 0) {
                goto tail3;  // cold
            } else {
                u32 v9 = At<u32>((void*)v8, 0x0);
                if (v9 != v7) {
                    goto tail3;  // cold
                } else {
                    u64 v10 = self->mUnkD0;
                    if (v10 != 0) {
                        goto tail3;  // cold
                    } else {
                        Fn_71006F8AC8((u8*)self + 0xD0, (u8*)v8 + 0x198);
                        u64 v11 = At<u64>(a1, 0x6F02B8);
                        u64 m38;
                        f32 m32;
                        f32 m33;
                        f32 m34;
                        f32 m35;
                        if (v11 == 0) {
                            Floats4f r2 = Fn_710017316C(a1);  // cold
                            u64 v12 = At<u64>(a1, 0x6F02B8);  // cold
                            m38 = v12;  // cold
                            m32 = r2.f0;  // cold
                            m33 = r2.f1;  // cold
                            m34 = r2.f2;  // cold
                            m35 = r2.f3;  // cold
                        } else {
                            m38 = v11;
                            m32 = 0.0f;
                            m33 = 0.0f;
                            m34 = 0.0f;
                            m35 = 0.0f;
                        }
                        u64 t6 = (u64)(m38 + 0x4110ull);
                        return Fn_Holder56B2AC_SetRes(v8, t6);
                    }
                }
            }
        }
    }
    tail3:;
    {
        return m20;
    }
}
