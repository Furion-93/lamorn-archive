// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC5F310 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC5F310(ObjC5F310* self, u64 a1, u64 a2, u64 a3);

// 0x7100C5F310
u64 GetC5F310(ObjC5F310* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m57;
    if (r0 == 0) {
        m57 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)r0, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m9 = m0;  // cold
        } else {
            u64 t3 = (u64)(v3 << 2);  // warm 10
            u64 m3;  // warm 10
            u64 l0 = v2;  // warm 10
            u64 l1 = t3;  // warm 10
            for (;;) {  // warm 10
                u64 t7 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x228A335Du) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)r0, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    if (l1 != 0x4ull) {
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;  // warm 10
        }
        u32 v7 = At<u32>((void*)m9, 0x0);
        u32 m54;
        u32 m52;
        EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v7, 0x228A335Du);
        if (!ent0) {
            m52 = 0x1;  // warm 3
        } else {
            u32 m50;
            u32 m48;
            u32 m46;
            u32 m41;
            u64 v8 = (u64)ent0;
            u64 v15 = self->mUnk08;
            u32 v16 = (u32)At<u8>((void*)v15, 0xC);
            u32 m38;
            if (v16 != 0) {
                u32 v17 = (u32)At<u8>((void*)v8, 0x54F);  // warm 8
                u32 m24;  // warm 8
                if (v17 != 0) {  // warm 8
                    u32 v18 = (u32)At<u8>((void*)v15, 0xD);  // warm 8
                    u32 m21;  // warm 8
                    if (v18 != 0) {  // warm 8
                        u32 v19 = (u32)At<u8>((void*)v8, 0x55B);  // warm 8
                        u32 m16;  // warm 8
                        if (v19 != 0) {  // warm 8
                            u32 v20 = (u32)At<u8>((void*)v15, 0xE);  // warm 8
                            u32 m14;  // warm 8
                            if (v20 == 0) {  // warm 8
                                m14 = 0x1;  // warm 8
                            } else {
                                u32 v21 = (u32)At<u8>((void*)v8, 0x568);  // warm 9
                                u32 m13;  // warm 9
                                if (v21 != 0) {  // warm 9
                                    m13 = 0x1;  // warm 9
                                } else {
                                    m13 = 0x0;  // warm 10
                                }
                                m14 = m13;  // warm 11
                            }
                            m16 = m14;  // warm 12
                        } else {
                            m16 = 0x0;  // warm 13
                        }
                        m21 = m16;  // warm 14
                    } else {
                        u32 v22 = (u32)At<u8>((void*)v15, 0xE);  // warm 15
                        u32 m19;  // warm 15
                        if (v22 == 0) {  // warm 15
                            m19 = 0x1;  // warm 15
                        } else {
                            u32 v23 = (u32)At<u8>((void*)v8, 0x568);  // warm 16
                            u32 m18;  // warm 16
                            if (v23 != 0) {  // warm 16
                                m18 = 0x1;  // warm 16
                            } else {
                                m18 = 0x0;  // warm 17
                            }
                            m19 = m18;  // warm 18
                        }
                        m21 = m19;  // warm 19
                    }
                    m24 = m21;  // warm 20
                } else {
                    m24 = 0x0;  // warm 21
                }
                m38 = m24;  // warm 22
            } else {
                u32 v24 = (u32)At<u8>((void*)v15, 0xD);
                u32 m35;
                if (v24 != 0) {
                    u32 v25 = (u32)At<u8>((void*)v8, 0x55B);  // warm 23
                    u32 m30;  // warm 23
                    if (v25 != 0) {  // warm 23
                        u32 v26 = (u32)At<u8>((void*)v15, 0xE);  // warm 23
                        u32 m28;  // warm 23
                        if (v26 == 0) {  // warm 23
                            m28 = 0x1;  // warm 23
                        } else {
                            u32 v27 = (u32)At<u8>((void*)v8, 0x568);  // warm 24
                            u32 m27;  // warm 24
                            if (v27 != 0) {  // warm 24
                                m27 = 0x1;  // warm 24
                            } else {
                                m27 = 0x0;  // warm 25
                            }
                            m28 = m27;  // warm 26
                        }
                        m30 = m28;  // warm 27
                    } else {
                        m30 = 0x0;  // warm 28
                    }
                    m35 = m30;  // warm 29
                } else {
                    u32 v28 = (u32)At<u8>((void*)v15, 0xE);
                    u32 m33;
                    if (v28 == 0) {
                        m33 = 0x1;  // warm 30
                    } else {
                        u32 v29 = (u32)At<u8>((void*)v8, 0x568);
                        u32 m32;
                        if (v29 != 0) {
                            m32 = 0x1;  // warm 31
                        } else {
                            m32 = 0x0;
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
