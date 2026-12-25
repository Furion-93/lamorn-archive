// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjB7AFE4 {
    u8 mPad0[0x118];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0x10];
    u32 mUnk138;  // 0x138
};

void InitB7AFE4(ObjB7AFE4* self, f32 f0);

// 0x7100B7AFE4
void InitB7AFE4(ObjB7AFE4* self, f32 f0) {
    u64 v0 = self->mUnk118;
    u64 v1 = self->mUnk120;
    if (v0 != v1) {
        u64 l2 = v0;
        for (;;) {
            Fn_nn_os();
            u64 v2 = At<u64>((void*)l2, 0x10);
            u64 v3 = At<u64>((void*)l2, 0x20);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v2, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x18);
            u64 r1 = ((u64 (*)(u64, u64, u64))v6)(v2, v4, 0x0);
            u64 m29;
            if ((((u32)r1 >> 0) & 1) != 0) {
                u64 v7 = At<u64>((void*)l2, 0x20);  // warm 1
                u64 m11;  // warm 1
                if (v7 == 0) {  // warm 1
                    m11 = v7;
                } else {  // warm 1
                    u64 t4 = (u64)HeapOwner((void*)v7);
                    u64 m5;
                    if (t4 == 0) {
                        m5 = v7;
                    } else {
                        u64 v12 = At<u64>((void*)t4, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x30);
                        Pair2 p2 = ((Pair2 (*)(u64, u64))v13)(t4, v7);
                        u64 y2 = p2.y;
                        m5 = y2;
                    }
                    m11 = m5;
                }
                u64 v14 = At<u64>((void*)l2, 0x8);  // warm 1
                u64 v15 = self->mUnk118;  // warm 1
                u64 m12;  // warm 1
                if (v15 != l2) {  // warm 1
                    m12 = v14;
                } else {  // warm 1
                    self->mUnk118 = v14;
                    u64 v16 = At<u64>((void*)l2, 0x8);
                    m12 = v16;
                }
                u64 v17 = At<u64>((void*)l2, 0x0);  // warm 1
                At<u64>((void*)v17, 0x8) = m12;  // warm 1
                u64 v18 = At<u64>((void*)l2, 0x0);  // warm 1
                u64 v19 = At<u64>((void*)l2, 0x8);  // warm 1
                At<u64>((void*)v19, 0x0) = v18;  // warm 1
                u64 v20 = At<u64>((void*)l2, 0x18);  // warm 1
                u32 m14;  // warm 1
                u32 t6 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m14 = t6;  // warm 1
                if ((s32)m14 <= (s32)0x0u) {  // warm 1
                    u64 v21 = At<u64>((void*)l2, 0x18);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                    u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                    ((void (*)(u64))v23)(v21);  // cold
                }
                Fn_71000FBF14(l2);  // warm 1
                u32 v24 = self->mUnk138;  // warm 1
                u32 t9 = (u32)(v24 - 0x1u);  // warm 1
                self->mUnk138 = t9;  // warm 1
                __atomic_add_fetch((u32*)((u8*)self + 0x144), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m29 = v14;  // warm 1
            } else {
                u64 v25 = At<u64>((void*)l2, 0x8);  // warm 300
                m29 = v25;  // warm 300
            }
            u64 v26 = self->mUnk120;
            if (m29 == v26) {
                break;
            } else {
                u64 nl2 = m29;
                l2 = nl2;
                continue;
            }
        }
    }

}
