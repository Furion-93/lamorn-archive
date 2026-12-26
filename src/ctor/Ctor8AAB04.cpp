// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71006DE388(u64, u64) __asm__("Fn_71006DE388");

struct Obj8AAB04 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Get8AAB04(Obj8AAB04* self, u64 a1);

// 0x71008AAB04
u64 Get8AAB04(Obj8AAB04* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u8* t0 = (u8*)((u64)(v1 + (v2 << 2)));
        u64 m0;
        if ((u8*)v1 == t0) {
            m0 = (u64)kNoParam;  // cold
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x3449A5DFu) {
                u8* t4 = (u8*)((u64)(v1 + (v2 << 2)));
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)((u64)l0 + 0x4);
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    if ((u32)(v6 + 1) == 0) {
        return (u64)kNoRef;  // cold
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + t8));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        if (v7 == 0) {
            return (u64)kNoRef;  // cold
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            if (v8 != v6) {
                return (u64)kNoRef;  // cold
            } else {
                u32 t11 = (u32)(((u32)At<u8>(v7, 0x1C)) & 6);
                if (t11 != 2) {
                    return (u64)kNoRef;  // cold
                } else {
                    u32 r0 = ((u32 (*)(u64))(At<u64>(At<u8*>(v7, 0), 0x10)))(v7);
                    if ((u32)r0 != 0x3449A5DFu) {
                        return (u64)kNoRef;  // cold
                    } else {
                        u8* v12 = At<u8*>(v7, 0);
                        u64 r1 = ((u64 (*)(u64))At<u64>(v12, 0x10))(v7);
                        if ((u32)r1 != 0x3449A5DFu) {
                            return (u64)kNoRef;  // cold
                        } else {
                            return Fn_71006DE388(v7, a1);
                        }
                    }
                }
            }
        }
    }
}
