// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFB8D1C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitFB8D1C(ObjFB8D1C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100FB8D1C
void InitFB8D1C(ObjFB8D1C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m80;
    if ((u32)v1 == 0) {
        m80 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 7));
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x58);
            if (v2 != 0) {
                u32 m2;
                u32 t1 = __atomic_fetch_sub((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2 = (u32)(t1 != 0x1u);
                if (!(m2 != 0)) {
                    u64 v3 = At<u64>((void*)l10, 0x58);
                    if (!(v3 == 0)) {
                        HeapFree((void*)v3);
                    }
                }
            }
            u64 v10 = At<u64>((void*)l10, 0x40);
            if (v10 != 0) {
                u32 m27;
                u32 t10 = __atomic_fetch_sub((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m27 = (u32)(t10 != 0x1u);
                if (!(m27 != 0)) {
                    u64 v11 = At<u64>((void*)l10, 0x40);
                    if (!(v11 == 0)) {
                        HeapFree((void*)v11);
                    }
                }
            }
            u64 v18 = At<u64>((void*)l10, 0x28);
            u64 v19 = At<u64>((void*)l10, 0x18);
            if (v19 != v18) {
                if (v18 != 0) {
                    HeapFree((void*)v18);
                }
            } else {
                At<void*>((void*)l10, 0x18) = (u8*)l10 + 0x10;
            }
            if ((u64)((u64)l10 + 0x80) == t0) {
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0x80);
                l10 = nl10;
                continue;
            }
        }
        u64 v26 = self->mUnk20;
        m80 = v26;
    }
    u64 v27 = At<u64>(self, 0x10);
    if (v27 != m80) {
        if (m80 != 0) {
            HeapFree((void*)m80);
        }
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
    }
    HeapFree(self);
}
