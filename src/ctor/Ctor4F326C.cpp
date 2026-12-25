// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Init502BC0(u64, u64) __asm__("_Z10Init502BC0P9Obj502BC0Ph");
u64 Fn_ShutdownNode_D1Ev(u64) __asm__("_ZN12ShutdownNodeD1Ev");

struct Obj4F326C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init4F326C(Obj4F326C* self, u64 a1);

// 0x71004F326C
void Init4F326C(Obj4F326C* self, u64 a1) {
    alignas(2) u8 locE[0x2];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        Fn_AllocFlagsScope_C1Et((locE + 0x0), 0x100);
        u64 t0 = (u64)((u64)a1 * 0x1A0ull);
        u64 r1 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        Fn_AllocFlagsScope_D1Ev((locE + 0x0));
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u8* m27;
        u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x1A0u);
        u8* e2 = (u8*)((u64)((u8*)r1 + (t1)));
        if ((u8*)r1 != e2) {
            u8* l0 = (u8*)r1;
            u64 l1 = v1;
            for (;;) {
                Fn_Init502BC0((u64)l0, l1);
                u8* nl0 = l0 + 0x1A0;
                if (nl0 != e2) {
                    u64 nl1 = (u64)((u64)l1 + 0x1A0);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m19;
            u64 t3 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x1A0u);
            u8* e5 = (u8*)((u64)((u8*)v3 + (t3)));
            if ((u8*)v3 == e5) {
                m19 = v3;
            } else {
                u8* l4 = (u8*)(v3);
                for (;;) {
                    u8* nl4 = l4 + 0x1A0;
                    Fn_ShutdownNode_D1Ev((u64)l4);
                    if (nl4 != e5) {
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk08;
                m19 = v5;
            }
            m27 = (u8*)(m19);
        } else {
            m27 = (u8*)(v1);
        }
        if ((u64)m27 != 0) {
            HeapFreeSel(m27);  // inline HeapFreeSel
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)a1;
    }
}
