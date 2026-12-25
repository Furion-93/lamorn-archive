// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj8A085C {
    u8 mPad0[0xC8];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x40];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x78];
    u64 mUnk190;  // 0x190
    u8 mPad198[0x48];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u64 mUnk1E8;  // 0x1E8
};

void Fn_71008A085C(Obj8A085C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008A085C");

// 0x71008A085C
void Fn_71008A085C(Obj8A085C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk1E8;
    u64 v1 = (u64)(s32)self->mUnk1E0;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l9 = v0;
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m1 = t2;
                    break;
                }
            }
            u64 m7;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = At<u64>((void*)l11, 0x8);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64, u64))v5)(v3, l9);
                u64 y0 = p0.y;
                m7 = y0;
            } else {
                m7 = l9;
            }
            if ((u64)(u64)((u8*)l11 + 0x10) == t0) {
                break;
            } else {
                u64 nl9 = m7;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                l9 = nl9;
                l11 = nl11;
                continue;
            }
        }
        u64 v6 = self->mUnk1E8;
        if (!(v6 == 0)) {
            HeapFree((void*)v6);
        }
    } else {
        if (v0 != 0) {
            HeapFree((void*)v0);
        }
    }
    u64 v19 = self->mUnk190;
    u64 v20 = At<u64>(self, 0x180);
    if (v20 != v19) {
        if (v19 != 0) {
            HeapFreeSel((void*)v19);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x180) = (u8*)self + 0x178;
    }
    u64 v27 = self->mUnk110;
    if (v27 != 0) {
        HeapFree((void*)v27);
    }
    u64 v34 = self->mUnkC8;
    if (v34 != 0) {
        HeapFree((void*)v34);
        return;
    } else {
        return;
    }
}
