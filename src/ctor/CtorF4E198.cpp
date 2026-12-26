// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct ObjF4E198 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x9C];
    u64 mUnk128;  // 0x128
    u8 mPad130[0xA8];
    u32 mUnk1D8;  // 0x1D8
};

u64 InitF4E198(ObjF4E198* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F4E198
u64 InitF4E198(ObjF4E198* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk88;
    void* m7;
    u64 m5;
    if ((u32)v0 == 0) {
        m7 = ((u8*)self->mUnk30) + 0x28;
        m5 = (u64)self;
    } else {
        u64 v2 = self->mUnk128;
        u8* t0 = (u8*)((u64)(a1) + 0x6F0260ull);
        u32 v5 = At<u32>(At<u8*>(At<u8*>(t0, 0), 0), 0xC);
        void* m4;
        u64 m0;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = (u64)a1;
        u64 l10 = a2;
        u64 l11 = v2;
        u64 l12 = v0 << 2;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v6 = At<u32>(l11, 0);
            if ((u32)(v6 + 1) == 0) {
                u64 t2 = l12 - 4;
                if (l12 != 4) {
                    u64 nl11 = (u64)l11 + 0x4;
                    u64 nl12 = t2;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
                m4 = ((u8*)self->mUnk30) + 0x28;
                m0 = l8;
                break;
            }
            u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v6 & 0x1FFFFull)]);
            u64 v8 = At<u64>(t5, 0);
            if (v8 == 0) {
                u64 t6 = l12 - 4;
                if (l12 != 4) {
                    u64 nl11 = (u64)l11 + 0x4;
                    u64 nl12 = t6;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
                m4 = ((u8*)self->mUnk30) + 0x28;
                m0 = l8;
                break;
            }
            if (At<u32>(v8, 0x18) != v6) {
                u64 t7 = l12 - 4;
                if (l12 != 4) {
                    u64 nl11 = (u64)l11 + 0x4;
                    u64 nl12 = t7;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
                m4 = ((u8*)self->mUnk30) + 0x28;
                m0 = l8;
                break;
            }
            if ((At<u8>(v8, 0x1C) & 6) != 2) {
                u64 t9 = l12 - 4;
                if (l12 != 4) {
                    u64 nl11 = (u64)l11 + 0x4;
                    u64 nl12 = t9;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
                m4 = ((u8*)self->mUnk30) + 0x28;
                m0 = l8;
                break;
            }
            Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v8, 0x10))(v8);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            if ((u32)r0 != 0x43D125C9u) {
                u64 t10 = l12 - 4;
                if (l12 != 4) {
                    f32 nl0 = 0.0f;
                    f32 nl1 = 0.0f;
                    f32 nl2 = 0.0f;
                    f32 nl3 = 0.0f;
                    u64 nl8 = r0;
                    u64 nl9 = y0;
                    u64 nl11 = (u64)l11 + 0x4;
                    u64 nl12 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
                m4 = ((u8*)self->mUnk30) + 0x28;
                m0 = r0;
                break;
            }
            if ((At<u8>(v8, 0x1C) & 0xF8u) != 0xD8u) {
                u64 t12 = l12 - 4;
                if (l12 != 4) {
                    f32 nl0 = 0.0f;
                    f32 nl1 = 0.0f;
                    f32 nl2 = 0.0f;
                    f32 nl3 = 0.0f;
                    u64 nl8 = r0;
                    u64 nl9 = y0;
                    u64 nl11 = (u64)l11 + 0x4;
                    u64 nl12 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
                m4 = ((u8*)self->mUnk30) + 0x28;
                m0 = r0;
                break;
            }
            if ((At<u32>(At<u8*>(At<u8*>(v8, 0x20), 0x90), 0xC)) == v5) {
                m4 = At<u8*>(v8, 0x30) + 0x8;
                m0 = r0;
                break;
            }
            u64 t13 = l12 - 4;
            if (l12 == 4) {
                m4 = ((u8*)self->mUnk30) + 0x28;
                m0 = r0;
                break;
            }
            f32 nl0 = 0.0f;
            f32 nl1 = 0.0f;
            f32 nl2 = 0.0f;
            f32 nl3 = 0.0f;
            u64 nl8 = r0;
            u64 nl9 = y0;
            u64 nl11 = (u64)l11 + 0x4;
            u64 nl12 = t13;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l8 = nl8;
            l9 = nl9;
            l11 = nl11;
            l12 = nl12;
        }
        m7 = m4;
        m5 = m0;
    }
    self->mUnk1D8 = At<u32>(m7, 0);
    return m5;
}
