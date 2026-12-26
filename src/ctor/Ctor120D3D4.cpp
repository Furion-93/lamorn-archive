// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj120D3D4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3A0];
    f32 mUnk3C8;  // 0x3C8
    u8 mPad3CC[0x14];
    u8 mUnk3E0;  // 0x3E0
};

u64 Fn_710120D3D4(Obj120D3D4* self, u64 a1) __asm__("Fn_710120D3D4");

// 0x710120D3D4
u64 Fn_710120D3D4(Obj120D3D4* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {  // warm 2
            u64 t7 = l1 - 4;  // warm 1
            u64 nl0 = (u64)l0 + 0x4;  // warm 1
            if (At<u32>(l0, 0) == 0xCDF88CA0u) {  // warm 1
                if (l0 == (v1 + (v2 << 2))) {  // warm 1
                    m4 = (u64)kNoParam;  // warm 1
                    break;  // warm 1
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);  // warm 1
                break;  // warm 1
            }
            if (l1 == 4) {  // warm 1
                m4 = (u64)kNoParam;  // warm 1
                break;  // warm 1
            }
            l0 = nl0;  // warm 1
            l1 = t7;  // warm 1
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m22;
    if ((u32)(v6 + 1) == 0) {
        m22 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m20;
        if (v7 == 0) {
            m20 = v7;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m18;
            if (v8 != v6) {
                m18 = v7;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u64 m16;
                if (t11 != 2) {
                    m16 = v7;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    if ((u32)r0 == 0xCDF88CA0u) {
                        if (self->mUnk3C8 < G_71013BE964) {
                            u32 v14 = self->mUnk3E0;
                            self->mUnk3E0 = (u8)(v14 ^ 1);
                            At<u32>(self, 0x3C8) = 0x7F7FFFFF;
                        }
                    }
                    m16 = r0;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    return m22;
}
