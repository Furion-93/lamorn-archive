// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjB63FA4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xAF];
    u32 mUnkCC;  // 0xCC
};

void Fn_7100B63FA4(ObjB63FA4* self, u64 a1, u8* a2) __asm__("Fn_7100B63FA4");

// 0x7100B63FA4
void Fn_7100B63FA4(ObjB63FA4* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = self->mUnk10;
        At<void*>(frame, 0x20) = (u8*)v1 + 0x20;
        At<u64>(frame, 0x28) = 0xCEAE5200DE85F32;
        Pair2 p0 = Fn_FindEntry50B01C((frame + 0x20));
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v2 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x10) = r0;
        At<u64>(frame, 0x18) = y0;
        u64 v3 = At<u64>((void*)v2, 0x18);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x10);
        u64 v5 = (u64)Got_7101822E08;
        u64 t1 = (u64)(v3 + (v4 << 6));
        u64 m34;
        u64 m35;
        if (t1 == y0) {
            m34 = y0;
            m35 = 0x0;
        } else {
            u64 m27;
            u64 m28;
            u64 l0 = y0;
            for (;;) {
                u64 v6 = At<u64>((void*)l0, 0x20);
                u32 v7 = self->mUnkCC;
                u32 v8 = At<u32>((void*)v6, 0x8);
                u64 m17;
                u64 m19;
                if (v8 != v7) {
                    m17 = 0x0;
                    m19 = l0;
                } else {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v5;
                    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    Pair2 p1 = Fn_FireConnection(self, a1, l0, (frame + 0x0), (u8*)a2 + 0x8);
                    u64 y1 = p1.y;
                    u64 v9 = At<u64>(frame, 0x8);
                    u32 m3;
                    u32 t7 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m3 = t7;
                    u64 m9;
                    if ((s32)m3 <= (s32)0x0u) {
                        u64 v10 = At<u64>(frame, 0x8);  // warm 1
                        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
                        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
                        Pair2 p2 = ((Pair2 (*)(u64))v12)(v10);  // warm 1
                        u64 y2 = p2.y;  // warm 1
                        m9 = y2;  // warm 1
                    } else {
                        m9 = y1;
                    }
                    m17 = m9;
                    m19 = 0x0;
                }
                Pair2 p3 = Fn_FilteredIterator_Next((frame + 0x10));
                u64 y3 = p3.y;
                u64 v13 = At<u64>(frame, 0x18);
                if (v13 != t1) {
                    l0 = v13;
                    continue;
                } else {
                    m27 = y3;
                    m28 = v13;
                    break;
                }
            }
            m34 = m27;
            m35 = m28;
        }
        u64 v14 = self->mUnk10;
        At<void*>(frame, 0x20) = (u8*)v14 + 0x20;
        At<u64>(frame, 0x28) = 0xCEAE520EA269330;
        Pair2 p4 = Fn_FindEntry50B01C((frame + 0x20));
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        u64 v15 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x10) = r4;
        At<u64>(frame, 0x18) = y4;
        u64 v16 = At<u64>((void*)v15, 0x18);
        u64 v17 = (u64)(s32)At<u32>((void*)v15, 0x10);
        u64 t10 = (u64)(v16 + (v17 << 6));
        if (!(t10 == y4)) {
            u64 l1 = y4;
            for (;;) {
                u64 v18 = At<u64>((void*)l1, 0x20);
                u32 v19 = self->mUnkCC;
                u32 v20 = At<u32>((void*)v18, 0x8);
                u64 m55;
                u64 m57;
                if (v20 != v19) {
                    m55 = 0x0;
                    m57 = l1;
                } else {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v5;
                    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    Pair2 p5 = Fn_FireConnection(self, a1, l1, (frame + 0x0), (u8*)a2 + 0x8);
                    u64 y5 = p5.y;
                    u64 v21 = At<u64>(frame, 0x8);
                    u32 m41;
                    u32 t16 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m41 = t16;
                    u64 m47;
                    if ((s32)m41 <= (s32)0x0u) {
                        u64 v22 = At<u64>(frame, 0x8);  // warm 1
                        u64 v23 = At<u64>((void*)v22, 0x0);  // warm 1
                        u64 v24 = At<u64>((void*)v23, 0x8);  // warm 1
                        Pair2 p6 = ((Pair2 (*)(u64))v24)(v22);  // warm 1
                        u64 y6 = p6.y;  // warm 1
                        m47 = y6;  // warm 1
                    } else {
                        m47 = y5;
                    }
                    m55 = m47;
                    m57 = 0x0;
                }
                ((u64 (*)(void*, u64, u64))Fn_FilteredIterator_Next)((frame + 0x10), m55, m57);
                u64 v25 = At<u64>(frame, 0x18);
                if (v25 != t10) {
                    l1 = v25;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
