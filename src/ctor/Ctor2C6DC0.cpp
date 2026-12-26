// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013CFE04[] __asm__("g_71013CFE04");
u64 StepOf(void*, void*, f32) __asm__("Fn_71001ED3FC");

struct Obj2C6DC0 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x24];
    u32 mUnk30;  // 0x30
};

u32 Fn_71002C6DC0(Obj2C6DC0* self, u8* a1) __asm__("Fn_71002C6DC0");

// 0x71002C6DC0
u32 Fn_71002C6DC0(Obj2C6DC0* self, u8* a1) {
    u32 v0 = self->mUnk08;
    if ((u32)(v0 + 1) == 0) {
        return 4;  // cold
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        u32 m22;
        if (v1 == 0) {
            m22 = 4;  // cold
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m19;
            if (v2 != v0) {
                m19 = 4;  // cold
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u32 m16;
                if (t3 != 2) {
                    m16 = 4;  // cold
                } else {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
                    u32 m12;
                    if ((u32)r0 != 0xBCA078F7u) {
                        m12 = 4;  // cold
                    } else {
                        u8* v7 = At<u8*>(At<u8*>(v1, 0x2E8), 0);
                        u32 v8 = self->mUnk30;
                        u64 m8;
                        if ((u32)(v8 + 1) == 0) {
                            m8 = (u64)At<u32>(v7, 0x4E0);  // cold
                        } else {
                            u64 t4 = (u64)v8 & 0x1FFFFull;
                            u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                            u64 v10 = At<u64>(t6, 0);
                            u64 m6;
                            if (v10 == 0) {
                                m6 = (u64)At<u32>(v7, 0x4E0);  // cold
                            } else {
                                u32 v12 = At<u32>(v10, 0x18);
                                u64 m4;
                                if (v12 != v8) {
                                    m4 = (u64)At<u32>(v7, 0x4E0);  // cold
                                } else {
                                    u32 t7 = At<u8>(v10, 0x1C) & 6;
                                    u64 m2;
                                    if (t7 != 2) {
                                        m2 = (u64)At<u32>(v7, 0x4E0);  // cold
                                    } else {
                                        u8* v16 = At<u8*>(v10, 0);
                                        u64 r1 = ((u64 (*)(u64))At<u64>(v16, 0x10))(v10);
                                        u64 m0;
                                        if ((u32)r1 != 0x228A335Du) {
                                            m0 = (u64)At<u32>(v7, 0x4E0);  // cold
                                        } else {
                                            u64 r2 = StepOf(v7 + 0x4D0, a1, At<f32>(v10, 0x444));
                                            m0 = r2;
                                        }
                                        m2 = m0;
                                    }
                                    m4 = m2;
                                }
                                m6 = m4;
                            }
                            m8 = m6;
                        }
                        u32 m11;
                        if ((u32)m8 > 4) {
                            m11 = 4;  // cold
                        } else {
                            u8* t8 = (u8*)((u64)&((f32*)(G_71013CFE04))[(u64)(u32)m8]);
                            u32 v20 = At<u32>(t8, 0);
                            m11 = v20;
                        }
                        m12 = m11;
                    }
                    m16 = m12;
                }
                m19 = m16;
            }
            m22 = m19;
        }
        return m22;
    }
}
