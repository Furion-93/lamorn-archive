// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002A1370(u64, void*) __asm__("Fn_71002A1370");
u64 Fn_7100309F94(u64, u64, void*, void*, f32) __asm__("Fn_7100309F94");
u64 Fn_71003455C4(u64, void*) __asm__("Fn_71003455C4");
u64 Fn_7100345B84(void*, u64) __asm__("Fn_7100345B84");

struct Obj3454A8 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8C];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x13];
    f32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
};

u32 Fn_71003454A8(Obj3454A8* self, u64 a1) __asm__("Fn_71003454A8");

// 0x71003454A8
u32 Fn_71003454A8(Obj3454A8* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    if (self->mUnkBC == 0) {
        return 0;  // cold
    } else {
        u8* r0 = (u8*)Fn_7100345B84(self, a1);
        u64 r1 = Fn_71003455C4(At<u64>(r0, 0xA8), (u8*)self + 0xB0);
        u32 m20;
        if ((u32)r1 != 0) {
            m20 = 0;  // cold
        } else {
            u32 v2 = self->mUnkD4;
            u32 m18;
            if (v2 == 0) {
                m18 = 1;
            } else {
                u32 v3 = self->mUnk20;
                u32 m16;
                if ((u32)(v3 + 1) == 0) {
                    u64 v4 = self->mUnkB0;
                    f32 v5 = self->mUnkD0;
                    At<u32>(frame, 0) = 0;
                    At<u32>(frame, 0x2C) = 0;
                    At<u64>(frame, 0x1C) = v4;
                    u32 v6 = self->mUnkB8;
                    At<f32>(frame, 0x28) = v5;
                    At<u32>(frame, 0x24) = v6;
                    u64 r2 = Fn_71002A1370(a1, frame);
                    u32 m0;
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        m0 = 0;  // cold
                    } else {
                        m0 = 1;
                    }
                    m16 = m0;
                } else {
                    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v3 & 0x1FFFFull)));
                    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
                    u64 v7 = At<u64>(t2, 0);
                    u32 m14;
                    if (v7 == 0) {
                        u64 v8 = self->mUnkB0;
                        f32 v9 = self->mUnkD0;
                        At<u32>(frame, 0) = 0;
                        At<u32>(frame, 0x2C) = 0;
                        At<u64>(frame, 0x1C) = v8;
                        u32 v10 = self->mUnkB8;
                        At<f32>(frame, 0x28) = v9;
                        At<u32>(frame, 0x24) = v10;
                        u64 r3 = Fn_71002A1370(a1, frame);
                        u32 m1;
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            m1 = 0;  // cold
                        } else {
                            m1 = 1;
                        }
                        m14 = m1;
                    } else {
                        u32 v11 = At<u32>(v7, 0x18);
                        u32 m12;
                        if (v11 != v3) {
                            u64 v12 = self->mUnkB0;
                            f32 v13 = self->mUnkD0;
                            At<u32>(frame, 0) = 0;
                            At<u32>(frame, 0x2C) = 0;
                            At<u64>(frame, 0x1C) = v12;
                            u32 v14 = self->mUnkB8;
                            At<f32>(frame, 0x28) = v13;
                            At<u32>(frame, 0x24) = v14;
                            u64 r4 = Fn_71002A1370(a1, frame);
                            u32 m2;
                            if ((((u32)r4 >> 0) & 1) != 0) {
                                m2 = 0;  // cold
                            } else {
                                m2 = 1;
                            }
                            m12 = m2;
                        } else {
                            u32 t3 = At<u8>(v7, 0x1C) & 6;
                            u32 m10;
                            if (t3 != 2) {
                                u64 v16 = self->mUnkB0;
                                f32 v17 = self->mUnkD0;
                                At<u32>(frame, 0) = 0;
                                At<u32>(frame, 0x2C) = 0;
                                At<u64>(frame, 0x1C) = v16;
                                u32 v18 = self->mUnkB8;
                                At<f32>(frame, 0x28) = v17;
                                At<u32>(frame, 0x24) = v18;
                                u64 r5 = Fn_71002A1370(a1, frame);
                                u32 m3;
                                if ((((u32)r5 >> 0) & 1) != 0) {
                                    m3 = 0;  // cold
                                } else {
                                    m3 = 1;
                                }
                                m10 = m3;
                            } else {
                                u64 r6 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                                u32 m8;
                                if ((u32)r6 != 0xD5DCB013u) {
                                    u64 v21 = self->mUnkB0;
                                    f32 v22 = self->mUnkD0;
                                    At<u32>(frame, 0) = 0;
                                    At<u32>(frame, 0x2C) = 0;
                                    At<u64>(frame, 0x1C) = v21;
                                    u32 v23 = self->mUnkB8;
                                    At<f32>(frame, 0x28) = v22;
                                    At<u32>(frame, 0x24) = v23;
                                    u64 r7 = Fn_71002A1370(a1, frame);
                                    u32 m4;
                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                        m4 = 0;  // cold
                                    } else {
                                        m4 = 1;
                                    }
                                    m8 = m4;
                                } else {
                                    f32 v24 = self->mUnkD0;
                                    At<u32>(frame, 0) = 0;
                                    u64 r8 = Fn_7100309F94(v7, a1, (u8*)self + 0xB0, frame, v24);
                                    u32 m6;
                                    if ((((u32)r8 >> 0) & 1) != 0) {
                                        m6 = 0;  // cold
                                    } else {
                                        u64 v25 = self->mUnkB0;
                                        f32 v26 = self->mUnkD0;
                                        At<u32>(frame, 0) = 0;
                                        At<u32>(frame, 0x2C) = 0;
                                        At<u64>(frame, 0x1C) = v25;
                                        u32 v27 = self->mUnkB8;
                                        At<f32>(frame, 0x28) = v26;
                                        At<u32>(frame, 0x24) = v27;
                                        u64 r9 = Fn_71002A1370(a1, frame);
                                        u32 m5;
                                        if ((((u32)r9 >> 0) & 1) != 0) {
                                            m5 = 0;  // cold
                                        } else {
                                            m5 = 1;
                                        }
                                        m6 = m5;
                                    }
                                    m8 = m6;
                                }
                                m10 = m8;
                            }
                            m12 = m10;
                        }
                        m14 = m12;
                    }
                    m16 = m14;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        return m20;
    }
}
