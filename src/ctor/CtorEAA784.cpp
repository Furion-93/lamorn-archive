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

extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_71017BA5C8[] __asm__("g_71017BA5C8");
u64 Fn_71000FBF14(void*) __asm__("Fn_71000FBF14");

struct ObjEAA784 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    void* mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0xA0];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x20];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u64 mUnk138;  // 0x138
};

void InitEAA784(ObjEAA784* self);

// 0x7100EAA784
void InitEAA784(ObjEAA784* self) {
    u64 v0 = self->mUnk138;
    self->mUnk00 = G_71017BA5C8;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        if (!(t4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((u64 (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk128;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);
        if (!(t9 == 0)) {
            u64 v12 = At<u64>((void*)t9, 0x0);  // cold
            u64 v13 = At<u64>((void*)v12, 0x30);  // cold
            ((u64 (*)(u64, u64))v13)(t9, v7);  // cold
        }
    }
    u64 v14 = self->mUnk100;
    u64 m35;
    if (v14 != 0) {
        u64 t14 = (u64)HeapOwner((void*)v14);
        u64 m29;
        if (t14 == 0) {
            m29 = v14;
        } else {
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v20)(t14, v14);
            u64 y2 = p2.y;
            m29 = y2;
        }
        m35 = m29;
    } else {
        m35 = v14;
    }
    u64 v21 = self->mUnk58;
    self->mUnk48 = G_71017B00C0;
    u64 v22 = (u64)(s32)self->mUnk50;
    if ((u32)v22 != 0) {
        u64 t15 = (u64)(v21 + (v22 << 4));
        u64 l1 = m35;
        u64 l2 = v21;
        for (;;) {
            u64 v23 = At<u64>((void*)l2, 0x8);
            u32 m37;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m37 = t17;
            u64 m39;
            if ((s32)m37 <= (s32)0x0u) {
                u64 v24 = At<u64>((void*)l2, 0x8);
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v26)(v24, l1);
                u64 y3 = p3.y;
                m39 = y3;
            } else {
                m39 = l1;
            }
            if ((u8*)((u64)l2 + 0x10) == (u8*)t15) {
                break;
            } else {
                u64 nl1 = m39;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        u64 v27 = self->mUnk58;
        if (!(v27 == 0)) {
            u64 t24 = (u64)HeapOwner((void*)v27);
            if (!(t24 == 0)) {
                u64 v32 = At<u64>((void*)t24, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x30);
                Pair2 p4 = ((Pair2 (*)(u64, u64))v33)(t24, v27);
                u64 y4 = p4.y;
            }
        }
    } else {
        if (!(v21 == 0)) {
            u64 t29 = (u64)HeapOwner((void*)v21);
            if (!(t29 == 0)) {
                u64 v38 = At<u64>((void*)t29, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x30);
                Pair2 p5 = ((Pair2 (*)(u64, u64))v39)(t29, v21);
                u64 y5 = p5.y;
            }
        }
    }
    Fn_71000FBF14(self);
}
