// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100960698(void*, void*, u64, u32) __asm__("Fn_7100960698");

struct Obj127170C;

u32 Get127170C(Obj127170C* self, u8* a1, u64 a2);

// 0x710127170C
u32 Get127170C(Obj127170C* self, u8* a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u8* v1 = At<u8*>(At<u8*>(t2, 0), 0x20);
    u64 v2 = At<u64>(v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
    u64 m12;
    if ((u32)v3 == 0) {
        u64 t3 = (u64)(v2 + (v3 << 2));
        u64 m1;
        if (v2 == t3) {
            m1 = (u64)kNoParam;  // cold
        } else {
            m1 = At<u64>(v1, 0xB0) + (v2 - v2);
        }
        m12 = m1;
    } else {
        u64 m5;
        u64 l0 = v2;
        u64 l1 = v3 << 2;
        for (;;) {
            u64 t10 = l1 - 4;
            u64 nl0 = (u64)((u64)l0 + 0x4);
            if (At<u32>(l0, 0) == 0x77E8FA5Cu) {
                u64 t7 = (u64)&((f32*)(v2))[v3];
                if (l0 == t7) {
                    m5 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m5 = At<u64>(v1, 0xB0) + (l0 - v2);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m5 = (u64)kNoParam;
                    break;
                }
                l0 = nl0;
                l1 = t10;
            }
        }
        m12 = m5;
    }
    u64 t11 = (u64)((u64)At<u32>(m12, 0) & 0x1FFFFull);
    u8* t13 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t11]);
    u8* v8 = At<u8*>(t13, 0);
    u32 v9 = (u32)At<u8>(v8, 0x1C);
    u32 v10 = At<u32>(v8, 0xDBC);
    u32 t14 = (u32)(v9 & 0xF8u);
    u32 t15 = (u32)((v10 >> 15) & 1);
    u32 t16 = (u32)(v10 & 0x100u);
    u32 t17 = (u32)((t14 == 0xD8u) ? t15 : 0 + 1);
    u32 m15;
    if ((t17 == 1) ? t16 == 0 : 0) {
        m15 = 0;
    } else {
        u64 t18 = (u64)((u64)a2 & 0xFFFFFFFFull);
        u64 r0 = Fn_7100960698(self, a1, t18, 0);
        u32 t19 = (u32)(((u32)r0 != 0) ? 1 : 0);
        m15 = t19;
    }
    return m15;
}
