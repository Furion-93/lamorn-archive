// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj12A480 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

u64 Get12A480(Obj12A480* self, u8* a1);

// 0x710012A480
u64 Get12A480(Obj12A480* self, u8* a1) {
    u64 r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = (u64)(s32)self->mUnkA8;
    u64 t0 = (u64)(v0 << 2);
    u64 t1 = (u64)(t0 + 0xFull);
    u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF0ull);
    u8* vla0 = (u8*)__builtin_alloca(t2);
    u64 m45;
    if ((s32)(u32)v0 < (s32)0x1u) {
        m45 = r0;  // cold
    } else {
        u64 v1 = self->mUnkB0;
        u64 t3 = (u64)(v0 & 0xFFFFFFFFull);
        u64 t4 = (u64)(t3 << 2);
        Fn_memcpy(vla0, v1, t4);
        u64 m36;
        u64 l0 = (u64)(u64)vla0;
        u64 l1 = t3;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            u64 m28;
            if ((u32)(v2 + 0x1u) == 0) {
                m28 = 0x0;
            } else {
                u64 t5 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                u64 v3 = At<u64>((void*)t7, 0x0);
                u64 m20;
                if (v3 == 0) {
                    m20 = v3;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m12;
                    if (v4 != v2) {
                        m12 = v3;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t8 = (u32)(v5 & 0x6u);
                        u64 m4;
                        if (t8 != 0x2u) {
                            m4 = v3;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x28);
                            u64 r2 = ((u64 (*)(u64, void*))v7)(v3, a1);
                            m4 = r2;
                        }
                        m12 = m4;
                    }
                    m20 = m12;
                }
                m28 = m20;
            }
            u64 t9 = (u64)(l1 - 0x1ull);
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m36 = m28;
                break;
            }
        }
        m45 = m36;
    }
    return m45;
}
