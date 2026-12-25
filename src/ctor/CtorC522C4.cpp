// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DF800[] __asm__("g_71017DF800");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjC522C4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void InitC522C4(ObjC522C4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C522C4
void InitC522C4(ObjC522C4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk58;
    self->mUnk00 = G_71017DF800;
    u64 v1 = (u64)(s32)self->mUnk50;
    u64 m23;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x8);
            if (v2 != 0) {
                u32 m2;
                u32 t1 = __atomic_fetch_sub((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2 = (u32)(t1 != 0x1u);
                if (!(m2 != 0)) {
                    u64 v3 = At<u64>((void*)l10, 0x8);
                    Fn_Free(v3);
                }
            }
            if ((u64)((u64)l10 + 0x18) == t0) {
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0x18);
                l10 = nl10;
                continue;
            }
        }
        u64 v4 = self->mUnk58;
        m23 = v4;
    } else {
        m23 = v0;
    }
    u64 v5 = At<u64>(self, 0x48);
    if (v5 != m23) {
        if (!(m23 == 0)) {
            HeapFreeSel((void*)m23);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
    }
    u64 v12 = self->mUnk30;
    if (v12 != 0) {
        u32 m41;
        u32 t10 = __atomic_fetch_sub((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m41 = (u32)(t10 != 0x1u);
        if (m41 != 0) {
            return;
        } else {
            u64 v13 = self->mUnk30;
            Fn_Free(v13);
            return;
        }
    } else {
        return;
    }
}
