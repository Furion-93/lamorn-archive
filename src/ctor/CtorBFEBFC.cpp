// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_71005AEB28(void*, void*) __asm__("Fn_71005AEB28");

struct ObjBFEBFC {
    u8 mPad00[0xB4];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x346];
    u8 mUnk3FE;  // 0x3FE
    u8 mPad3FF[0x1];
    u32 mUnk400;  // 0x400
};

u32 Fn_7100BFEBFC(ObjBFEBFC* self, u8* a1) __asm__("Fn_7100BFEBFC");

// 0x7100BFEBFC
u32 Fn_7100BFEBFC(ObjBFEBFC* self, u8* a1) {
    u32 v0 = self->mUnk3FE;
    u32 m34;
    if (v0 != 0) {
        u32 v1 = self->mUnkB4;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v1 & 0x1FFFFull)];
        u64 v2 = At<u64>(t2, 0);
        ((void (*)(u64))VtableEntry(v2, 0x10))(v2);
        u32 v5 = At<u32>(v2, 0x38);
        u32 m28;
        if ((u32)(v5 + 1) == 0) {
            u64 r1 = Fn_71005AEB28(self, a1);
            m28 = r1 != 0;
        } else {
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v5 & 0x1FFFFull)];
            u64 v6 = At<u64>(t6, 0);
            u32 m22;
            if (v6 == 0) {
                u64 r2 = Fn_71005AEB28(self, a1);
                m22 = r2 != 0;
            } else {
                u32 v7 = At<u32>(v6, 0x18);
                u32 m16;
                if (v7 != v5) {
                    u64 r3 = Fn_71005AEB28(self, a1);
                    m16 = r3 != 0;
                } else {
                    u32 v8 = At<u8>(v6, 0x1C);
                    u32 m10;
                    if ((v8 & 6) != 2) {
                        u64 r4 = Fn_71005AEB28(self, a1);
                        m10 = r4 != 0;
                    } else {
                        u64 v9 = At<u64>(v6, 0);
                        u64 r5 = ((u64 (*)(u64))At<u64>(v9, 0x10))(v6);
                        u32 m4;
                        if ((u32)r5 != 0xC0366DC7u) {
                            u64 r6 = Fn_71005AEB28(self, a1);  // cold
                            m4 = r6 != 0;  // cold
                        } else {
                            m4 = 1;
                        }
                        m10 = m4;
                    }
                    m16 = m10;
                }
                m22 = m16;
            }
            m28 = m22;
        }
        m34 = m28;
    } else {
        u32 v11 = self->mUnk400;
        u32 t12 = (u32)(((u32)(v11 + 1) != 0) ? 1 : 0);
        m34 = t12;
    }
    return m34;
}
