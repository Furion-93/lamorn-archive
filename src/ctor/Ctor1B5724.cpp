// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IsActionAllowed(u64, u64) __asm__("Fn_71001B595C");
u64 Fn_71001B5ACC(u64, u64) __asm__("Fn_71001B5ACC");

struct Obj1B5724 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3C8];
    u32 mUnk3F0;  // 0x3F0
    u32 mUnk3F4;  // 0x3F4
};

u64 Init1B5724(Obj1B5724* self, u64 a1);

// 0x71001B5724
u64 Init1B5724(Obj1B5724* self, u64 a1) {
    u32 v0 = self->mUnk3F0;
    self->mUnk3F4 = v0;
    u8* v1 = (u8*)self->mUnk20;
    u64 v2 = At<u64>(v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
    u64 m11;
    if ((u32)v3 == 0) {
        u64 m0;
        if (v2 == (v2 + (v3 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            u64 v4 = At<u64>(v1, 0xB0);
            m0 = v4 + (v2 - v2);
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v2;
        u64 l1 = v3 << 2;
        for (;;) {
            u32 v5 = At<u32>(l0, 0);
            if (v5 == 0x1D25A83Bu) {
                u8* t4 = (u8*)((u64)&((f32*)(v2))[v3]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    u64 v6 = At<u64>(v1, 0xB0);
                    m4 = v6 + (l0 - v2);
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
    u32 v7 = At<u32>(m11, 0);
    u64 m25;
    if ((u32)(v7 + 1) == 0) {
        m25 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v8 = At<u64>(t10, 0);
        u64 m23;
        if (v8 == 0) {
            m23 = (u64)self;
        } else {
            u32 v9 = At<u32>(v8, 0x18);
            u64 m21;
            if (v9 != v7) {
                m21 = (u64)self;
            } else {
                u32 v10 = At<u8>(v8, 0x1C);
                u64 m19;
                if ((v10 & 6) != 2) {
                    m19 = (u64)self;
                } else {
                    u8* v11 = At<u8*>(v8, 0);
                    u64 v12 = At<u64>(v11, 0x10);
                    u64 r0 = ((u64 (*)(u64))v12)(v8);
                    u64 m17;
                    if ((u32)r0 != 0x1D25A83Bu) {
                        m17 = r0;
                    } else {
                        u8* v13 = At<u8*>(v8, 0);
                        u64 v14 = At<u64>(v13, 0x10);
                        u64 r1 = ((u64 (*)(u64))v14)(v8);
                        u64 m15;
                        if ((u32)r1 != 0x1D25A83Bu) {
                            m15 = r1;
                        } else {
                            u64 r2 = IsActionAllowed(v8, a1);
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                u8* v15 = At<u8*>(v8, 0x30);
                                u32 v16 = self->mUnk3F4;
                                u32 v17 = At<u32>(v15, 0x240);
                                self->mUnk3F4 = v16 | v17;
                            }
                            m15 = r2;
                        }
                        m17 = m15;
                    }
                    m19 = m17;
                }
                m21 = m19;
            }
            m23 = m21;
        }
        m25 = m23;
    }
    u8* v18 = (u8*)self->mUnk20;
    u64 v19 = At<u64>(v18, 0xF0);
    u64 v20 = (u64)(s32)At<u32>(v18, 0xE8);
    u64 m38;
    if ((u32)v20 == 0) {
        u64 m27;
        if (v19 == (v19 + (v20 << 2))) {
            m27 = (u64)kNoParam;
        } else {
            u64 v21 = At<u64>(v18, 0xB0);
            m27 = v21 + (v19 - v19);
        }
        m38 = m27;
    } else {
        u64 m31;
        u64 l2 = v19;
        u64 l3 = v20 << 2;
        for (;;) {
            u32 v22 = At<u32>(l2, 0);
            if (v22 == 0x521106FDu) {
                u8* t17 = (u8*)((u64)&((f32*)(v19))[v20]);
                if ((u8*)l2 == t17) {
                    m31 = (u64)kNoParam;
                    break;
                } else {
                    u64 v23 = At<u64>(v18, 0xB0);
                    m31 = v23 + (l2 - v19);
                    break;
                }
            } else {
                u64 t20 = l3 - 4;
                if (l3 == 4) {
                    m31 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t20;
            }
        }
        m38 = m31;
    }
    u32 v24 = At<u32>(m38, 0);
    u64 m52;
    if ((u32)(v24 + 1) == 0) {
        m52 = m25;
    } else {
        u8* t22 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v24 & 0x1FFFFull)));
        u8* t23 = (u8*)((u64)(t22) + 0x570160ull);
        u64 v25 = At<u64>(t23, 0);
        u64 m50;
        if (v25 == 0) {
            m50 = m25;
        } else {
            u32 v26 = At<u32>(v25, 0x18);
            u64 m48;
            if (v26 != v24) {
                m48 = m25;
            } else {
                u32 v27 = At<u8>(v25, 0x1C);
                u64 m46;
                if ((v27 & 6) != 2) {
                    m46 = m25;
                } else {
                    u8* v28 = At<u8*>(v25, 0);
                    u64 v29 = At<u64>(v28, 0x10);
                    u64 r3 = ((u64 (*)(u64))v29)(v25);
                    u64 m44;
                    if ((u32)r3 != 0x521106FDu) {
                        m44 = r3;
                    } else {
                        u8* v30 = At<u8*>(v25, 0);
                        u64 v31 = At<u64>(v30, 0x10);
                        u64 r4 = ((u64 (*)(u64))v31)(v25);
                        u64 m42;
                        if ((u32)r4 != 0x521106FDu) {
                            m42 = r4;
                        } else {
                            u64 r5 = Fn_71001B5ACC(v25, a1);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                u8* v32 = At<u8*>(v25, 0x30);
                                u32 v33 = self->mUnk3F4;
                                u32 v34 = At<u32>(v32, 0x1C);
                                self->mUnk3F4 = v33 | v34;
                            }
                            m42 = r5;
                        }
                        m44 = m42;
                    }
                    m46 = m44;
                }
                m48 = m46;
            }
            m50 = m48;
        }
        m52 = m50;
    }
    return m52;
}
