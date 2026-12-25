// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71007B11A0(u64) __asm__("Fn_71007B11A0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj7B108C {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x10];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x18];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
};

void Fn_71007B108C(Obj7B108C* self, f32 f0) __asm__("Fn_71007B108C");

// 0x71007B108C
void Fn_71007B108C(Obj7B108C* self, f32 f0) {
    u64 v0 = self->mUnkB8;
    u64 v1 = (u64)(s32)self->mUnkB0;
    u64 m13;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 + (v1 << 1));  // cold
        u64 t1 = (u64)(t0 << 3);  // cold
        u64 l2 = v0;  // cold
        u64 l3 = t1;  // cold
        for (;;) {  // cold
            Fn_71007B11A0(l2);
            u64 t2 = (u64)(l3 - 0x18ull);
            if (l3 != 0x18ull) {
                u64 nl2 = (u64)((u64)l2 + 0x18);
                u64 nl3 = t2;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = self->mUnkB8;  // cold
        m13 = v2;  // cold
    } else {
        m13 = v0;
    }
    u64 v3 = At<u64>(self, 0xA8);
    if (v3 != m13) {
        Fn_Free(m13);
    } else {
        At<void*>(self, 0xA8) = (u8*)self + 0xA0;
    }
    u64 v4 = self->mUnk90;
    if (v4 != 0) {
        u32 m22;  // warm 300
        u32 t3 = __atomic_fetch_sub((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m22 = (u32)(t3 != 0x1u);  // warm 300
        if (!(m22 != 0)) {  // warm 300
            u64 v5 = self->mUnk90;
            Fn_Free(v5);
        }
    }
    u64 v6 = self->mUnk78;
    if (v6 != 0) {
        u32 m37;  // warm 1
        u32 t7 = __atomic_fetch_sub((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m37 = (u32)(t7 != 0x1u);  // warm 1
        if (!(m37 != 0)) {  // warm 1
            u64 v7 = self->mUnk78;
            Fn_Free(v7);
        }
    }
    u64 v8 = self->mUnk60;
    u64 v9 = At<u64>(self, 0x50);
    if (v9 != v8) {
        Fn_Free(v8);
    } else {
        At<void*>(self, 0x50) = (u8*)self + 0x48;
    }
    u64 v10 = self->mUnk40;
    u64 v11 = At<u64>(self, 0x30);
    if (v11 != v10) {
        Fn_Free(v10);
        return;
    } else {
        At<void*>(self, 0x30) = (u8*)self + 0x28;
        return;
    }
}
