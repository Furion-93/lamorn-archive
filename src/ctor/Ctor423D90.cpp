// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B0AA8[] __asm__("g_71017B0AA8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100175E0C(void*, u64) __asm__("Fn_7100175E0C");
void Fn_71003F2E8C(void*, void*, u64, void*) __asm__("Fn_71003F2E8C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_Init275F28(void*, u64) __asm__("_Z10Init275F28P9Obj275F28m");

struct Obj423D90 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x160];
    u8 mUnk1C0;  // 0x1C0
    u8 mUnk1C1;  // 0x1C1
};

void Fn_7100423D90(Obj423D90* self, u8* a1, u8* a2) __asm__("Fn_7100423D90");

// 0x7100423D90
void Fn_7100423D90(Obj423D90* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x220];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    if (!((v0 != 0x0u) ? v1 != 0x0ull : 0)) {
        u64 m65;
        if (v1 != 0) {
            m65 = v1;
            goto tail0;
        }
        {
            u32 v2 = (u32)self->mUnk50;
            if (!(v2 == 0)) {
                u64 v3 = self->mUnk48;
                u64 t0 = __atomic_load_n((u64*)((u8*)v3 + 0x38), __ATOMIC_ACQUIRE);
                if (!(t0 == 0)) {
                    u64 v4 = At<u64>((void*)t0, 0x0);
                    if (!(v4 == 0)) {
                        u64 r0 = Fn_AssetRef_Get((u8*)self + 0x48);
                        u64 v5 = At<u64>((void*)r0, 0x8);
                        self->mUnk58 = v5;
                        if (!(v5 == 0)) {
                            m65 = v5;
                            goto tail0;
                        }
                    }
                }
            }
            goto tail1;
        }
        tail0:;
        {
            u64 v6 = At<u64>((void*)m65, 0x50);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            u64 r1 = ((u64 (*)(u64))v8)(v6);
            if (!((((u32)r1 >> 0) & 1) == 0)) {
                u32 v9 = At<u32>((void*)m65, 0xD8);
                if (v9 >= 0x100u) {
                    self->mUnk1C0 = 0x1;
                }
                u64 v10 = At<u64>((void*)m65, 0x50);
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x68);
                u64 r2 = ((u64 (*)(u64, u64))v12)(v10, 0x3);
                if ((((u32)r2 >> 0) & 1) == 0) {
                    self->mUnk1C0 = 0x1;
                }
                u32 v13 = At<u32>((void*)m65, 0x0);
                At<u32>(frame, 0x38) = 0x0;
                At<u8>(frame, 0x3C) = 0x0;
                At<u32>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x208) = 0x0;
                At<u64>(frame, 0x210) = 0x0;
                u64 t1 = (u64)(s32)v13;
                At<void*>(frame, 0x218) = (frame + 0x48);
                Fn_Init275F28((frame + 0x38), (u64)v13);
                u32 v14 = (u32)At<u8>(frame, 0x3C);
                if (v14 != 0) {
                    u64 v15 = (u64)(s32)At<u32>(frame, 0x208);
                    if (!(v15 == (u64)v13)) {
                        if (!(v15 >= (u64)v13)) {
                            u64 v16 = (u64)(s32)At<u32>(frame, 0x20C);
                            u64 m119;
                            if (v16 < (u64)v13) {
                                u64 t2 = (u64)((u64)v13 << 6);
                                u64 t3 = (u64)(t2 - ((u64)v13 << 3));
                                u64 r4 = Fn_AllocTagged(t3, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                u64 v17 = (u64)(s32)At<u32>(frame, 0x208);
                                u64 v18 = At<u64>(frame, 0x210);
                                u64 m81;
                                if ((u32)v17 != 0) {
                                    u64 t4 = (u64)(v18 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x38u);
                                    u64 l0 = v18;
                                    u64 l1 = r4;
                                    for (;;) {
                                        u64 v19 = (u64)(s32)At<u32>((void*)l0, 0x0);
                                        At<u32>((void*)l1, 0x0) = (u32)v19;
                                        if (!((s32)(u32)v19 < (s32)0x1u)) {
                                            u64 t5 = (u64)(-v19);
                                            u64 l2 = 0x1;
                                            for (;;) {
                                                u64 t6 = (u64)((u8*)l0) + (l2 << 3);
                                                u64 v20 = At<u64>((void*)t6, 0x0);
                                                u64 t7 = (u64)((u8*)l1) + (l2 << 3);
                                                At<u64>((void*)t7, 0x0) = v20;
                                                u64 t8 = (u64)(t5 + (u64)((u64)l2 + 0x1));
                                                if (t8 != 0x1ull) {
                                                    l2 = (u64)((u64)l2 + 0x1);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        At<u32>((void*)l0, 0x0) = 0x0;
                                        if ((u64)((u64)l0 + 0x38) != t4) {
                                            u64 nl0 = (u64)((u64)l0 + 0x38);
                                            u64 nl1 = (u64)((u64)l1 + 0x38);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v21 = At<u64>(frame, 0x210);
                                    m81 = v21;
                                } else {
                                    m81 = v18;
                                }
                                if (m81 != 0) {
                                    u64 v22 = At<u64>(G_710182C348, 0x10);
                                    u64 v23 = At<u64>(G_710182C348, 0);
                                    u64 t9 = (u64)(m81 - v23);
                                    u64 t10 = (u64)(t9 >> 17);
                                    u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                                    u64 t12 = (u64)((u8*)v22) + t11;
                                    u64 v24 = At<u64>((void*)t12, 0x0);
                                    u64 v25 = G_710182C368;
                                    u64 t13 = (u64)((v24 == 0x0ull) ? v25 : v24);
                                    if (!(t13 == 0)) {
                                        u64 v26 = At<u64>((void*)t13, 0x0);
                                        u64 v27 = At<u64>((void*)v26, 0x30);
                                        ((u64 (*)(u64, u64))v27)(t13, m81);
                                    }
                                }
                                u64 v28 = (u64)(s32)At<u32>(frame, 0x208);
                                At<u64>(frame, 0x210) = r4;
                                At<u32>(frame, 0x20C) = v13;
                                m119 = v28;
                            } else {
                                m119 = v15;
                            }
                            u64 t14 = (u64)((u64)v13 - m119);
                            if (!((s64)t14 < (s64)0x1ull)) {
                                u64 v29 = At<u64>(frame, 0x210);
                                u64 t15 = (u64)(v29 + (u64)(s64)(s32)(u32)m119 * (u64)(s64)(s32)0x38u);
                                u8* l3 = (u8*)(t15);
                                u8* e4 = (u8*)((u64)(l3 + (t14) * 0x38));
                                for (;;) {
                                    At<u32>(l3, 0x0) = 0x0;
                                    u8* nl3 = l3 + 0x38;
                                    if (nl3 != e4) {
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        At<u32>(frame, 0x208) = v13;
                    }
                    u64 v30 = At<u64>(frame, 0x210);
                    At<u64>(frame, 0x218) = v30;
                } else {
                    u64 v31 = (u64)(s32)At<u32>(frame, 0x40);
                    u64 t17 = (u64)((u64)v13 - v31);
                    if (!((u64)v13 == v31)) {
                        if (!((u64)v13 < v31)) {
                            if (!((s64)t17 < (s64)0x1ull)) {
                                u64 t18 = (u64)((u64)(u64)((frame + 0x48)) + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x38u);
                                u8* l6 = (u8*)(t18);
                                u8* e5 = (u8*)((u64)(l6 + (t17) * 0x38));
                                for (;;) {
                                    At<u32>(l6, 0x0) = 0x0;
                                    u8* nl6 = l6 + 0x38;
                                    if (nl6 != e5) {
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        At<u32>(frame, 0x40) = v13;
                    }
                }
                At<u32>(frame, 0x38) = v13;
                u64 v32 = At<u64>(frame, 0x218);
                At<u64>(frame, 0x28) = v32;
                At<u64>(frame, 0x30) = t1;
                if ((u64)a2 != 0) {
                    u32 v33 = (u32)At<u16>((void*)m65, 0x0);
                    if (!(v33 == 0)) {
                        u64 l8 = v32;
                        u64 l9 = 0x0;
                        u64 l10 = 0x0;
                        for (;;) {
                            u64 v34 = At<u64>((void*)m65, 0x8);
                            u64 t20 = (u64)(v34 + l9);
                            u64 v35 = At<u64>(a2, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0x10);
                            ((u64 (*)(void*, u64, u64))v36)(a2, l8, t20);
                            u32 v37 = (u32)At<u16>((void*)m65, 0x0);
                            if ((u64)((u64)l10 + 0x1) < (u64)v37) {
                                u64 nl8 = (u64)((u64)l8 + 0x38);
                                u64 nl9 = (u64)((u64)l9 + 0x10);
                                u64 nl10 = (u64)((u64)l10 + 0x1);
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v38 = At<u64>(a1, 0x138);
                At<void*>(frame, 0x8) = G_71017B0AA8;
                At<u64>(frame, 0x10) = v38;
                At<u64>(frame, 0x18) = m65;
                At<void*>(frame, 0x20) = (u8*)self + 0x190;
                Fn_71003F2E8C((u8*)self + 0x100, (frame + 0x8), m65, (frame + 0x28));
                u64 v39 = At<u64>((void*)m65, 0x50);
                Fn_7100175E0C((u8*)self + 0x178, v39);
                u64 v40 = (u64)(s32)At<u32>((void*)m65, 0x0);
                u32 m212;
                if ((u32)v40 == 0) {
                    m212 = 0x0;
                } else {
                    u64 v41 = At<u64>((void*)m65, 0x8);
                    u64 t21 = (u64)(v40 << 4);
                    u64 t22 = (u64)(t21 - 0x10ull);
                    u32 m209;
                    u64 l12 = t22;
                    u64 l13 = (u64)((u64)v41 + 0xC);
                    for (;;) {
                        u32 v42 = At<u32>((void*)l13, 0x0);
                        u32 t23 = (u32)((v42 >> 1) & 0x1);
                        if (((v42 >> 1) & 1) != 0) {
                            m209 = t23;
                            break;
                        } else {
                            if (l12 != 0) {
                                u64 nl12 = (u64)((u64)l12 - 0x10);
                                u64 nl13 = (u64)((u64)l13 + 0x10);
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m209 = t23;
                                break;
                            }
                        }
                    }
                    m212 = m209;
                }
                u64 v43 = At<u64>(frame, 0x210);
                self->mUnk1C1 = (u8)m212;
                self->mUnk40 = 0x1;
                if (v43 != 0) {
                    u64 v44 = At<u64>(G_710182C348, 0x10);
                    u64 v45 = At<u64>(G_710182C348, 0);
                    u64 t24 = (u64)(v43 - v45);
                    u64 t25 = (u64)(t24 >> 17);
                    u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                    u64 t27 = (u64)((u8*)v44) + t26;
                    u64 v46 = At<u64>((void*)t27, 0x0);
                    u64 v47 = G_710182C368;
                    u64 t28 = (u64)((v46 == 0x0ull) ? v47 : v46);
                    if (!(t28 == 0)) {
                        u64 v48 = At<u64>((void*)t28, 0x0);
                        u64 v49 = At<u64>((void*)v48, 0x30);
                        ((u64 (*)(u64, u64))v49)(t28, v43);
                    }
                }
            }
        }
        tail1:;
    }
}
