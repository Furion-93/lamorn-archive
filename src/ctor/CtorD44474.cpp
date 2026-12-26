// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjD44474 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
};

u32 InitD44474(ObjD44474* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D44474
u32 InitD44474(ObjD44474* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk50;
    u32 m13;
    u64 m11;
    if (v0 == 0) {
        m13 = 0;  // cold
        m11 = (u64)self;  // cold
    } else {
        u32 m6;
        u64 m4;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = v0;
        u64 l10 = a3;
        u64 l11 = a4;
        u64 l12 = a5;
        u64 l13 = a6;
        u64 l14 = a7;
        for (;;) {
            u64 v1 = At<u64>(l9, 0x10);
            if (v1 == 0) {
                u64 v2 = At<u64>(l9, 0x8);
                if (v2 != 0) {
                    u64 nl8 = v1;
                    u64 nl9 = v2;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
                m6 = 0;
                m4 = v1;
                break;
            }
            At<u64>(loc8, 0) = 0;
            u64 r0 = ((u64 (*)(u64, u32, void*))VtableEntry(v1, 0x60))(v1, 0x17, loc8);
            if ((((u32)r0 >> 0) & 1) == 0) {
                u64 v5 = At<u64>(l9, 0x8);
                if (v5 != 0) {
                    f32 nl0 = 0.0f;
                    f32 nl1 = 0.0f;
                    f32 nl2 = 0.0f;
                    f32 nl3 = 0.0f;
                    u64 nl8 = 0;
                    u64 nl9 = v5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
                m6 = 0;
                m4 = 0;
                break;
            }
            u64 v6 = At<u64>(loc8, 0);
            if (v6 == 0) {
                u64 v7 = At<u64>(l9, 0x8);
                if (v7 != 0) {
                    f32 nl0 = 0.0f;
                    f32 nl1 = 0.0f;
                    f32 nl2 = 0.0f;
                    f32 nl3 = 0.0f;
                    u64 nl8 = 0;
                    u64 nl9 = v7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
                m6 = 0;
                m4 = 0;
                break;
            }
            u64 r1 = ((u64 (*)(u64, u64))VtableEntry(v6, 0x20))(v6, a1);
            if ((((u32)r1 >> 0) & 1) != 0) {
                u64 r2 = ((u64 (*)(u64, u64))VtableEntry(v6, 0x18))(v6, a1);
                m6 = 1;
                m4 = r2;
                break;
            }
            u64 v12 = At<u64>(l9, 0x8);
            if (v12 != 0) {
                f32 nl0 = 0.0f;
                f32 nl1 = 0.0f;
                f32 nl2 = 0.0f;
                f32 nl3 = 0.0f;
                u64 nl8 = 0;
                u64 nl9 = v12;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
            m6 = 0;
            m4 = 0;
            break;
        }
        m13 = m6;
        m11 = m4;
    }
    return m13 & (u32)m11;
}
