// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_7100447030(void*, u64) __asm__("Fn_7100447030");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Floats3f Fn_QueryValue447820(u64, void*) __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj823B0C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA1C];
    f32 mUnkA54;  // 0xA54
    f32 mUnkA58;  // 0xA58
    f32 mUnkA5C;  // 0xA5C
};

void Init823B0C(Obj823B0C* self, u8* a1);

// 0x7100823B0C
void Init823B0C(Obj823B0C* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x643);
    f32 m14;
    f32 m15;
    f32 m16;
    u64 m18;
    if (v1 != 0) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        Floats3f r0 = Fn_QueryValue447820(v3, a1);
        m14 = r0.f0;
        m15 = r0.f1;
        m16 = r0.f2;
        m18 = 0x0;
    } else {
        u32 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD59D78B8);
        u64 r2 = Fn_ResolveParamObject062890((u64)r1, a1);
        u32 m13;
        if (r2 != 0) {
            u64 v4 = At<u64>((void*)r2, 0xD0);
            u64 v5 = (u64)(s32)At<u32>((void*)r2, 0xC8);
            u64 m9;
            if ((u32)v5 == 0) {
                u64 t1 = (u64)(v4 + (v5 << 2));
                u64 m0;
                if (v4 != t1) {
                    u64 v6 = At<u64>((void*)r2, 0xB0);
                    u64 t2 = (u64)(v4 - v4);
                    u64 t3 = (u64)(v6 + t2);
                    m0 = t3;
                } else {
                    m0 = (u64)(u64)G_71013CE3C0;
                }
                m9 = m0;
            } else {
                u64 t4 = (u64)(v5 << 2);
                u64 m3;
                u64 l0 = v4;
                u64 l1 = t4;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0xFBBDACDu) {
                        u64 t5 = (u64)&((f32*)(v4))[v5];
                        if (l0 != t5) {
                            u64 v8 = At<u64>((void*)r2, 0xB0);
                            u64 t6 = (u64)(l0 - v4);
                            u64 t7 = (u64)(v8 + t6);
                            m3 = t7;
                            break;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t8 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m9 = m3;
            }
            u32 v9 = At<u32>((void*)m9, 0x0);
            m13 = v9;
        } else {
            m13 = 0xFFFFFFFF;
        }
        Floats3f r3 = Fn_7100447030(a1, (u64)m13);
        m14 = r3.f0;
        m15 = r3.f1;
        m16 = r3.f2;
        m18 = 0x0;
    }
    self->mUnkA54 = m14;
    self->mUnkA58 = m15;
    self->mUnkA5C = m16;
}
