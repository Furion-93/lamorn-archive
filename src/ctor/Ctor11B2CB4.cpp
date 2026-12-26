// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj11B2CB4 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

u64 Init11B2CB4(Obj11B2CB4* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x71011B2CB4
u64 Init11B2CB4(Obj11B2CB4* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    u32 v0 = self->mUnk30;
    u64 m51;
    if (v0 == 0) {
        m51 = (u64)self;
    } else {
        u32 v1 = At<u32>(a4, 0);
        u64 m47;
        if ((u32)(v1 + 1) == 0) {
            m47 = (u64)self;
        } else {
            u64 t0 = (u64)v1 & 0x1FFFFull;
            u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
            u8* v2 = At<u8*>(t2, 0);
            u64 m43;
            if (v2 == 0) {
                m43 = (u64)self;
            } else {
                u32 v3 = At<u32>(v2, 0x18);
                u64 m39;
                if (v3 != v1) {
                    m39 = (u64)self;
                } else {
                    u32 v4 = At<u8>(v2, 0x1C);
                    u64 m35;
                    if ((v4 & 6) != 2) {
                        m35 = (u64)self;
                    } else {
                        u8* v5 = At<u8*>(v2, 0x20);
                        u64 m31;
                        if (v5 == 0) {
                            m31 = (u64)self;
                        } else {
                            u64 v6 = At<u64>(v5, 0xF0);
                            u64 v7 = (u64)(s32)At<u32>(v5, 0xE8);
                            u64 m12;
                            if ((u32)v7 == 0) {
                                u64 t4 = v6 + (v7 << 2);
                                u64 m1;
                                if (v6 == t4) {
                                    m1 = (u64)kNoParam;
                                } else {
                                    u64 v8 = At<u64>(v5, 0xB0);
                                    u64 t5 = v6 - v6;
                                    m1 = v8 + t5;
                                }
                                m12 = m1;
                            } else {
                                u64 m5;
                                u64 l0 = v6;
                                u64 l1 = v7 << 2;
                                for (;;) {
                                    u32 v9 = At<u32>(l0, 0);
                                    if (v9 == 0x2095A979u) {
                                        u8* t8 = (u8*)((u64)(v6 + (v7 << 2)));
                                        if ((u8*)l0 == t8) {
                                            m5 = (u64)kNoParam;
                                            break;
                                        }
                                        u64 t9 = l0 - v6;
                                        m5 = At<u64>(v5, 0xB0) + t9;
                                        break;
                                    }
                                    u64 t11 = l1 - 4;
                                    if (l1 == 4) {
                                        m5 = (u64)kNoParam;
                                        break;
                                    }
                                    l0 = (u64)l0 + 0x4;
                                    l1 = t11;
                                }
                                m12 = m5;
                            }
                            u32 v11 = At<u32>(m12, 0);
                            u32 m30;
                            u64 m28;
                            if ((u32)(v11 + 1) == 0) {
                                m30 = 0xFFFFFFFF;
                                m28 = (u64)self;
                            } else {
                                u64 t12 = (u64)v11 & 0x1FFFFull;
                                u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);
                                u64 v12 = At<u64>(t14, 0);
                                u32 m27;
                                u64 m25;
                                if (v12 == 0) {
                                    m27 = 0xFFFFFFFF;
                                    m25 = (u64)self;
                                } else {
                                    u32 v13 = At<u32>(v12, 0x18);
                                    u32 m24;
                                    u64 m22;
                                    if (v13 != v11) {
                                        m24 = 0xFFFFFFFF;
                                        m22 = (u64)self;
                                    } else {
                                        u32 t15 = At<u8>(v12, 0x1C) & 6;
                                        u32 m21;
                                        u64 m19;
                                        if (t15 != 2) {
                                            m21 = 0xFFFFFFFF;
                                            m19 = (u64)self;
                                        } else {
                                            u64 v16 = (u64)VtableEntry(v12, 0x10);
                                            u64 r0 = ((u64 (*)(u64))v16)(v12);
                                            u32 m18;
                                            u64 m16;
                                            if ((u32)r0 != 0x2095A979u) {
                                                m18 = 0xFFFFFFFF;
                                                m16 = r0;
                                            } else {
                                                u8* v17 = At<u8*>(v12, 0);
                                                u64 r1 = ((u64 (*)(u64))At<u64>(v17, 0x10))(v12);
                                                u32 m15;
                                                if ((u32)r1 != 0x2095A979u) {
                                                    m15 = 0xFFFFFFFF;
                                                } else {
                                                    m15 = At<u32>(v12, 0x120);
                                                }
                                                m18 = m15;
                                                m16 = r1;
                                            }
                                            m21 = m18;
                                            m19 = m16;
                                        }
                                        m24 = m21;
                                        m22 = m19;
                                    }
                                    m27 = m24;
                                    m25 = m22;
                                }
                                m30 = m27;
                                m28 = m25;
                            }
                            u32 v20 = At<u32>(a3, 0x18);
                            if (m30 == v20) {
                                f32 v21 = self->mUnk18;
                                f32 t16 = v21 + At<f32>(a4, 0x4);
                                At<f32>(a4, 0x4) = t16;
                            }
                            m31 = m28;
                        }
                        m35 = m31;
                    }
                    m39 = m35;
                }
                m43 = m39;
            }
            m47 = m43;
        }
        m51 = m47;
    }
    return m51;
}
