// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1208700;

u32 Get1208700(Obj1208700* self, u8* a1);

// 0x7101208700
u32 Get1208700(Obj1208700* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;  // cold
        if (v0 == (v0 + (v1 << 2))) {  // cold
            m0 = (u64)kNoParam;  // cold
        } else {  // cold
            m0 = At<u64>(a1, 0xB0) + (v0 - v0);
        }
        m9 = m0;  // cold
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x387CD84Eu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)kNoParam;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    m3 = v4 + (l0 - v0);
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
    u64 m48;
    u64 m41;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x387CD84Eu);
    if (!ent0) {
        m41 = 0;  // cold
    } else {
        u64 m34;
        u64 m27;
        u64 m20;
        m20 = (u64)ent0;
        m27 = m20;
        m34 = m27;
        m41 = m34;
    }
    m48 = m41;
    u64 v13 = At<u64>(a1, 0xF0);
    u64 v14 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m58;
    if ((u32)v14 == 0) {
        u64 m49;
        if (v13 == (v13 + (v14 << 2))) {
            m49 = (u64)kNoParam;  // cold
        } else {
            u64 v15 = At<u64>(a1, 0xB0);
            m49 = v15 + (v13 - v13);
        }
        m58 = m49;
    } else {
        u64 m52;
        u64 l2 = v13;
        u64 l3 = v14 << 2;
        for (;;) {
            u32 v16 = At<u32>(l2, 0);
            if (v16 == 0x7BC4824Bu) {
                u64 t16 = (u64)&((f32*)(v13))[v14];
                if (l2 == t16) {
                    m52 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m52 = At<u64>(a1, 0xB0) + (l2 - v13);
                    break;
                }
            } else {
                u64 t19 = l3 - 4;
                if (l3 == 4) {
                    m52 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t19;
            }
        }
        m58 = m52;
    }
    u32 v18 = At<u32>(m58, 0);
    u64 m97;
    if ((u32)(v18 + 1) == 0) {
        m97 = 0;  // cold
    } else {
        u8* t21 = (u8*)((u64)((u64)self + (((u64)v18 & 0x1FFFFull) << 4)));
        u8* t22 = (u8*)((u64)(t21) + 0x570160ull);
        u64 v19 = At<u64>(t22, 0);
        u64 m90;
        if (v19 == 0) {
            m90 = 0;  // cold
        } else {
            u32 v20 = At<u32>(v19, 0x18);
            u64 m83;
            if (v20 != v18) {
                m83 = 0;  // cold
            } else {
                u32 v21 = At<u8>(v19, 0x1C);
                u64 m76;
                if ((v21 & 6) != 2) {
                    m76 = 0;  // cold
                } else {
                    u64 v23 = (u64)VtableEntry(v19, 0x10);
                    u32 r2 = ((u32 (*)(u64))v23)(v19);
                    u64 m69;
                    if ((u32)r2 != 0x7BC4824Bu) {
                        m69 = 0;  // cold
                    } else {
                        u8* v24 = At<u8*>(v19, 0);
                        u32 r3 = ((u32 (*)(u64))At<u64>(v24, 0x10))(v19);
                        u64 m62;
                        if ((u32)r3 != 0x7BC4824Bu) {
                            m62 = 0;  // cold
                        } else {
                            m62 = v19;
                        }
                        m69 = m62;
                    }
                    m76 = m69;
                }
                m83 = m76;
            }
            m90 = m83;
        }
        m97 = m90;
    }
    u32 m103;
    if (m48 == 0) {
        u32 m98;
        if (m97 == 0) {
            m98 = 6;
        } else {
            m98 = (At<u8>(m97, 0x664) == 0) ? 6 : 0xAu;
        }
        m103 = m98;
    } else {
        u32 v27 = At<u8>(m48, 0x1B4);
        u32 m101;
        if (v27 != 0) {
            m101 = 8;  // cold
        } else {
            u32 m99;
            if (m97 == 0) {
                m99 = 6;
            } else {
                u32 v28 = At<u8>(m97, 0x664);
                m99 = (v28 == 0) ? 6 : 0xAu;
            }
            m101 = m99;
        }
        m103 = m101;
    }
    return m103;
}
