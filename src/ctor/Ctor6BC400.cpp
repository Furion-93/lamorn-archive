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


struct Obj6BC400 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x28];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x30];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x28];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x30];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
};

void Init6BC400(Obj6BC400* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006BC400
void Init6BC400(Obj6BC400* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk140;
    u64 v1 = (u64)(s32)self->mUnk138;
    u64 m20;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u8*)((u64)l11 + 0x10) != (u8*)t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk140;
        m20 = v6;
    } else {
        m20 = v0;
    }
    u64 v7 = At<u64>(self, 0x130);
    if ((u8*)v7 != (u8*)m20) {
        if (m20 != 0) {
            u64 t9 = (u64)HeapOwner((void*)m20);
            if (!(t9 == 0)) {
                u64 v12 = At<u64>((void*)t9, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x30);
                ((u64 (*)(u64, u64))v13)(t9, m20);
            }
        }
    } else {
        At<void*>(self, 0x130) = (u8*)self + 0x128;
    }
    u64 v14 = self->mUnk100;
    u64 v15 = At<u64>(self, 0xF0);
    u64 m56;
    if ((u8*)v15 != (u8*)v14) {
        u64 m50;
        if (v14 != 0) {
            u64 t14 = (u64)HeapOwner((void*)v14);
            u64 m44;
            if (t14 == 0) {
                m44 = v14;
            } else {
                u64 v20 = At<u64>((void*)t14, 0x0);  // warm 300
                u64 v21 = At<u64>((void*)v20, 0x30);  // warm 300
                Pair2 p2 = ((Pair2 (*)(u64, u64))v21)(t14, v14);  // warm 300
                u64 y2 = p2.y;  // warm 300
                m44 = y2;  // warm 300
            }
            m50 = m44;
        } else {
            m50 = v14;
        }
        m56 = m50;
    } else {
        At<void*>(self, 0xF0) = (u8*)self + 0xE8;
        m56 = v14;
    }
    ReleaseRefAt((u8*)self + 0xD0);
    u64 v26 = self->mUnk98;
    u64 v27 = At<u64>(self, 0x88);
    u64 m82;
    if ((u8*)v27 != (u8*)v26) {
        u64 m76;
        if (v26 != 0) {
            u64 t23 = (u64)HeapOwner((void*)v26);
            u64 m70;
            if (t23 == 0) {
                m70 = v26;
            } else {
                u64 v32 = At<u64>((void*)t23, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x30);
                Pair2 p4 = ((Pair2 (*)(u64, u64))v33)(t23, v26);
                u64 y4 = p4.y;
                m70 = y4;
            }
            m76 = m70;
        } else {
            m76 = v26;
        }
        m82 = m76;
    } else {
        At<void*>(self, 0x88) = (u8*)self + 0x80;
        m82 = v26;
    }
    ReleaseRefAt((u8*)self + 0x68);
    u64 v38 = self->mUnk38;
    u64 v39 = At<u64>(self, 0x28);
    if ((u8*)v39 != (u8*)v38) {
        if (v38 != 0) {
            u64 t32 = (u64)HeapOwner((void*)v38);
            if (t32 == 0) {
                return;
            } else {
                u64 v44 = At<u64>((void*)t32, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x30);
                ((u64 (*)(u64, u64, u64))v45)(t32, v38, v45);
                return;
            }
        } else {
            return;
        }
    } else {
        At<void*>(self, 0x28) = (u8*)self + 0x20;
        return;
    }
}
