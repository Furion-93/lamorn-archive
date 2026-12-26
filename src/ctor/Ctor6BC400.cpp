// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Obj6BC400 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x18];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x30];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x18];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x28];
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
};

void Init6BC400(Obj6BC400* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006BC400
void Init6BC400(Obj6BC400* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk140;
    u64 v1 = (u64)(s32)self->mUnk138;
    u64 m20;
    if ((u32)v1 != 0) {
        u8* t0 = (u8*)((u64)(v0 + (v1 << 4)));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u8*)((u64)l11 + 0x10) != t0) {
                l11 = (u64)l11 + 0x10;
                continue;
            }
            break;
        }
        m20 = self->mUnk140;
    } else {
        m20 = v0;
    }
    if (((u8*)self->mUnk130) != (u8*)m20) {
        if (m20 != 0) {
            u64 t9 = (u64)HeapOwner((void*)m20);
            if (t9 != 0) {
                ((u64 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, m20);
            }
        }
    } else {
        At<void*>(self, 0x130) = (u8*)self + 0x128;
    }
    u64 v14 = self->mUnk100;
    u8* v15 = (u8*)self->mUnkF0;
    if (v15 != (u8*)v14) {
        if (v14 != 0) {
            u64 t14 = (u64)HeapOwner((void*)v14);
            u64 m44;
            if (t14 == 0) {
                m44 = v14;
            } else {
                Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v14);  // warm 300
                m44 = p2.y;  // warm 300
            }
        }
    } else {
        At<void*>(self, 0xF0) = (u8*)self + 0xE8;
    }
    ReleaseRefAt((u8*)self + 0xD0);
    u64 v26 = self->mUnk98;
    u8* v27 = (u8*)self->mUnk88;
    if (v27 != (u8*)v26) {
        if (v26 != 0) {
            u64 t23 = (u64)HeapOwner((void*)v26);
            u64 m70;
            if (t23 == 0) {
                m70 = v26;
            } else {
                Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(t23, 0x30))(t23, v26);
                m70 = p4.y;
            }
        }
    } else {
        At<void*>(self, 0x88) = (u8*)self + 0x80;
    }
    ReleaseRefAt((u8*)self + 0x68);
    u64 v38 = self->mUnk38;
    if (((u8*)self->mUnk28) != (u8*)v38) {
        if (v38 != 0) {
            u64 t32 = (u64)HeapOwner((void*)v38);
            if (t32 == 0) {
                return;
            }
            u64 v45 = (u64)VtableEntry(t32, 0x30);
            ((u64 (*)(u64, u64, u64))v45)(t32, v38, v45);
            return;
        }
        return;
    }
    At<void*>(self, 0x28) = (u8*)self + 0x20;
}
