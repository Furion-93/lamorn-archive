// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013CFE04[] __asm__("g_71013CFE04");
u32 StepOf(void*, void*, f32) __asm__("Fn_71001ED3FC");
f32 Fn_7100909508(u64, void*) __asm__("Fn_7100909508");

struct ObjBD5F10 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x24];
    u32 mUnk30;  // 0x30
};

u32 GetBD5F10(ObjBD5F10* self, u8* a1);

// 0x7100BD5F10
u32 GetBD5F10(ObjBD5F10* self, u8* a1) {
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 1) == 0) {
        return 4;  // cold
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>(t2, 0);
        u32 m34;
        if (v1 == 0) {
            m34 = 4;  // cold
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m30;
            if (v2 != v0) {
                m30 = 4;  // cold
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u32 m26;
                if (t3 != 2) {
                    m26 = 4;  // cold
                } else {
                    u64 v4 = At<u64>(v1, 0);
                    u32 r0 = ((u32 (*)(u64))At<u64>(v4, 0x10))(v1);
                    u32 m21;
                    if (r0 != 0xBCA078F7u) {
                        m21 = 4;  // cold
                    } else {
                        u32 v6 = self->mUnk30;
                        u32 m16;
                        if ((u32)(v6 + 1) == 0) {
                            m16 = 4;  // cold
                        } else {
                            u64 t4 = (u64)v6 & 0x1FFFFull;
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v7 = At<u64>(t6, 0);
                            u32 m12;
                            if (v7 == 0) {
                                m12 = 4;  // cold
                            } else {
                                u32 v8 = At<u32>(v7, 0x18);
                                u32 m8;
                                if (v8 != v6) {
                                    m8 = 4;  // cold
                                } else {
                                    u32 t7 = At<u8>(v7, 0x1C) & 6;
                                    u32 m4;
                                    if (t7 != 2) {
                                        m4 = 4;  // cold
                                    } else {
                                        u32 r1 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                                        u32 m0;
                                        if (r1 != 0x228A335Du) {
                                            m0 = 4;  // cold
                                        } else {
                                            u64 v12 = At<u64>(v1, 0x2E8);
                                            u8* v13 = At<u8*>(v12, 0);
                                            f32 r2 = Fn_7100909508(v7, a1);
                                            u32 r3 = StepOf(v13 + 0x4D0, a1, r2);
                                            u64 t8 = (u64)(G_71013CFE04) + ((u64)(s32)r3 << 2);
                                            m0 = At<u32>(t8, 0);
                                        }
                                        m4 = m0;
                                    }
                                    m8 = m4;
                                }
                                m12 = m8;
                            }
                            m16 = m12;
                        }
                        m21 = m16;
                    }
                    m26 = m21;
                }
                m30 = m26;
            }
            m34 = m30;
        }
        return m34;
    }
}
