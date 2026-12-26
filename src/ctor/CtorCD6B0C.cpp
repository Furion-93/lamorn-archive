// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 ResetRecord50E9E4(void*, void*) __asm__("_Z17ResetRecord50E9E4P18KeyedRecords50E9E4PKj");

struct ObjCD6B0C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100CD6B0C(ObjCD6B0C* self, u64 a1) __asm__("Fn_7100CD6B0C");

// 0x7100CD6B0C
u64 Fn_7100CD6B0C(ObjCD6B0C* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;  // cold
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xCDF88CA0u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                if (l1 != 4) {
                    l0 = nl0;
                    l1 = t7;
                    continue;
                } else {
                    m4 = (u64)kNoParam;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    if ((u32)(v6 + 1) == 0) {
        return (u64)self;  // cold
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        if (v7 == 0) {
            return (u64)self;  // cold
        } else {
            if (At<u32>(v7, 0x18) != v6) {
                return (u64)self;  // cold
            } else {
                u32 t11 = (u32)(((u32)At<u8>(v7, 0x1C)) & 6);
                if (t11 != 2) {
                    return (u64)self;  // cold
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v7, 0), 0x10)))(v7);  // cold
                    if ((u32)r0 != 0xCDF88CA0u) {  // cold
                        return r0;  // cold
                    } else {  // cold
                        return ResetRecord50E9E4((u8*)v7 + 0xA8, ((u8*)self->mUnk30) + 0x8);  // cold
                    }
                }
            }
        }
    }
}
