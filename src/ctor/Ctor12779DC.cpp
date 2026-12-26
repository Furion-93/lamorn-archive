// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Owner8267BC_Link(u64, void*, u64) __asm__("_ZN11Owner8267BC4LinkEP11EntityWorldm");

struct Obj12779DC {
    u8 mPad00[0xA98];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
};

void Get12779DC(Obj12779DC* self, u8* a1, u64 a2, u64 a3);

// 0x71012779DC
void Get12779DC(Obj12779DC* self, u8* a1, u64 a2, u64 a3) {
    if (self->mUnkA98 == 0) {
        return;
    }
    u64 v1 = self->mUnkAA0;
    u8* t0 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)a2 * (u64)(s64)(s32)0x8Cu));
    u32 v2 = At<u32>(t0, 0x7C);
    if ((u32)(v2 + 1) == 0) {
        return;
    }
    u64 t1 = (u64)v2 & 0x1FFFFull;
    u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t1]);
    u8* v3 = At<u8*>(t3, 0);
    if (v3 == 0) {
        return;
    }
    if (At<u32>(v3, 0x18) != v2) {
        return;
    }
    u32 v5 = At<u8>(v3, 0x1C);
    if ((v5 & 6) != 2) {
        return;
    }
    u8* v6 = At<u8*>(v3, 0x20);
    if (v6 == 0) {
        return;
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
            u32 v10 = At<u32>(l0, 0);
            if (v10 == 0x77E8FA5Cu) {
                u64 t9 = (u64)&((f32*)(v7))[v8];  // cold
                if (l0 == t9) {  // cold
                    m5 = (u64)kNoParam;
                    break;
                }  // cold
                u64 t10 = l0 - v7;
                m5 = At<u64>(v6, 0xB0) + t10;
                break;
            }
            u64 t12 = l1 - 4;
            if (l1 == 4) {
                m5 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;  // warm 300
            l1 = t12;  // warm 300
        }
        m12 = m5;
    }
    u32 v12 = At<u32>(m12, 0);
    if ((u32)(v12 + 1) == 0) {
        return;
    }
    u64 t13 = (u64)v12 & 0x1FFFFull;
    u8* t15 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t13]);
    u64 v13 = At<u64>(t15, 0);
    if (v13 == 0) {
        return;
    }
    u32 v14 = At<u32>(v13, 0x18);
    if (v14 != v12) {
        return;
    }
    u32 v15 = At<u8>(v13, 0x1C);
    if ((v15 & 6) != 2) {
        return;
    }
    u32 t17 = v15 & 0xF8u;
    u32 t18 = At<u32>(v13, 0xDBC) & 0x8000u;
    if (t17 != 0xD8u || t18 != 0) {
        return;
    }
    Owner8267BC_Link(v13, a1, (u64)a3 & 0xFFFFFFFFull);
}
