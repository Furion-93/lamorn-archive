// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_71017BA640[] __asm__("g_71017BA640");
u64 Fn_71000FBF14(void*) __asm__("Fn_71000FBF14");

struct ObjEAAB6C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    void* mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE0];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x10];
    u64 mUnk120;  // 0x120
};

void InitEAAB6C(ObjEAAB6C* self);

// 0x7100EAAB6C
void InitEAAB6C(ObjEAAB6C* self) {
    self->mUnk00 = G_71017BA640;
    ReleaseRefAtCold((u8*)self + 0x120);
    u64 v4 = self->mUnk108;
    u64 m19;
    if (v4 != 0) {
        u64 t8 = (u64)HeapOwner((void*)v4);  // warm 1
        u64 m13;  // warm 1
        if (t8 == 0) {  // warm 1
            m13 = v4;  // warm 1
        } else {
            u64 v9 = At<u64>((void*)t8, 0x0);  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x30);  // warm 1
            Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(t8, v4);  // warm 1
            u64 y1 = p1.y;  // warm 1
            m13 = y1;  // warm 1
        }
        m19 = m13;  // warm 1
    } else {
        m19 = v4;
    }
    u64 v11 = self->mUnk20;
    self->mUnk10 = G_71017B00C0;
    u64 v12 = (u64)(s32)self->mUnk18;
    if ((u32)v12 != 0) {
        u64 t9 = (u64)(v11 + (v12 << 4));
        u64 l1 = m19;
        u8* l2 = (u8*)(v11);
        for (;;) {
            u64 v13 = At<u64>(l2, 0x8);
            u32 m21;
            u32 t11 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m21 = t11;
            u64 m23;
            if ((s32)m21 <= (s32)0x0u) {
                u64 v14 = At<u64>(l2, 0x8);  // warm 300
                u64 v15 = At<u64>((void*)v14, 0x0);  // warm 300
                u64 v16 = At<u64>((void*)v15, 0x8);  // warm 300
                Pair2 p2 = ((Pair2 (*)(u64, u64))v16)(v14, l1);  // warm 300
                u64 y2 = p2.y;  // warm 300
                m23 = y2;  // warm 300
            } else {
                m23 = l1;
            }
            if ((u8*)(l2 + 0x10) == (u8*)t9) {
                break;
            } else {
                u64 nl1 = m23;
                u8* nl2 = l2 + 0x10;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        u64 v17 = self->mUnk20;
        if (!(v17 == 0)) {
            u64 t18 = (u64)HeapOwner((void*)v17);
            if (!(t18 == 0)) {
                u64 v22 = At<u64>((void*)t18, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x30);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v23)(t18, v17);
                u64 y3 = p3.y;
            }
        }
    } else {
        if (!(v11 == 0)) {
            u64 t23 = (u64)HeapOwner((void*)v11);
            if (!(t23 == 0)) {
                u64 v28 = At<u64>((void*)t23, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x30);
                Pair2 p4 = ((Pair2 (*)(u64, u64))v29)(t23, v11);
                u64 y4 = p4.y;
            }
        }
    }
    Fn_71000FBF14(self);
}
