// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct ObjB4423C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x28];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

void InitB4423C(ObjB4423C* self);

// 0x7100B4423C
void InitB4423C(ObjB4423C* self) {
    u64 v0 = self->mUnk60;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk60;  // warm 10
        u64 v2 = At<u64>((void*)v1, 0x0);  // warm 10
        u64 v3 = At<u64>((void*)v2, 0x8);  // warm 10
        ((void (*)(u64))v3)(v1);  // warm 10
    }
    u64 v4 = self->mUnk50;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v5 = self->mUnk50;  // cold
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64))v7)(v5);  // cold
    }
    u64 v8 = self->mUnk40;
    if (!(v8 == 0)) {
        self->mUnk40 = 0x0;
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        ((u64 (*)(u64))v10)(v8);
    }
    u32 v11 = (u32)self->mUnk38;
    if (!(v11 == 0)) {
        Fn_7100019F00((u8*)self + 0x20);
    }
    u64 v12 = self->mUnk08;
    if (v12 != 0) {
        u32 m30;  // warm 300
        u32 t8 = __atomic_fetch_sub((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m30 = (u32)(t8 != 0x1u);  // warm 300
        if (m30 != 0) {  // warm 300
            return;
        } else {  // warm 300
            u64 v13 = self->mUnk08;
            if (v13 == 0) {
                return;
            } else {
                HeapFreeSel((void*)v13);
                return;
            }
        }
    } else {
        return;
    }
}
