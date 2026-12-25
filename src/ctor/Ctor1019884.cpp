// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100B24D54(void*, void*) __asm__("Fn_7100B24D54");

struct Obj1019884 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    void* mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    void* mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x68];
    u32 mUnkD0;  // 0xD0
};

u64 Init1019884(Obj1019884* self, u64 a1);

// 0x7101019884
u64 Init1019884(Obj1019884* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(self, 0x48);
    u64 v2 = At<u64>((void*)v0, 0x90);
    u64 m18;
    if (v1 == (u64)(u64)((u8*)v2 + 0xAC0)) {
        m18 = a1;
    } else {
        u64 m5;
        if (v1 != 0) {
            u64 v3 = At<u64>((void*)v1, 0x0);
            At<u64>(frame, 0x8) = a1;
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64, void*))v4)(v1, (u8*)self + 0x40);
            u64 v5 = At<u64>(frame, 0x8);
            m5 = v5;
        } else {
            m5 = a1;
        }
        At<void*>(self, 0x48) = (u8*)v2 + 0xAC0;
        self->mUnk58 = (u8*)v2 + 0xB00;
        u64 v6 = At<u64>((void*)v2, 0xB20);
        self->mUnk60 = v6;
        At<void*>((void*)v2, 0xB20) = (u8*)self + 0x40;
        u64 v7 = self->mUnk60;
        At<void*>((void*)v7, 0x18) = (u8*)self + 0x40;
        u32 v8 = (u32)At<u8>((void*)v2, 0xB40);
        u64 m11;
        if (v8 != 0) {
            At<void*>(frame, 0x10) = (u8*)self + 0x40;
            At<u32>(frame, 0x18) = 0x2;
            Fn_7100B24D54((u8*)v2 + 0xB48, (frame + 0x10));
            m11 = m5;
        } else {
            self->mUnk40 = (u8*)v2 + 0xB00;
            u64 v9 = At<u64>((void*)v2, 0xB10);
            self->mUnk50 = v9;
            At<void*>((void*)v2, 0xB10) = (u8*)self + 0x40;
            u64 v10 = self->mUnk50;
            At<void*>((void*)v10, 0x0) = (u8*)self + 0x40;
            m11 = m5;
        }
        m18 = m11;
    }
    u32 v11 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v11 & 0xF8u);
    u32 v12 = self->mUnkD0;
    u32 m160;
    if ((t0 == 0xD8u) ? v12 != 0x0u : 0) {
        u64 v13 = self->mUnk20;
        u32 v14 = At<u32>((void*)v13, 0xF8);
        u32 m151;
        if (v14 == 0) {
            u64 v15 = At<u64>((void*)v13, 0xD0);
            u64 v16 = (u64)(s32)At<u32>((void*)v13, 0xC8);
            u64 m31;
            if ((u32)v16 == 0) {
                u64 t1 = (u64)&((f32*)(v15))[v16];
                u64 m20;
                if (v15 != t1) {
                    u64 v17 = At<u64>((void*)v13, 0xB0);
                    u64 t2 = (u64)(v15 - v15);
                    u64 t3 = (u64)(v17 + t2);
                    m20 = t3;
                } else {
                    m20 = (u64)(u64)G_71013CE3C0;
                }
                m31 = m20;
            } else {
                u64 t4 = (u64)(v16 << 2);
                u64 m24;
                u64 l0 = v15;
                u64 l1 = t4;
                for (;;) {
                    u32 v18 = At<u32>((void*)l0, 0x0);
                    if (v18 == 0xDF31EC16u) {
                        u64 t5 = (u64)(v15 + (v16 << 2));
                        if (l0 != t5) {
                            u64 v19 = At<u64>((void*)v13, 0xB0);
                            u64 t6 = (u64)(l0 - v15);
                            u64 t7 = (u64)(v19 + t6);
                            m24 = t7;
                            break;
                        } else {
                            m24 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t8 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m24 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m31 = m24;
            }
            u32 v20 = At<u32>((void*)m31, 0x0);
            u32 m76;
            u32 m69;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)m18, v20, 0xDF31EC16u);
            if (!ent0) {
                m69 = 0x0;
            } else {
                u32 m62;
                u32 m55;
                u32 m48;
                u64 v21 = (u64)ent0;
                u64 v26 = At<u64>((void*)v21, 0x148);
                u32 m41;
                if (v26 != 0) {
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x90);
                    u64 r3 = ((u64 (*)(u64))v28)(v26);
                    u32 t13 = (u32)((r3 != 0x0ull) ? 1 : 0);
                    m41 = t13;
                } else {
                    m41 = 0x0;
                }
                m48 = m41;
                m55 = m48;
                m62 = m55;
                m69 = m62;
            }
            m76 = m69;
            m151 = m76;
        } else {
            u64 v29 = At<u64>((void*)v13, 0x120);
            u64 v30 = At<u64>((void*)v29, 0x0);
            u32 m142;
            if (v30 == 0) {
                u64 v31 = At<u64>((void*)v13, 0xD0);
                u64 v32 = (u64)(s32)At<u32>((void*)v13, 0xC8);
                u64 m89;
                if ((u32)v32 == 0) {
                    u64 t14 = (u64)(v31 + (v32 << 2));
                    u64 m78;
                    if (v31 != t14) {
                        u64 v33 = At<u64>((void*)v13, 0xB0);
                        u64 t15 = (u64)(v31 - v31);
                        u64 t16 = (u64)(v33 + t15);
                        m78 = t16;
                    } else {
                        m78 = (u64)(u64)G_71013CE3C0;
                    }
                    m89 = m78;
                } else {
                    u64 t17 = (u64)(v32 << 2);
                    u64 m82;
                    u64 l2 = v31;
                    u64 l3 = t17;
                    for (;;) {
                        u32 v34 = At<u32>((void*)l2, 0x0);
                        if (v34 == 0xDF31EC16u) {
                            u64 t18 = (u64)(v31 + (v32 << 2));
                            if (l2 != t18) {
                                u64 v35 = At<u64>((void*)v13, 0xB0);
                                u64 t19 = (u64)(l2 - v31);
                                u64 t20 = (u64)(v35 + t19);
                                m82 = t20;
                                break;
                            } else {
                                m82 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t21 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t21;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m82 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m89 = m82;
                }
                u32 v36 = At<u32>((void*)m89, 0x0);
                u32 m134;
                u32 m127;
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)m18, v36, 0xDF31EC16u);
                if (!ent1) {
                    m127 = 0x0;
                } else {
                    u32 m120;
                    u32 m113;
                    u32 m106;
                    u64 v37 = (u64)ent1;
                    u64 v42 = At<u64>((void*)v37, 0x148);
                    u32 m99;
                    if (v42 != 0) {
                        u64 v43 = At<u64>((void*)v42, 0x0);
                        u64 v44 = At<u64>((void*)v43, 0x90);
                        u64 r5 = ((u64 (*)(u64))v44)(v42);
                        u32 t26 = (u32)((r5 != 0x0ull) ? 1 : 0);
                        m99 = t26;
                    } else {
                        m99 = 0x0;
                    }
                    m106 = m99;
                    m113 = m106;
                    m120 = m113;
                    m127 = m120;
                }
                m134 = m127;
                m142 = m134;
            } else {
                u64 v45 = At<u64>((void*)v30, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x90);
                u64 r6 = ((u64 (*)(u64, u64))v46)(v30, m18);
                u32 t27 = (u32)((r6 != 0x0ull) ? 1 : 0);
                m142 = t27;
            }
            m151 = m142;
        }
        m160 = m151;
    } else {
        m160 = 0x0;
    }
    u64 v47 = At<u64>(self, 0x48);
    u64 m167;
    if (v47 == 0) {
        m167 = v47;
    } else {
        u64 v48 = At<u64>((void*)v47, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x10);
        u64 r7 = ((u64 (*)(u64, void*, u32))v49)(v47, (u8*)self + 0x40, (u64)m160);
        m167 = r7;
    }
    return m167;
}
