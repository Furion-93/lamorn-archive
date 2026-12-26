// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1272FEC {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

u32 Fn_7101272FEC(Obj1272FEC* self, u8* a1) __asm__("Fn_7101272FEC");

// 0x7101272FEC
u32 Fn_7101272FEC(Obj1272FEC* self, u8* a1) {
    if (self->mUnkAE8 == 0) {
        return 0;
    }
    u8* v1 = (u8*)self->mUnkAF0;
    u8* v2 = (u8*)self->mUnkAB0;
    u64 v3 = (u64)(s32)At<u32>(v1, 0);
    u8* t0 = (u8*)((u64)(v2) + (v3 << 2));
    u64 v4 = (u64)(s32)At<u32>(t0, 0);
    u64 v5 = self->mUnkAA0;
    u8* t1 = (u8*)((u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu));
    u32 v6 = At<u32>(t1, 0x7C);
    if ((u32)(v6 + 1) == 0) {
        return 0;
    }
    u64 t2 = (u64)((u64)v6 & 0x1FFFFull);
    u8* t4 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t2]);
    u8* v7 = At<u8*>(t4, 0);
    if (v7 == 0) {
        return 0;
    }
    if (At<u32>(v7, 0x18) != v6) {
        return 0;
    }
    u32 t5 = (u32)(((u32)At<u8>(v7, 0x1C)) & 6);
    if (t5 != 2) {
        return 0;
    }
    u8* v10 = At<u8*>(v7, 0x20);
    if (v10 == 0) {
        return 0;
    }
    u64 v11 = At<u64>(v10, 0xF0);
    u64 v12 = (u64)(s32)At<u32>(v10, 0xE8);
    u64 m12;
    if ((u32)v12 == 0) {
        u64 t6 = (u64)(v11 + (v12 << 2));
        u64 m1 = v11 == t6 ? (u64)kNoParam : At<u64>(v10, 0xB0) + (v11 - v11);
        m12 = m1;
    } else {
        u64 m5;
        u64 l0 = v11;
        u64 l1 = v12 << 2;
        for (;;) {
            u64 t13 = l1 - 4;
            u64 nl0 = (u64)(u8*)l0 + 0x4;
            if (At<u32>((void*)l0, 0) == 0x77E8FA5Cu) {
                u64 t10 = (u64)&((f32*)(v11))[v12];
                if (l0 == t10) {
                    m5 = (u64)kNoParam;
                    break;
                }
                m5 = At<u64>(v10, 0xB0) + (l0 - v11);
                break;
            }
            if (l1 == 4) {
                m5 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
            l1 = t13;
        }
        m12 = m5;
    }
    u32 v16 = At<u32>((void*)m12, 0);
    if ((u32)(v16 + 1) == 0) {
        return 0;
    }
    u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
    u8* t16 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t14]);
    u8* v17 = At<u8*>(t16, 0);
    if (v17 == 0) {
        return 0;
    }
    if (At<u32>(v17, 0x18) != v16) {
        return 0;
    }
    u32 v19 = (u32)At<u8>(v17, 0x1C);
    u32 t17 = (u32)(v19 & 6);
    if (t17 != 2) {
        return 0;
    }
    u32 v20 = At<u32>(v17, 0xDBC);
    u32 t18 = (u32)(v19 & 0xF8u);
    u32 t19 = (u32)(v20 & 0x8000u);
    u32 t20 = (u32)(v20 & 0x1400000u);
    if (((t18 == 0xD8u) ? t19 == 0 : 0) ? t20 != 0 : 1) {
        return 0;
    }
    u32 v21 = At<u32>(v17, 0xD74);
    u32 v22 = (u32)At<u8>(v17, 0x96C);
    u32 t21 = (u32)(((v21 == 0) ? v22 != 0 : 0) ? 1 : 0);
    return t21;
}
