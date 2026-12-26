// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Init127C438(u64, void*, u64, u64, f32) __asm__("_Z11Init127C438P10Obj127C438mPhS1_ffffff");

struct Obj12776E4 {
    u8 mPad00[0xA98];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x5B0];
    u32 mUnk1058;  // 0x1058
};

u32 Get12776E4(Obj12776E4* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x71012776E4
u32 Get12776E4(Obj12776E4* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    if ((((u32)a2 >> 31) & 1) != 0) {
        return 0;
    }
    if ((s32)self->mUnkA98 <= (s32)(u32)a2) {
        return 0;
    }
    u64 v1 = self->mUnkAA0;
    u8* t0 = (u8*)((u64)(v1 + (u64)(u32)a2 * (u64)(u32)0x8Cu));
    u32 v2 = At<u32>(t0, 0x7C);
    if ((u32)(v2 + 1) == 0) {
        return 0;
    }
    u64 t1 = (u64)v2 & 0x1FFFFull;
    u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t1]);
    u8* v3 = At<u8*>(t3, 0);
    if (v3 == 0) {
        return 0;
    }
    if (At<u32>(v3, 0x18) != v2) {
        return 0;
    }
    u32 v5 = At<u8>(v3, 0x1C);
    if ((v5 & 6) != 2) {
        return 0;
    }
    u8* v6 = At<u8*>(v3, 0x20);
    if (v6 == 0) {
        return 0;
    }
    u64 v7 = At<u64>(v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>(v6, 0xE8);
    u64 m12;
    if ((u32)v8 == 0) {
        u64 t5 = v7 + (v8 << 2);  // cold
        u64 m1;  // cold
        if (v7 == t5) {  // cold
            m1 = (u64)kNoParam;
        } else {  // cold
            u64 v9 = At<u64>(v6, 0xB0);
            u64 t6 = v7 - v7;
            m1 = v9 + t6;
        }
        m12 = m1;  // cold
    } else {
        u64 m5;
        u64 l0 = v7;
        u64 l1 = v8 << 2;
        for (;;) {
            u64 t12 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            u32 v10 = At<u32>(l0, 0);
            if (v10 == 0x77E8FA5Cu) {
                u64 t9 = (u64)&((f32*)(v7))[v8];
                if (l0 == t9) {
                    m5 = (u64)kNoParam;
                    break;
                }
                u64 t10 = l0 - v7;
                m5 = At<u64>(v6, 0xB0) + t10;
                break;
            }
            if (l1 != 4) {
                l0 = nl0;
                l1 = t12;
                continue;
            }
            m5 = (u64)kNoParam;
            break;
        }
        m12 = m5;
    }
    u32 v12 = At<u32>(m12, 0);
    if ((u32)(v12 + 1) == 0) {
        return 0;
    }
    u64 t13 = (u64)v12 & 0x1FFFFull;
    u8* t15 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t13]);
    u64 v13 = At<u64>(t15, 0);
    if (v13 == 0) {
        return 0;
    }
    u32 v14 = At<u32>(v13, 0x18);
    if (v14 != v12) {
        return 0;
    }
    u32 v15 = At<u8>(v13, 0x1C);
    if ((v15 & 6) != 2) {
        return 0;
    }
    u32 t17 = v15 & 0xF8u;
    u32 t18 = At<u32>(v13, 0xDBC) & 0x8000u;
    if (t17 != 0xD8u || t18 != 0) {
        return 0;
    }
    u32 v17 = self->mUnk1058;
    u64 t19 = (u64)v17 & 0x1FFFFull;
    u8* t21 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t19]);
    u64 v18 = At<u64>(t21, 0);
    ((void (*)(u64))VtableEntry(v18, 0x10))(v18);
    return Init127C438(v18, a1, v13, a3, f0);
}
