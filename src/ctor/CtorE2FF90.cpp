// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct ObjE2FF90 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void InitE2FF90(ObjE2FF90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E2FF90
void InitE2FF90(ObjE2FF90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk28;
    u64 v1 = (u64)(s32)self->mUnk20;
    u64 m37;
    u64 m36;
    if ((u32)v1 == 0) {
        m37 = v0;
        m36 = a1;
    } else {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
        u64 m34;
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x20);
            if (v2 != 0) {
                At<u64>((void*)l11, 0x20) = 0;
                ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2);
            }
            u64 v5 = At<u64>((void*)l11, 0x10);
            u64 v6 = (u64)(s32)At<u32>((void*)l11, 0x8);
            u64 m32;
            if ((u32)v6 != 0) {
                u64 t1 = (u64)(v6 + (v6 << 3));
                u64 l18 = v5;
                u64 l19 = t1 << 3;
                u64 l20 = (u64)((u64)v5 + 0x30);
                for (;;) {
                    u64 nl20 = (u64)((u64)l20 + 0x48);
                    u64 v7 = At<u64>((void*)l20, 0);
                    if (v7 != 0) {
                        At<u64>((void*)l20, 0) = 0;
                        ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)v7, 0), 0x8)))(v7, l18);
                    }
                    u64 v10 = At<u64>((void*)l20, -0x18);
                    u64 m11;
                    if (v10 != 0) {
                        u64 t7 = (u64)HeapOwner((void*)v10);  // warm 10
                        u64 m9;  // warm 10
                        if (t7 == 0) {  // warm 10
                            m9 = v10;
                        } else {  // warm 10
                            Pair2 p2 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t7, 0), 0x30)))(t7, v10);
                            m9 = p2.y;
                        }
                        m11 = m9;  // warm 10
                    } else {
                        m11 = v10;
                    }
                    u64 t8 = l19 - 0x48ull;
                    if (l19 == 0x48ull) {
                        break;
                    }
                    l18 = m11;
                    l19 = t8;
                    l20 = nl20;
                }
                u64 v17 = At<u64>((void*)l11, 0x10);
                u64 m18;
                if (v17 == 0) {
                    m18 = v17;
                } else {
                    u64 t13 = (u64)HeapOwner((void*)v17);
                    u64 m16;
                    if (t13 == 0) {
                        m16 = v17;
                    } else {
                        Pair2 p3 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t13, 0), 0x30)))(t13, v17);
                        m16 = p3.y;
                    }
                    m18 = m16;
                }
                m32 = m18;
            } else {
                u64 m30;
                if (v5 == 0) {
                    m30 = v5;
                } else {
                    u64 t18 = (u64)HeapOwner((void*)v5);
                    u64 m24;
                    if (t18 == 0) {
                        m24 = v5;
                    } else {
                        Pair2 p4 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t18, 0), 0x30)))(t18, v5);
                        m24 = p4.y;
                    }
                    m30 = m24;
                }
                m32 = m30;
            }
            if ((u64)l11 + 0x28 != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x28);
                l11 = nl11;
                continue;
            }
            m34 = m32;
            break;
        }
        m37 = self->mUnk28;
        m36 = m34;
    }
    if (m37 != 0) {
        u64 t23 = (u64)HeapOwner((void*)m37);  // cold
        u64 m39;  // cold
        if (t23 == 0) {  // cold
            m39 = m36;  // cold
        } else {
            Pair2 p5 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t23, 0), 0x30)))(t23, m37);  // cold
            m39 = p5.y;  // cold
        }
    }
    ReleaseRefAtCold((u8*)self + 0x18);
    u64 t32 = (u64)HeapOwner(self);
    if (t32 == 0) {
        return;  // cold
    }
    u64 v46 = (u64)VtableEntry(t32, 0x30);
    ((u64 (*)(u64, void*, u64))v46)(t32, self, v46);
}
