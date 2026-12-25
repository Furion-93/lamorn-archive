// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710057C7F0(void*, void*, u64) __asm__("Fn_710057C7F0");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
u64 Fn_FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");

struct Obj57C66C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_710057C66C(Obj57C66C* self, u8* a1, u8* a2) __asm__("Fn_710057C66C");

// 0x710057C66C
u64 Fn_710057C66C(Obj57C66C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x0);
    if (v0 == 0x1344B4AAu) {
        return 0x0;  // cold
    } else {
        u64 v1 = self->mUnk10;
        At<void*>(frame, 0x10) = (u8*)v1 + 0x20;
        At<u64>(frame, 0x18) = 0xA62A133D8B60A4FB;
        Pair2 p0 = Fn_FindEntry50B01C((frame + 0x10));
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v2 = At<u64>(frame, 0x10);
        u64 v3 = At<u64>((void*)v2, 0x18);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x10);
        u64 t0 = (u64)(v3 + (v4 << 6));
        u64 m31;
        if ((u8*)t0 == (u8*)y0) {
            m31 = 0x0;
        } else {
            u64 m28;
            u64 l0 = y0;
            u64 l1 = y0;
            for (;;) {
                u64 v5 = At<u64>((void*)l1, 0x20);
                u32 v6 = At<u32>(a2, 0x0);
                u32 v7 = At<u32>((void*)v5, 0x8);
                if (v7 == v6) {
                    u32 v8 = At<u32>((void*)l1, 0x18);
                    u64 m0;
                    if ((u32)(v8 + 0x1u) == 0) {
                        u64 r1 = Fn_FindGuidHandle((u8*)a1 + 0x38, (u8*)l1 + 0x8);  // cold
                        m0 = r1;  // cold
                    } else {
                        m0 = (u64)v8;
                    }
                    Pair2 p2 = Fn_710057C7F0(self, a1, (u64)(u32)m0);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    if (r2 == 0) {
                        u64 v9 = At<u64>((void*)r0, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x18);
                        u64 v11 = (u64)(s32)At<u32>((void*)v9, 0x10);
                        u64 t1 = (u64)(v10 + (v11 << 6));
                        u32 v12 = At<u32>((void*)r0, 0x8);
                        u64 m15;
                        u64 m14;
                        if (v12 == 0) {
                            At<u64>(frame, 0x8) = t1;  // cold
                            u64 m9;  // cold
                            u64 m8;  // cold
                            if ((u8*)((u64)l1 + 0x40) == (u8*)t1) {  // cold
                                m9 = (u64)((u64)l1 + 0x40);  // cold
                                m8 = y2;  // cold
                            } else {
                                u32 v13 = At<u32>((void*)r0, 0xC);  // cold
                                u64 m6;  // cold
                                u64 m5;  // cold
                                u64 l2 = y2;  // cold
                                u64 l3 = (u64)((u64)l1 + 0x40);  // cold
                                for (;;) {  // cold
                                    u64 v14 = At<u64>((void*)l3, 0x20);  // cold
                                    u64 m2;  // cold
                                    u64 m3;  // cold
                                    if (v14 == 0) {  // cold
                                        m2 = v14;  // cold
                                        m3 = l2;  // cold
                                    } else {
                                        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                                        u64 v16 = At<u64>((void*)v15, 0x10);  // cold
                                        Pair2 p3 = ((Pair2 (*)(u64))v16)(v14);  // cold
                                        u64 r3 = p3.x;  // cold
                                        u64 y3 = p3.y;  // cold
                                        m2 = r3;  // cold
                                        m3 = y3;  // cold
                                    }
                                    if (v13 == (u32)m2) {  // cold
                                        m6 = l3;  // cold
                                        m5 = m3;  // cold
                                        break;
                                    } else {
                                        u64 v17 = At<u64>(frame, 0x8);  // cold
                                        if ((u8*)((u64)l3 + 0x40) != (u8*)v17) {  // cold
                                            u64 nl2 = m3;  // cold
                                            u64 nl3 = (u64)((u64)l3 + 0x40);  // cold
                                            l2 = nl2;  // cold
                                            l3 = nl3;  // cold
                                            continue;
                                        } else {
                                            u64 v18 = At<u64>(frame, 0x8);  // cold
                                            m6 = v18;  // cold
                                            m5 = m3;  // cold
                                            break;
                                        }
                                    }
                                }
                                m9 = m6;  // cold
                                m8 = m5;  // cold
                            }
                            m15 = m9;  // cold
                            m14 = m8;  // cold
                        } else {
                            u64 m12;
                            if ((u8*)((u64)l1 + 0x40) == (u8*)t1) {
                                m12 = (u64)((u64)l1 + 0x40);
                            } else {
                                u64 m11;
                                u64 l4 = (u64)((u64)l1 + 0x40);
                                for (;;) {
                                    u32 v19 = At<u32>((void*)l4, 0x0);
                                    if (v12 == v19) {
                                        m11 = l4;
                                        break;
                                    } else {
                                        if ((u8*)((u64)l4 + 0x40) != (u8*)t1) {
                                            l4 = (u64)((u64)l4 + 0x40);
                                            continue;
                                        } else {
                                            m11 = t1;
                                            break;
                                        }
                                    }
                                }
                                m12 = m11;
                            }
                            m15 = m12;
                            m14 = y2;
                        }
                        if ((u8*)m15 != (u8*)t0) {
                            u64 nl0 = m14;
                            u64 nl1 = m15;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m28 = 0x0;
                            break;
                        }
                    } else {
                        m28 = r2;
                        break;
                    }
                } else {
                    u64 v20 = At<u64>((void*)r0, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x18);
                    u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x10);
                    u64 t2 = (u64)(v21 + (v22 << 6));
                    u32 v23 = At<u32>((void*)r0, 0x8);
                    u64 m27;
                    u64 m26;
                    if (v23 == 0) {
                        At<u64>(frame, 0x8) = t2;  // cold
                        u64 m22;  // cold
                        u64 m21;  // cold
                        if ((u8*)((u64)l1 + 0x40) == (u8*)t2) {  // cold
                            m22 = (u64)((u64)l1 + 0x40);  // cold
                            m21 = l0;  // cold
                        } else {
                            u32 v24 = At<u32>((void*)r0, 0xC);  // cold
                            u64 m20;  // cold
                            u64 m19;  // cold
                            u64 l5 = l0;  // cold
                            u64 l6 = (u64)((u64)l1 + 0x40);  // cold
                            for (;;) {  // cold
                                u64 v25 = At<u64>((void*)l6, 0x20);  // cold
                                u64 m16;  // cold
                                u64 m17;  // cold
                                if (v25 == 0) {  // cold
                                    m16 = v25;  // cold
                                    m17 = l5;  // cold
                                } else {
                                    u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                                    u64 v27 = At<u64>((void*)v26, 0x10);  // cold
                                    Pair2 p4 = ((Pair2 (*)(u64))v27)(v25);  // cold
                                    u64 r4 = p4.x;  // cold
                                    u64 y4 = p4.y;  // cold
                                    m16 = r4;  // cold
                                    m17 = y4;  // cold
                                }
                                if (v24 == (u32)m16) {  // cold
                                    m20 = l6;  // cold
                                    m19 = m17;  // cold
                                    break;
                                } else {
                                    u64 v28 = At<u64>(frame, 0x8);  // cold
                                    if ((u8*)((u64)l6 + 0x40) != (u8*)v28) {  // cold
                                        u64 nl5 = m17;  // cold
                                        u64 nl6 = (u64)((u64)l6 + 0x40);  // cold
                                        l5 = nl5;  // cold
                                        l6 = nl6;  // cold
                                        continue;
                                    } else {
                                        u64 v29 = At<u64>(frame, 0x8);  // cold
                                        m20 = v29;  // cold
                                        m19 = m17;  // cold
                                        break;
                                    }
                                }
                            }
                            m22 = m20;  // cold
                            m21 = m19;  // cold
                        }
                        m27 = m22;  // cold
                        m26 = m21;  // cold
                    } else {
                        u64 m25;
                        if ((u8*)((u64)l1 + 0x40) == (u8*)t2) {
                            m25 = (u64)((u64)l1 + 0x40);
                        } else {
                            u64 m24;
                            u64 l7 = (u64)((u64)l1 + 0x40);
                            for (;;) {
                                u32 v30 = At<u32>((void*)l7, 0x0);
                                if (v23 == v30) {
                                    m24 = l7;
                                    break;
                                } else {
                                    if ((u8*)((u64)l7 + 0x40) != (u8*)t2) {
                                        l7 = (u64)((u64)l7 + 0x40);
                                        continue;
                                    } else {
                                        m24 = t2;
                                        break;
                                    }
                                }
                            }
                            m25 = m24;
                        }
                        m27 = m25;
                        m26 = l0;
                    }
                    if ((u8*)m27 != (u8*)t0) {
                        u64 nl0 = m26;
                        u64 nl1 = m27;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m28 = 0x0;
                        break;
                    }
                }
            }
            m31 = m28;
        }
        return m31;
    }
}
