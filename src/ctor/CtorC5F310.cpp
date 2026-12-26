// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC5F310 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC5F310(ObjC5F310* self, u64 a1, u64 a2, u64 a3);

// 0x7100C5F310
u64 GetC5F310(ObjC5F310* self, u64 a1, u64 a2, u64 a3) {
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)At<u32>((u8*)self->mUnk08, 0x8));
    u64 m57;
    if (r0 == 0) {
        m57 = r0;
    } else {
        u64 v2 = At<u64>(r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {
                m0 = At<u64>(r0, 0xB0) + (v2 - v2);
            }
            m9 = m0;  // cold
        } else {
            u64 m3;  // warm 10
            u64 l0 = v2;  // warm 10
            u64 l1 = v3 << 2;  // warm 10
            for (;;) {  // warm 10
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0x228A335Du) {
                    if (l0 == (v2 + (v3 << 2))) {
                        m3 = (u64)kNoParam;  // warm 1
                        break;
                    } else {
                        m3 = At<u64>(r0, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    if (l1 == 4) {
                        m3 = (u64)kNoParam;
                        break;
                    }
                    l0 = nl0;
                    l1 = t7;
                }
            }
            m9 = m3;  // warm 10
        }
        u32 v7 = At<u32>(m9, 0);
        u32 m54;
        u32 m52;
        EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v7, 0x228A335Du);
        if (!ent0) {
            m52 = 1;  // warm 3
        } else {
            u32 m50;
            u32 m48;
            u32 m46;
            u32 m41;
            u8* v8 = (u8*)((u64)ent0);
            u8* v15 = (u8*)self->mUnk08;
            u32 v16 = At<u8>(v15, 0xC);
            u32 m38;
            if (v16 != 0) {
                u32 v17 = At<u8>(v8, 0x54F);  // warm 8
                u32 m24;  // warm 8
                if (v17 != 0) {  // warm 8
                    u32 v18 = At<u8>(v15, 0xD);  // warm 8
                    u32 m21;  // warm 8
                    if (v18 != 0) {  // warm 8
                        u32 v19 = At<u8>(v8, 0x55B);  // warm 8
                        u32 m16;  // warm 8
                        if (v19 != 0) {  // warm 8
                            u32 v20 = At<u8>(v15, 0xE);  // warm 8
                            u32 m14;  // warm 8
                            if (v20 == 0) {  // warm 8
                                m14 = 1;  // warm 8
                            } else {
                                u32 v21 = At<u8>(v8, 0x568);  // warm 9
                                u32 m13;  // warm 9
                                if (v21 != 0) {  // warm 9
                                    m13 = 1;  // warm 9
                                } else {
                                    m13 = 0;  // warm 10
                                }
                                m14 = m13;  // warm 11
                            }
                            m16 = m14;  // warm 12
                        } else {
                            m16 = 0;  // warm 13
                        }
                        m21 = m16;  // warm 14
                    } else {
                        u32 v22 = At<u8>(v15, 0xE);  // warm 15
                        u32 m19;  // warm 15
                        if (v22 == 0) {  // warm 15
                            m19 = 1;  // warm 15
                        } else {
                            u32 v23 = At<u8>(v8, 0x568);  // warm 16
                            u32 m18;  // warm 16
                            if (v23 != 0) {  // warm 16
                                m18 = 1;  // warm 16
                            } else {
                                m18 = 0;  // warm 17
                            }
                            m19 = m18;  // warm 18
                        }
                        m21 = m19;  // warm 19
                    }
                    m24 = m21;  // warm 20
                } else {
                    m24 = 0;  // warm 21
                }
                m38 = m24;  // warm 22
            } else {
                u32 v24 = At<u8>(v15, 0xD);
                u32 m35;
                if (v24 != 0) {
                    u32 v25 = At<u8>(v8, 0x55B);  // warm 23
                    u32 m30;  // warm 23
                    if (v25 != 0) {  // warm 23
                        u32 v26 = At<u8>(v15, 0xE);  // warm 23
                        u32 m28;  // warm 23
                        if (v26 == 0) {  // warm 23
                            m28 = 1;  // warm 23
                        } else {
                            u32 v27 = At<u8>(v8, 0x568);  // warm 24
                            u32 m27;  // warm 24
                            if (v27 != 0) {  // warm 24
                                m27 = 1;  // warm 24
                            } else {
                                m27 = 0;  // warm 25
                            }
                            m28 = m27;  // warm 26
                        }
                        m30 = m28;  // warm 27
                    } else {
                        m30 = 0;  // warm 28
                    }
                    m35 = m30;  // warm 29
                } else {
                    u32 v28 = At<u8>(v15, 0xE);
                    u32 m33;
                    if (v28 == 0) {
                        m33 = 1;  // warm 30
                    } else {
                        u32 v29 = At<u8>(v8, 0x568);
                        u32 m32;
                        if (v29 != 0) {
                            m32 = 1;  // warm 31
                        } else {
                            m32 = 0;
                        }
                        m33 = m32;
                    }
                    m35 = m33;
                }
                m38 = m35;
            }
            m41 = m38;
            m46 = m41;
            m48 = m46;
            m50 = m48;
            m52 = m50;
        }
        m54 = m52;
        m57 = (u64)m54;
    }
    return m57;
}
