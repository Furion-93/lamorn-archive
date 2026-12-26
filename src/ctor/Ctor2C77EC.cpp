// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IsLinkedValueBelowLimit(u64, u64) __asm__("_Z23IsLinkedValueBelowLimitP12LimitCheckerP11ObjectTable");

struct Obj2C77EC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get2C77EC(Obj2C77EC* self, u64 a1, u8* a2);

// 0x71002C77EC
u64 Get2C77EC(Obj2C77EC* self, u64 a1, u8* a2) {
    u8* v0 = At<u8*>(a2, 0);
    u64 v1 = At<u64>(v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m76;
    if (r0 == 0) {
        m76 = r0;
    } else {
        u8* v2 = At<u8*>(r0, 0);
        u32 m73;
        if (v2 == 0) {
            m73 = 0;
        } else {
            u32 v3 = At<u16>(v2, 0x8C);
            u32 m70;
            if (((v3 >> 7) & 1) == 0) {
                u64 v4 = At<u64>(v2, 0xF0);
                u64 v5 = (u64)(s32)At<u32>(v2, 0xE8);
                u64 m9;
                if ((u32)v5 == 0) {
                    u64 m0;  // cold
                    if (v4 == (v4 + (v5 << 2))) {  // cold
                        m0 = (u64)kNoParam;
                    } else {  // cold
                        m0 = At<u64>(v2, 0xB0) + (v4 - v4);
                    }
                    m9 = m0;  // cold
                } else {
                    u64 m3;
                    u64 l0 = v4;
                    u64 l1 = v5 << 2;
                    for (;;) {
                        u32 v7 = At<u32>(l0, 0);
                        if (v7 == 0x97422C3Fu) {
                            u64 t4 = (u64)&((f32*)(v4))[v5];
                            if (l0 == t4) {
                                m3 = (u64)kNoParam;
                                break;
                            } else {
                                u64 v8 = At<u64>(v2, 0xB0);
                                m3 = v8 + (l0 - v4);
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
                u32 v9 = At<u32>(m9, 0);
                u32 m28;
                u32 m25;
                EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0x97422C3Fu);
                if (!ent0) {
                    m25 = 0;
                } else {
                    u32 m22;
                    u32 m19;
                    u32 m16;
                    u32 m13;
                    u32 v17 = At<u32>((u8*)((u64)ent0), 0x88);
                    m13 = v17;
                    m16 = m13;
                    m19 = m16;
                    m22 = m19;
                    m25 = m22;
                }
                m28 = m25;
                u64 v18 = At<u64>(v2, 0xF0);
                u64 v19 = (u64)(s32)At<u32>(v2, 0xE8);
                u64 m38;
                if ((u32)v19 == 0) {
                    u64 m29;
                    if (v18 == (v18 + (v19 << 2))) {
                        m29 = (u64)kNoParam;
                    } else {
                        u64 v20 = At<u64>(v2, 0xB0);
                        m29 = v20 + (v18 - v18);
                    }
                    m38 = m29;
                } else {
                    u64 m32;
                    u64 l2 = v18;
                    u64 l3 = v19 << 2;
                    for (;;) {
                        u32 v21 = At<u32>(l2, 0);
                        if (v21 == 0xF6B8017Fu) {
                            u64 t16 = (u64)&((f32*)(v18))[v19];
                            if (l2 == t16) {
                                m32 = (u64)kNoParam;
                                break;
                            } else {
                                m32 = At<u64>(v2, 0xB0) + (l2 - v18);
                                break;
                            }
                        } else {
                            u64 t19 = l3 - 4;
                            if (l3 == 4) {
                                m32 = (u64)kNoParam;
                                break;
                            }
                            l2 = (u64)l2 + 0x4;
                            l3 = t19;
                        }
                    }
                    m38 = m32;
                }
                u32 v23 = At<u32>(m38, 0);
                u32 m67;
                u32 m64;
                EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v23, 0xF6B8017Fu);
                if (!ent1) {
                    m64 = m28 == 7;
                } else {
                    u32 m61;
                    u32 m58;
                    u32 m55;
                    u32 m52;
                    u64 v24 = (u64)ent1;
                    u64 r5 = IsLinkedValueBelowLimit(v24, a1);
                    u32 m50;
                    if (m28 == 7) {
                        u8* v31 = (u8*)self->mUnk08;
                        u32 v32 = At<u8>(v31, 0xC);
                        u32 m43;
                        if (v32 == 0) {
                            f32 v33 = At<f32>(v24, 0xB4);
                            m43 = v33 <= At<f32>(v31, 0x8);
                        } else {
                            u32 v35 = At<u8>(v24, 0xC2);
                            u32 m42;
                            if (v35 != 0) {
                                m42 = 0;
                            } else {
                                f32 v36 = At<f32>(v24, 0xB4);
                                f32 v37 = At<f32>(v31, 0x8);
                                m42 = v36 <= v37;
                            }
                            m43 = m42;
                        }
                        m50 = m43;
                    } else {
                        u32 m48;
                        if ((((u32)r5 >> 0) & 1) == 0) {
                            m48 = 0;
                        } else {
                            u8* v38 = (u8*)self->mUnk08;
                            u32 v39 = At<u8>(v38, 0xC);
                            u32 m46;
                            if (v39 == 0) {
                                f32 v40 = At<f32>(v24, 0xB4);
                                f32 v41 = At<f32>(v38, 0x8);
                                m46 = v40 <= v41;
                            } else {
                                u32 v42 = At<u8>(v24, 0xC2);
                                u32 m45;
                                if (v42 != 0) {
                                    m45 = 0;
                                } else {
                                    f32 v43 = At<f32>(v24, 0xB4);
                                    f32 v44 = At<f32>(v38, 0x8);
                                    m45 = v43 <= v44;
                                }
                                m46 = m45;
                            }
                            m48 = m46;
                        }
                        m50 = m48;
                    }
                    m52 = m50;
                    m55 = m52;
                    m58 = m55;
                    m61 = m58;
                    m64 = m61;
                }
                m67 = m64;
                m70 = m67;
            } else {
                m70 = 0;
            }
            m73 = m70;
        }
        m76 = (u64)m73;
    }
    return m76;
}
