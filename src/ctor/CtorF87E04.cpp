// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineBufRelease.h"
#include "util/RawMemory.h"

struct ObjF87E04 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void InitF87E04(ObjF87E04* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F87E04
void InitF87E04(ObjF87E04* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk40;
    u64 v1 = (u64)(s32)self->mUnk38;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u;
        u64 l9 = v0;
        u64 l16 = t0;
        for (;;) {
            u64 v2 = At<u64>(l9, 0x8);
            u64 m29;
            u64 m30;
            if (v2 != 0) {
                u32 t1 = __atomic_fetch_sub(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
                u64 m22;  // warm 1
                u64 m23;  // warm 1
                if ((t1 != 1) != 0) {  // warm 1
                    m22 = l9;
                    m23 = l16;
                } else {  // warm 1
                    u64 v3 = At<u64>(l9, 0x8);
                    u64 m15;
                    u64 m16;
                    if (v3 == 0) {
                        m15 = l9;
                        m16 = l16;
                    } else {
                        u64 t9 = (u64)HeapOwner((void*)v3);
                        u64 m8;
                        u64 m9;
                        if (t9 == 0) {
                            m8 = l9;
                            m9 = l16;
                        } else {
                            u64 v8 = At<u64>(t9, 0);
                            At<u64>(frame, 0x28) = l9;
                            At<u64>(frame, 0x8) = l16;
                            ((u64 (*)(u64, u64))At<u64>(v8, 0x30))(t9, v3);
                            u64 v10 = At<u64>(frame, 0x8);
                            m8 = At<u64>(frame, 0x28);
                            m9 = v10;
                        }
                        m15 = m8;
                        m16 = m9;
                    }
                    m22 = m15;
                    m23 = m16;
                }
                m29 = m22;  // warm 1
                m30 = m23;  // warm 1
            } else {
                m29 = l9;
                m30 = l16;
            }
            if ((u64)((u64)m29 + 0x18) == m30) {
                break;
            }
            l9 = (u64)m29 + 0x18;
            l16 = m30;
        }
    }
    InlineBufRelease((u8*)self + 0x28);
    InlineBufRelease((u8*)self + 0x8);
    HeapFreeNonNull(self);
}
