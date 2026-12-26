// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjA0DAE0;

u32 GetA0DAE0(ObjA0DAE0* self, u64 a1);

// 0x7100A0DAE0
u32 GetA0DAE0(ObjA0DAE0* self, u64 a1) {
    if ((u32)((u32)a1 + 1) == 0) {
        return 0xFFFFFFFF;
    } else {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)self, a1);
        if (!ent0) {
            return 0xFFFFFFFF;
        } else {
            u8* v3 = At<u8*>((u8*)((u64)ent0), 0x20);
            if (v3 == 0) {
                return 0xFFFFFFFF;
            } else {
                u64 v4 = At<u64>(v3, 0xF0);
                u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
                u64 m10;
                if ((u32)v5 == 0) {
                    u64 m1;  // cold
                    if (v4 == (v4 + (v5 << 2))) {  // cold
                        m1 = (u64)kNoParam;
                    } else {  // cold
                        m1 = At<u64>(v3, 0xB0) + (v4 - v4);
                    }
                    m10 = m1;  // cold
                } else {
                    u64 m4;
                    u64 l0 = v4;
                    u64 l1 = v5 << 2;
                    for (;;) {
                        u32 v7 = At<u32>(l0, 0);
                        if (v7 == 0x21C57D2Bu) {
                            u64 t8 = (u64)&((f32*)(v4))[v5];
                            if (l0 == t8) {
                                m4 = (u64)kNoParam;
                                break;
                            } else {
                                m4 = At<u64>(v3, 0xB0) + (l0 - v4);
                                break;
                            }
                        } else {
                            u64 t11 = l1 - 4;
                            if (l1 == 4) {
                                m4 = (u64)kNoParam;
                                break;
                            }
                            l0 = (u64)l0 + 0x4;
                            l1 = t11;
                        }
                    }
                    m10 = m4;
                }
                u32 v9 = At<u32>(m10, 0);
                if ((u32)(v9 + 1) == 0) {
                    u64 v10 = At<u64>(v3, 0xD0);
                    u64 v11 = (u64)(s32)At<u32>(v3, 0xC8);
                    u64 m24;
                    if ((u32)v11 == 0) {
                        u64 m13;
                        if (v10 != (v10 + (v11 << 2))) {
                            m13 = At<u64>(v3, 0xB0) + (v10 - v10);
                        } else {
                            m13 = (u64)kNoParam;
                        }
                        m24 = m13;
                    } else {
                        u64 m17;
                        u64 l2 = v10;
                        u64 l3 = v11 << 2;
                        for (;;) {  // warm
                            u32 v13 = At<u32>(l2, 0);  // warm 10
                            if (v13 == 0xFBBDACDu) {  // warm 10
                                if (l2 != (v10 + (v11 << 2))) {  // warm 10
                                    m17 = At<u64>(v3, 0xB0) + (l2 - v10);  // warm 10
                                    break;  // warm 10
                                } else {
                                    m17 = (u64)kNoParam;  // warm 10
                                    break;  // warm 10
                                }
                            } else {
                                u64 t19 = l3 - 4;  // warm 10
                                if (l3 == 4) {  // warm 10
                                    m17 = (u64)kNoParam;  // warm 10
                                    break;  // warm 10
                                }
                                l2 = (u64)l2 + 0x4;  // warm 10
                                l3 = t19;  // warm 10
                            }
                        }
                        m24 = m17;
                    }
                    u32 v15 = At<u32>(m24, 0);
                    return v15;
                } else {
                    return v9;
                }
            }
        }
    }
}
