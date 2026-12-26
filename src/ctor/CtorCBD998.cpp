// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF558[] __asm__("g_71013BF558");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710024D3A4(u64, u64, u64, u64, void*, f32, f32) __asm__("Fn_710024D3A4");

struct ObjCBD998 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCBD998(ObjCBD998* self, u64 a1, u64 a2, f32 f0);

// 0x7100CBD998
u64 InitCBD998(ObjCBD998* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xD77368BBu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    u64 v5 = At<u64>(v0, 0xB0);
                    m4 = v5 + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m43;
    if ((u32)(v6 + 1) == 0) {
        m43 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m37;
        if (v7 == 0) {
            m37 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m31;
            if (v8 != v6) {
                m31 = (u64)self;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u64 m25;
                if ((v9 & 6) != 2) {
                    m25 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u64 m19;
                    if ((u32)r0 != 0xD77368BBu) {
                        m19 = r0;
                    } else {
                        u32 v12 = At<u8>(v7, 0x780);
                        At<u8>(frame, 0x28) = 0;
                        u8* t13 = (u8*)((u64)&((f32*)(G_71013BF558))[(u64)(u32)(v12 == 0)]);
                        f32 v13 = At<f32>(t13, 0);
                        u64 r1 = Fn_710024D3A4(v7, a1, 1, a2, frame + 0x8, v13, f0);
                        m19 = r1;
                    }
                    m25 = m19;
                }
                m31 = m25;
            }
            m37 = m31;
        }
        m43 = m37;
    }
    return m43;
}
