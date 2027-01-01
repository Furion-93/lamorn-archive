// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");

struct Obj117E6D8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Init117E6D8(Obj117E6D8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117E6D8
void Init117E6D8(Obj117E6D8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk38;
    u64 v1 = (s32)self->mUnk30;
    u64 m8;
    if (v1 == 0) {
        m8 = v0;
    } else {
        u64 l9 = v0;
        u64 l11 = v1 << 4;
        asm("" : "+r"(l11));
        u64 l12 = (u64)(u8*)v0 + 0x8;
        asm("" : "+r"(l12));
        for (;;) {
            u64 nl12 = (u64)(u8*)l12 + 0x10;
            u32 v2 = At<u8>(l12, -8);
            u64 m3;
            if (v2 == 0) {
                m3 = l9;
            } else {
                u64 v3 = At<u64>(l12, 0);
                u64 m1;
                if (v3 == 0) {
                    m1 = l9;
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>(v3, 0), 0x8)))(v3, l9);
                    m1 = p0.y;
                }
                m3 = m1;
            }
            u64 t1 = l11 - 0x10;
            if (l11 == 0x10) {
                break;
            }
            l9 = m3;
            l11 = t1;
            l12 = nl12;
        }
        m8 = self->mUnk38;
    }
    u64 m12;
    if (m8 != 0) {
        u64 t6 = (u64)HeapOwner((void*)m8);  // count 1
        u64 m10;
        if (t6 == 0) {  // count 1
            m10 = m8;
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>(t6, 0), 0x30)))(t6, m8);
            m10 = p1.y;
        }
        m12 = m10;
    } else {
        m12 = m8;
    }
    if ((self->mUnk20) != 0) {
        u64 v14 = self->mUnk28;
        if (v14 != 0) {
            ((u64 (*)(u64, u64))(At<u64>(At<u8*>(v14, 0), 0x8)))(v14, m12);
        }
    }
    self->mVtable = Vtable_71017E3790;
    u8* v17 = (u8*)self->mUnk10;
    u32 m18;
    m18 = __atomic_sub_fetch((u32*)(v17 + 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m18 <= 0) {
        u64 v18 = self->mUnk10;  // count 1
        u64 v20 = (u64)VtableEntry(v18, 0x8);  // count 1
        ((u64 (*)(u64, u64))v20)(v18, v20);  // count 1
        return;
    }
}
