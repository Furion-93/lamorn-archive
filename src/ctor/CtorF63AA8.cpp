// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjF63AA8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8C];
    u32 mUnkB4;  // 0xB4
};

u32 Fn_7100F63AA8(ObjF63AA8* self, u8* a1) __asm__("Fn_7100F63AA8");

// 0x7100F63AA8
u32 Fn_7100F63AA8(ObjF63AA8* self, u8* a1) {
    u32 v0 = self->mUnkB4;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u32 v4 = At<u32>(v1, 0x38);
    u32 m29;
    if ((u32)(v4 + 1) == 0) {
        m29 = 0;  // cold
    } else {
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];
        u64 v5 = At<u64>(t5, 0);
        u32 m22;
        if (v5 == 0) {
            m22 = 0;  // cold
        } else {
            u32 v6 = At<u32>(v5, 0x18);
            u32 m15;
            if (v6 != v4) {
                m15 = 0;  // cold
            } else {
                u32 v7 = At<u8>(v5, 0x1C);
                u32 m8;
                if ((v7 & 6) != 2) {
                    m8 = 0;  // cold
                } else {
                    u64 v8 = At<u64>(v5, 0);
                    u64 r1 = ((u64 (*)(u64))At<u64>(v8, 0x10))(v5);
                    u32 m2;
                    if ((u32)r1 != 0xC0366DC7u) {
                        m2 = 0;  // cold
                    } else {
                        u32 v10 = At<u8>(v5, 0x1C);
                        u32 m0;
                        if ((v10 & 0xF8u) != 0xD8u) {
                            m0 = 0;  // cold
                        } else {
                            u64 v11 = self->mUnk20;
                            u64 t8 = (u64)((v11 == 0) ? (u64)kNoParam : (u64)((u64)v11 + 0x18));
                            u32 v12 = At<u32>(v5, 0x9C);
                            m0 = Opaque((u32)(v12 == At<u32>(t8, 0)));
                        }
                        m2 = m0;
                    }
                    m8 = m2;
                }
                m15 = m8;
            }
            m22 = m15;
        }
        m29 = m22;
    }
    return m29;
}
