// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Obj12A447C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
};

u32 Fn_71012A447C(Obj12A447C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71012A447C");

// 0x71012A447C
u32 Fn_71012A447C(Obj12A447C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnkF0;
    u32 m40;
    u64 m39;
    f32 m23;
    f32 m24;
    f32 m25;
    f32 m26;
    if ((u32)v0 == 0) {
        m40 = 0;
        m39 = v0;
        m23 = f0;
        m24 = f1;
        m25 = f2;
        m26 = f3;
    } else {
        u64 v1 = self->mUnkF8;
        u32 m22;
        u64 m21;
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
        u64 l11 = v1;
        u64 l12 = v0 << 2;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v2 = At<u32>(l11, 0);  // warm
            if ((u32)(v2 + 1) == 0) {  // warm
                u64 t1 = l12 - 4;  // warm
                if (l12 != 4) {  // warm
                    u64 nl11 = (u64)l11 + 0x4;  // warm
                    u64 nl12 = t1;  // warm
                    l11 = nl11;  // warm
                    l12 = nl12;  // warm
                    continue;  // warm
                }
                m22 = 0;  // warm
                m21 = (u64)v2;  // warm
                break;  // warm
            }
            u8* t4 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v2 & 0x1FFFFull)]);  // warm
            u64 v3 = At<u64>(t4, 0);  // warm
            if (v3 == 0) {  // warm
                u64 t5 = l12 - 4;  // warm
                if (l12 != 4) {  // warm
                    u64 nl11 = (u64)l11 + 0x4;  // warm
                    u64 nl12 = t5;  // warm
                    l11 = nl11;  // warm
                    l12 = nl12;  // warm
                    continue;  // warm
                }
                m22 = 0;  // warm
                m21 = (u64)v2;  // warm
                break;  // warm
            }
            if (At<u32>(v3, 0x18) != v2) {  // warm
                u64 t6 = l12 - 4;  // warm
                if (l12 != 4) {  // warm
                    u64 nl11 = (u64)l11 + 0x4;  // warm
                    u64 nl12 = t6;  // warm
                    l11 = nl11;  // warm
                    l12 = nl12;  // warm
                    continue;  // warm
                }
                m22 = 0;  // warm
                m21 = (u64)v2;  // warm
                break;  // warm
            }
            u32 t7 = At<u8>(v3, 0x1C) & 6;  // warm
            if (t7 != 2) {  // warm
                u64 t8 = l12 - 4;  // warm
                if (l12 != 4) {  // warm
                    u64 nl11 = (u64)l11 + 0x4;  // warm
                    u64 nl12 = t8;  // warm
                    l11 = nl11;  // warm
                    l12 = nl12;  // warm
                    continue;  // warm
                }
                m22 = 0;  // warm
                m21 = (u64)t7;  // warm
                break;  // warm
            }
            Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x10))(v3);  // warm
            u64 r0 = p0.x;  // warm
            u64 y0 = p0.y;  // warm
            if ((u32)r0 != 0x340E196u) {  // warm
                u64 t9 = l12 - 4;  // warm
                if (l12 != 4) {  // warm
                    f32 nl0 = 0.0f;  // warm
                    f32 nl1 = 0.0f;  // warm
                    f32 nl2 = 0.0f;  // warm
                    f32 nl3 = 0.0f;  // warm
                    u64 nl8 = r0;  // warm
                    u64 nl9 = y0;  // warm
                    u64 nl11 = (u64)l11 + 0x4;  // warm
                    u64 nl12 = t9;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    l2 = nl2;  // warm
                    l3 = nl3;  // warm
                    l8 = nl8;  // warm
                    l9 = nl9;  // warm
                    l11 = nl11;  // warm
                    l12 = nl12;  // warm
                    continue;  // warm
                }
                m22 = 0;  // warm
                m21 = 0;  // warm
                break;  // warm
            }
            u32 v10 = At<u32>(At<u8*>(v3, 0x30), 0x8);  // warm
            if (v10 == At<u32>((u8*)self->mUnk30, 0x480)) {  // warm
                u32 t10 = At<u8>(v3, 0x1C) & 0xF8u;  // warm
                u32 m3;  // warm
                if (t10 != 0xD8u) {  // warm
                    m3 = 0;  // warm
                } else {
                    u64 t11 = (u64)At<u32>(v3, 0xA0) & 0x1FFFFull;  // warm
                    u8* t13 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t11]);  // warm
                    u64 v14 = At<u64>(t13, 0);  // warm
                    ((void (*)(u64))VtableEntry(v14, 0x10))(v14);  // warm
                    u64 v17 = At<u64>(v14, 0x88);  // warm
                    u64 v19 = (u64)VtableEntry(v17, 0x78);  // warm
                    f32 r2 = ((f32 (*)(u64, void*))v19)(v17, a1);  // warm
                    m3 = r2 > 0.0f;  // warm
                }
                m22 = 1;  // warm
                m21 = (u64)m3;  // warm
                break;  // warm
            }
            u64 t15 = l12 - 4;  // warm
            if (l12 == 4) {  // warm
                m22 = 0;  // warm
                m21 = (u64)v10;  // warm
                break;  // warm
            }
            f32 nl0 = 0.0f;  // warm
            f32 nl1 = 0.0f;  // warm
            f32 nl2 = 0.0f;  // warm
            f32 nl3 = 0.0f;  // warm
            u64 nl8 = r0;  // warm
            u64 nl9 = y0;  // warm
            u64 nl11 = (u64)l11 + 0x4;  // warm
            u64 nl12 = t15;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
            l8 = nl8;  // warm
            l9 = nl9;  // warm
            l11 = nl11;  // warm
            l12 = nl12;  // warm
        }
        m40 = m22;
        m39 = m21;
        m23 = 0.0f;
        m24 = 0.0f;
        m25 = 0.0f;
        m26 = 0.0f;
    }
    return m40 & (u32)m39;
}
