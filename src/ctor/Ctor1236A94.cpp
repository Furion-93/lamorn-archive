// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_71006DF78C(void*, u64, u64) __asm__("Fn_71006DF78C");
u64 Fn_7100CC0668(u64, u64, u64, f32) __asm__("Fn_7100CC0668");

struct Obj1236A94 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xCC8];
    f32 mUnkCF0;  // 0xCF0
};

u32 Get1236A94(Obj1236A94* self, u64 a1, u64 a2, f32 f0);

// 0x7101236A94
u32 Get1236A94(Obj1236A94* self, u64 a1, u64 a2, f32 f0) {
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
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];  // cold
                if (l0 == t4) {  // cold
                    m4 = (u64)kNoParam;
                    break;
                } else {  // cold
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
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
    u64 m23;
    if ((u32)(v6 + 1) == 0) {
        m23 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m21;
        if (v7 == 0) {
            m21 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m19;
            if (v8 != v6) {
                m19 = (u64)self;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u64 m17;
                if ((v9 & 6) != 2) {
                    m17 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u64 m15;
                    if ((u32)r0 != 0x9007569Fu) {
                        m15 = r0;
                    } else {
                        u64 r1 = Fn_7100CC0668(v7, a1, a2, f0);
                        m15 = r1;
                    }
                    m17 = m15;
                }
                m19 = m17;
            }
            m21 = m19;
        }
        m23 = m21;
    }
    f32 v12 = self->mUnkCF0;
    if (v12 <= 0.0f) {
        return Fn_71006DF78C(self, a1, 5);
    } else {
        return m23;
    }
}
