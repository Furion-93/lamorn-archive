// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct ObjF80FF4 {
    u8 mPad00[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x2C];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x44B];
    u8 mUnk54F;  // 0x54F
};

u64 GetF80FF4(ObjF80FF4* self, u64 a1, u64 a2, f32 f0);

// 0x7100F80FF4
u64 GetF80FF4(ObjF80FF4* self, u64 a1, u64 a2, f32 f0) {
    if (((u32)self->mUnk54F) != 0) {
        u32 v1 = self->mUnkC8;
        u64 m15;
        u64 m13;
        if ((u32)(v1 + 1) == 0) {
            m15 = 0;  // cold
            m13 = (u64)self;  // cold
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
            u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
            u64 v2 = At<u64>(t2, 0);
            u64 m11;
            u64 m9;
            if (v2 == 0) {
                m11 = 0;
                m9 = (u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m7;
                u64 m5;
                if (v3 != v1) {
                    m7 = 0;
                    m5 = (u64)self;
                } else {
                    u32 t3 = (u32)(((u32)At<u8>((void*)v2, 0x1C)) & 6);
                    u64 m3;
                    u64 m1;
                    if (t3 != 2) {
                        m3 = 0;
                        m1 = (u64)self;
                    } else {
                        u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x10)))(v2);
                        u64 m0 = (u32)r0 != 0xBCA078F7u ? 0 : v2;
                        m3 = m0;
                        m1 = r0;
                    }
                    m7 = m3;
                    m5 = m1;
                }
                m11 = m7;
                m9 = m5;
            }
            m15 = m11;
            m13 = m9;
        }
        u64 v8 = At<u64>(At<u8*>((void*)m15, 0x260), 0xF8);
        u8* t4 = (u8*)((u64)(v8 + (u64)((u32)At<u16>((void*)v8, 0x14))));
        if (((u32)At<u8>(t4, 0x1D)) != 0) {
            return m13;
        }
        u8* v12 = (u8*)self->mUnkF8;
        f32 v14 = At<f32>(At<u8*>(At<u8*>((void*)m15, 0x2E8), 0), 0x7B8);
        u64 v15 = (u64)(s32)self->mUnk100;
        f32 t6 = v14 * f0;
        u8* t7 = (u8*)((u64)&((Elem10*)(v12))[v15]);
        u64 v16 = At<u64>(t7, 0);
        u64 v18 = (u64)VtableEntry(v16, 0x118);
        return ((u64 (*)(u64, u64, u64, u64, f32))v18)(v16, a1, a2, v18, t6);
    }
    return (u64)self;
}
