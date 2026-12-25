// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_71018F9E84 __asm__("g_71018F9E84");
u64 Fn_7100763F90(u64) __asm__("Fn_7100763F90");
u64 Fn_7100B09E80(u64, void*) __asm__("Fn_7100B09E80");
u64 Fn_7100B09F3C(u64, void*, u64) __asm__("Fn_7100B09F3C");
u64 Fn_CastEntity48FCA4(u64) __asm__("_Z16CastEntity48FCA4P10EntityBase");
u64 Fn_FindCastTypedEntity678FB8(u64, void*) __asm__("_Z25FindCastTypedEntity678FB8RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity65A4A0(u64, void*) __asm__("_Z16FindEntity65A4A0RK8ParamSetP11EntityWorld");
u64 Fn_TypedHandle71B978(u64) __asm__("_Z17TypedHandle71B978P17TypedHolder71B978");

struct ObjC8A2AC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC8A2AC(ObjC8A2AC* self, u8* a1, u64 a2);

// 0x7100C8A2AC
u64 GetC8A2AC(ObjC8A2AC* self, u8* a1, u64 a2) {
    u64 r0 = Fn_7100763F90(a2);
    u64 m29;
    if (r0 == 0) {
        m29 = r0;
    } else {
        u64 r1 = Fn_FindEntity65A4A0(r0, a1);
        u64 m19;
        if (r1 == 0) {
            u64 r2 = Fn_7100B09E80(r0, a1);
            u64 r3 = Fn_CastEntity48FCA4(r2);
            u64 m12;
            if (r3 == 0) {
                u64 r4 = Fn_FindCastTypedEntity678FB8(r0, a1);
                u64 m5;
                if (r4 == 0) {
                    m5 = r4;
                } else {
                    u32 v0 = G_71018F9E84;
                    u64 r5 = Fn_7100B09F3C(r4, (u8*)a1 + 0x38, (u64)v0);
                    u64 m0;
                    if (r5 != 0) {
                        u32 v1 = At<u32>((void*)r5, 0x98);
                        m0 = (u64)v1;
                    } else {
                        m0 = r5;
                    }
                    m5 = m0;
                }
                m12 = m5;
            } else {
                u32 v2 = At<u32>((void*)r3, 0x98);
                m12 = (u64)v2;
            }
            m19 = m12;
        } else {
            u64 r6 = Fn_TypedHandle71B978(r1);
            m19 = r6;
        }
        u64 v3 = self->mUnk08;
        u32 v4 = At<u32>((void*)v3, 0x8);
        u32 m23;
        if (v4 > 0x5u) {
            m23 = 0x0;
        } else {
            u32 v5 = At<u32>((void*)v3, 0xC);
            u32 m22;
            switch (v4) {
            case 3:
                {
                    u32 t0 = (u32)(((s32)(u32)m19 >= (s32)v5) ? 1 : 0);
                    m22 = t0;
                }
                break;
            case 0:
                {
                    u32 t1 = (u32)(((u32)m19 == v5) ? 1 : 0);
                    m22 = t1;
                }
                break;
            case 2:
                {
                    u32 t2 = (u32)(((s32)(u32)m19 > (s32)v5) ? 1 : 0);
                    m22 = t2;
                }
                break;
            case 5:
                {
                    u32 t3 = (u32)(((s32)(u32)m19 <= (s32)v5) ? 1 : 0);
                    m22 = t3;
                }
                break;
            case 1:
                {
                    u32 t4 = (u32)(((u32)m19 != v5) ? 1 : 0);
                    m22 = t4;
                }
                break;
            case 4:
                {
                    u32 t5 = (u32)(((s32)(u32)m19 < (s32)v5) ? 1 : 0);
                    m22 = t5;
                }
                break;
            }
            m23 = m22;
        }
        m29 = (u64)m23;
    }
    return m29;
}
