// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710114E8D4[] __asm__("g_710114E8D4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_SlotBlockOwner_VisitObjects(u64, void*, void*, u64) __asm__("_ZN14SlotBlockOwner12VisitObjectsEPK13SlotCallbacksPvj");

struct Obj246F50 {
    u8 mData[1];
};

u64 Init246F50(Obj246F50* self, u64 a1);

// 0x7100246F50
u64 Init246F50(Obj246F50* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m50;
    if (v1 == 0) {
        m50 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xE7D5ED8Bu) {
                    u64 t5 = (u64)(v2 + (v3 << 2));
                    if ((u8*)l0 == (u8*)t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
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
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        u64 m47;
        if ((u32)(v7 + 0x1u) == 0) {
            m47 = (u64)(u64)self;
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t10 = (u64)((u64)(u64)self + (t9 << 4));
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v8 = At<u64>((void*)t11, 0x0);
            u64 m43;
            if (v8 == 0) {
                m43 = (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m39;
                if (v9 != v7) {
                    m39 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    u64 m35;
                    if (t12 != 0x2u) {
                        m35 = (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        u64 m31;
                        if ((u32)r0 != 0xE7D5ED8Bu) {
                            m31 = r0;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x1A0);
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x110);
                            u64 r1 = ((u64 (*)(u64))v15)(v13);
                            u32 v16 = (u32)At<u16>((void*)r1, 0x180);
                            if (!(v16 == (u32)(u16)(u32)a1)) {
                                u64 v17 = At<u64>((void*)r1, 0xE0);
                                if (v17 != 0) {
                                    u64 l2 = v17;
                                    for (;;) {
                                        u64 v18 = At<u64>((void*)l2, 0x18);
                                        u64 v19 = At<u64>((void*)l2, 0x20);
                                        u64 v20 = At<u64>((void*)l2, 0x28);
                                        u64 t13 = (u64)(v18 + (u64)((s64)v20 >> 1));
                                        u64 m15;
                                        if ((((u32)v20 >> 0) & 1) == 0) {
                                            m15 = v19;
                                        } else {
                                            u64 v21 = At<u64>((void*)t13, 0x0);
                                            u64 t14 = (u64)((u8*)v21) + v19;
                                            u64 v22 = At<u64>((void*)t14, 0x0);
                                            m15 = v22;
                                        }
                                        u64 v23 = At<u64>((void*)l2, 0x10);
                                        ((void (*)(u64, void*, u64, u64))m15)(t13, self, (u64)v16, (u64)(u32)a1);
                                        if (v23 == 0) {
                                            break;
                                        } else {
                                            l2 = v23;
                                            continue;
                                        }
                                    }
                                }
                                At<u16>((void*)r1, 0x180) = (u16)(u32)a1;
                            }
                            u64 v24 = At<u64>((void*)r1, 0x188);
                            if (!(v24 == 0)) {
                                At<u16>((void*)v24, 0x30) = (u16)(u32)a1;
                            }
                            u64 v25 = At<u64>((void*)r1, 0xF8);
                            u64 m29;
                            if (v25 == 0) {
                                m29 = v25;
                            } else {
                                u32 v26 = (u32)At<u16>((void*)r1, 0x180);
                                At<u32>(frame, 0x2C) = 0x0;
                                At<u16>(frame, 0x28) = (u16)v26;
                                At<void*>(frame, 0x0) = G_710114E8D4;
                                At<void*>(frame, 0x8) = (G_710114E8D4 + 0x18);
                                u64 r3 = Fn_SlotBlockOwner_VisitObjects(v25, (frame + 0x0), (frame + 0x28), 0x0);
                                m29 = r3;
                            }
                            m31 = m29;
                        }
                        m35 = m31;
                    }
                    m39 = m35;
                }
                m43 = m39;
            }
            m47 = m43;
        }
        m50 = m47;
    }
    return m50;
}
