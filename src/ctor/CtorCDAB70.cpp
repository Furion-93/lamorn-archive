// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 GetEnumArg(u64) __asm__("Fn_7100748798");
u64 Fn_7100802D8C(u64, void*) __asm__("Fn_7100802D8C");
u64 Fn_7100802E10(u64, void*, void*, void*, void*) __asm__("Fn_7100802E10");

struct ObjCDAB70 {
    u8 mPad00[0x134];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x34];
    u32 mUnk16C;  // 0x16C
};

u64 Fn_7100CDAB70(ObjCDAB70* self, u8* a1, u64 a2) __asm__("Fn_7100CDAB70");

// 0x7100CDAB70
u64 Fn_7100CDAB70(ObjCDAB70* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0xC];
    u64 r0 = GetEnumArg(a2);
    u64 m15;
    if (r0 == 0) {
        m15 = r0;
    } else {
        u32 v0 = self->mUnk16C;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
        u64 v1 = At<u64>(t2, 0);
        u64 v2 = At<u64>(v1, 0);
        u64 r1 = ((u64 (*)(u64))At<u64>(v2, 0x10))(v1);
        u32 v4 = At<u32>(v1, 0x134);
        u64 m12;
        if ((u32)(v4 + 1) == 0) {
            m12 = r1;
        } else {
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];
            u64 v5 = At<u64>(t5, 0);
            u64 m9;
            if (v5 == 0) {
                m9 = r1;
            } else {
                u32 v6 = At<u32>(v5, 0x18);
                u64 m6;
                if (v6 != v4) {
                    m6 = r1;
                } else {
                    u32 v7 = At<u8>(v5, 0x1C);
                    u64 m3;
                    if ((v7 & 6) != 2) {
                        m3 = r1;
                    } else {
                        u64 v8 = At<u64>(v5, 0x20);
                        u64 m1;
                        if (v8 == 0) {
                            m1 = r1;
                        } else {
                            u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk134 & 0x1FFFFull)];
                            u64 v10 = At<u64>(t9, 0);
                            u64 v12 = At<u64>(At<u64>(v10, 0), 0x10);
                            ((void (*)(u64))v12)(v10);
                            u64 r3 = Fn_7100802D8C(v10, a1);
                            u64 m0;
                            if (r3 == 0) {
                                m0 = r3;
                            } else {
                                u64 v13 = At<u64>(v8, 0x38);
                                f32 v14 = At<f32>(v13, 0x4);
                                f32 v15 = At<f32>(v13, 0x14);
                                At<f32>(loc4, 0) = v14;
                                At<f32>(loc4, 0x4) = v15;
                                KEEP_STORE_ORDER();
                                f32 v16 = At<f32>(v13, 0x24);
                                At<f32>(loc4, 0x8) = v16;
                                u64 r4 = Fn_7100802E10(r3, a1, (u8*)v13 + 0x3C, loc4, (u8*)r0 + 0xC);
                                m0 = r4;
                            }
                            m1 = m0;
                        }
                        m3 = m1;
                    }
                    m6 = m3;
                }
                m9 = m6;
            }
            m12 = m9;
        }
        m15 = m12;
    }
    return m15;
}
