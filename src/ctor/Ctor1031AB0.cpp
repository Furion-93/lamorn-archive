// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1031AB0;

u32 Get1031AB0(Obj1031AB0* self, u8* a1);

// 0x7101031AB0
u32 Get1031AB0(Obj1031AB0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)&((f32*)(v0))[v1];
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(a1, 0xB0) + (v0 - v0);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x21C57D2Bu) {
                if (l0 == (v0 + (v1 << 2))) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    m3 = At<u64>(a1, 0xB0) + (l0 - v0);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u32 m46;
    if ((u32)(v5 + 1) != 0) {
        u8* t9 = (u8*)((u64)((u64)self + ((u64)(u32)(v5 & 0x1FFFFu) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u32 m20;
        if (v6 == 0) {
            m20 = 0xFFFFFFFF;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u32 m18;
            if (v7 != v5) {
                m18 = 0xFFFFFFFF;
            } else {
                u32 v8 = At<u8>(v6, 0x1C);
                u32 m16;
                if ((v8 & 6) != 2) {
                    m16 = 0xFFFFFFFF;
                } else {
                    u8* v9 = At<u8*>(v6, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v9, 0x18))(v6);
                    u32 m14;
                    if ((u32)r0 != 0xFBBDACDu) {
                        m14 = 0xFFFFFFFF;
                    } else {
                        u8* v11 = At<u8*>(v6, 0);
                        u8* r1 = (u8*)(((u64 (*)(u64, void*))At<u64>(v11, 0x80))(v6, self));
                        u32 m13;
                        if (r1 == 0) {
                            m13 = 0xFFFFFFFF;
                        } else {
                            u32 v13 = At<u32>(r1, 0);
                            m13 = v13;
                        }
                        m14 = m13;
                    }
                    m16 = m14;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        m46 = m20;
    } else {
        u64 v14 = At<u64>(a1, 0xD0);
        u64 v15 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m31;
        if ((u32)v15 == 0) {
            u64 m22;
            if (v14 != (v14 + (v15 << 2))) {
                m22 = At<u64>(a1, 0xB0) + (v14 - v14);
            } else {
                m22 = (u64)kNoParam;
            }
            m31 = m22;
        } else {
            u64 m25;
            u64 l2 = v14;
            u64 l3 = v15 << 2;
            for (;;) {
                u32 v17 = At<u32>(l2, 0);
                if (v17 == 0xFBBDACDu) {
                    if (l2 != (v14 + (v15 << 2))) {
                        m25 = At<u64>(a1, 0xB0) + (l2 - v14);
                        break;
                    } else {
                        m25 = (u64)kNoParam;
                        break;
                    }
                } else {
                    u64 t19 = l3 - 4;
                    if (l3 == 4) {
                        m25 = (u64)kNoParam;
                        break;
                    }
                    l2 = (u64)l2 + 0x4;
                    l3 = t19;
                }
            }
            m31 = m25;
        }
        u32 v19 = At<u32>(m31, 0);
        u32 m44;
        if ((u32)(v19 + 1) == 0) {
            m44 = 0xFFFFFFFF;
        } else {
            u8* t21 = (u8*)((u64)((u64)self + ((u64)(u32)(v19 & 0x1FFFFu) << 4)));
            u8* t22 = (u8*)((u64)(t21) + 0x570160ull);
            u64 v20 = At<u64>(t22, 0);
            u32 m42;
            if (v20 == 0) {
                m42 = 0xFFFFFFFF;
            } else {
                u32 v21 = At<u32>(v20, 0x18);
                u32 m40;
                if (v21 != v19) {
                    m40 = 0xFFFFFFFF;
                } else {
                    u32 v22 = At<u8>(v20, 0x1C);
                    u32 m38;
                    if ((v22 & 6) != 2) {
                        m38 = 0xFFFFFFFF;
                    } else {
                        u8* v23 = At<u8*>(v20, 0);
                        u64 r2 = ((u64 (*)(u64))At<u64>(v23, 0x18))(v20);
                        u32 m36;
                        if ((u32)r2 != 0xFBBDACDu) {
                            m36 = 0xFFFFFFFF;
                        } else {
                            u8* v25 = At<u8*>(v20, 0);
                            u8* r3 = (u8*)(((u64 (*)(u64, void*))At<u64>(v25, 0x80))(v20, self));
                            u32 m35;
                            if (r3 == 0) {
                                m35 = 0xFFFFFFFF;
                            } else {
                                u32 v27 = At<u32>(r3, 0);
                                m35 = v27;
                            }
                            m36 = m35;
                        }
                        m38 = m36;
                    }
                    m40 = m38;
                }
                m42 = m40;
            }
            m44 = m42;
        }
        m46 = m44;
    }
    return m46;
}
