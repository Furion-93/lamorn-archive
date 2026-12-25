// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_SendStateFrom(void*, u64, u64, u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj421A40 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    u8 mPad84[0x3C];
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
};

u64 Fn_7100421A40(Obj421A40* self, u64 a1, f32 f0) __asm__("Fn_7100421A40");

// 0x7100421A40
u64 Fn_7100421A40(Obj421A40* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    f32 v0 = self->mUnk80;
    u32 v1 = (u32)self->mUnkC8;
    f32 t0 = 0.0f - f0;
    f32 t1 = (t0 >= 0.0f) ? 0.0f : f0;
    self->mUnk80 = t1;
    if (!(v1 == 0)) {
        if (!(!(t1 > v0))) {
            u64 v2 = self->mUnk10;
            u64 v3 = At<u64>((void*)v2, 0x38);
            u32 v4 = At<u32>((void*)v2, 0x30);
            u64 t2 = (u64)(s32)v4;
            f32 m100;
            f32 m101;
            u64 m108;
            if (v4 == 0) {
                u64 t3 = (u64)(v3 + (t2 << 6));
                f32 m38;
                f32 m39;
                u64 m46;
                if (v3 != t3) {
                    u64 v5 = (u64)Got_7101822E08;
                    f32 m25;
                    f32 m26;
                    u64 m35;
                    f32 l0 = f0;
                    f32 l1 = v0;
                    u64 l2 = (u64)(u64)self;
                    u64 l3 = v3;
                    u64 l4 = v5;
                    u64 l5 = t3;
                    u64 l6 = (u64)v4;
                    u64 l7 = 0x7C0C4613;
                    u64 l8 = (u64)((u64)self + 0x84);
                    u64 l9 = v2;
                    u64 l10 = v3;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l3, 0x20);
                        f32 v7 = At<f32>((void*)v6, 0x8);
                        u64 m17;
                        u64 m14;
                        u64 m21;
                        u64 m18;
                        u64 m16;
                        f32 m10;
                        f32 m11;
                        u64 m13;
                        u64 m15;
                        u64 m19;
                        u64 m20;
                        if ((l1 < v7) ? v7 <= l0 : 0) {
                            At<u64>(frame, 0x18) = l5;
                            At<u64>(frame, 0x8) = l9;
                            At<f32>(frame, 0x14) = l1;
                            At<u64>(frame, 0x20) = l8;
                            At<f32>(frame, 0x10) = l0;
                            At<u64>(frame, 0x38) = l4;
                            At<u64>(frame, 0x28) = l3;
                            At<u64>(frame, 0x30) = 0x0;
                            __atomic_add_fetch((u32*)((u8*)l4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v8 = At<u64>(frame, 0x28);
                            u64 v9 = At<u64>(frame, 0x20);
                            u64 r0 = Fn_FireConnection(self, a1, v8, (frame + 0x30), v9);
                            u64 v10 = At<u64>(frame, 0x38);
                            u32 m3;
                            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3 = t9;
                            u64 m8;
                            if ((s32)m3 <= (s32)0x0u) {
                                u64 v11 = At<u64>(frame, 0x38);
                                u64 v12 = At<u64>((void*)v11, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x8);
                                u64 r1 = ((u64 (*)(u64))v13)(v11);
                                m8 = r1;
                            } else {
                                m8 = r0;
                            }
                            u64 v14 = At<u64>(frame, 0x8);
                            f32 v15 = At<f32>(frame, 0x10);
                            f32 v16 = At<f32>(frame, 0x14);
                            u64 v17 = At<u64>(frame, 0x18);
                            u64 v18 = At<u64>(frame, 0x20);
                            u64 v19 = At<u64>(frame, 0x28);
                            u64 v20 = At<u64>((void*)v14, 0x38);
                            u32 v21 = At<u32>((void*)v14, 0x30);
                            u64 v22 = (u64)Got_7101822E08;
                            m17 = (u64)v21;
                            m14 = v19;
                            m21 = v20;
                            m18 = 0x7C0C4613;
                            m16 = v17;
                            m10 = v15;
                            m11 = v16;
                            m13 = m8;
                            m15 = v22;
                            m19 = v18;
                            m20 = v14;
                        } else {
                            m17 = l6;
                            m14 = l3;
                            m21 = l10;
                            m18 = l7;
                            m16 = l5;
                            m10 = l0;
                            m11 = l1;
                            m13 = l2;
                            m15 = l4;
                            m19 = l8;
                            m20 = l9;
                        }
                        u64 t12 = (u64)(s32)(u32)m17;
                        u64 t13 = (u64)(m21 + (t12 << 6));
                        u64 m24;
                        if ((u64)((u64)m14 + 0x40) == t13) {
                            m24 = (u64)((u64)m14 + 0x40);
                        } else {
                            u64 m22;
                            u64 l11 = (u64)((u64)m14 + 0x40);
                            for (;;) {
                                u32 v23 = At<u32>((void*)l11, 0x0);
                                if (v23 == (u32)m18) {
                                    m22 = l11;
                                    break;
                                } else {
                                    if ((u64)((u64)l11 + 0x40) != t13) {
                                        l11 = (u64)((u64)l11 + 0x40);
                                        continue;
                                    } else {
                                        m22 = t13;
                                        break;
                                    }
                                }
                            }
                            m24 = m22;
                        }
                        if (m24 == m16) {
                            m25 = m10;
                            m26 = m11;
                            m35 = m19;
                            break;
                        } else {
                            f32 nl0 = m10;
                            f32 nl1 = m11;
                            u64 nl2 = m13;
                            u64 nl3 = m24;
                            u64 nl4 = m15;
                            u64 nl5 = m16;
                            u64 nl6 = m17;
                            u64 nl7 = m18;
                            u64 nl8 = m19;
                            u64 nl9 = m20;
                            u64 nl10 = m21;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        }
                    }
                    m38 = m25;
                    m39 = m26;
                    m46 = m35;
                } else {
                    m38 = f0;
                    m39 = v0;
                    m46 = (u64)((u64)self + 0x84);
                }
                m100 = m38;
                m101 = m39;
                m108 = m46;
            } else {
                u64 t14 = (u64)(t2 << 6);
                f32 m87;
                f32 m88;
                u64 m97;
                u8* l12 = (u8*)(v3);
                u8* e13 = (u8*)((u64)(l12 + (t14)));
                for (;;) {
                    u32 v24 = At<u32>(l12, 0x0);
                    if (v24 == 0x7C0C4613u) {
                        u64 t15 = (u64)(v3 + (t2 << 6));
                        if ((u64)l12 != t15) {
                            u64 v25 = (u64)Got_7101822E08;
                            f32 m74;
                            f32 m75;
                            u64 m84;
                            f32 l14 = f0;
                            f32 l15 = v0;
                            u64 l16 = (u64)(u64)self;
                            u64 l17 = (u64)l12;
                            u64 l18 = v25;
                            u64 l19 = t15;
                            u64 l20 = (u64)v4;
                            u64 l21 = 0x7C0C4613;
                            u64 l22 = (u64)((u64)self + 0x84);
                            u64 l23 = v2;
                            u64 l24 = v3;
                            for (;;) {
                                u64 v26 = At<u64>((void*)l17, 0x20);
                                f32 v27 = At<f32>((void*)v26, 0x8);
                                u64 m66;
                                u64 m63;
                                u64 m70;
                                u64 m67;
                                u64 m65;
                                f32 m59;
                                f32 m60;
                                u64 m62;
                                u64 m64;
                                u64 m68;
                                u64 m69;
                                if ((l15 < v27) ? v27 <= l14 : 0) {
                                    At<u64>(frame, 0x18) = l19;
                                    At<u64>(frame, 0x8) = l23;
                                    At<f32>(frame, 0x14) = l15;
                                    At<u64>(frame, 0x20) = l22;
                                    At<f32>(frame, 0x10) = l14;
                                    At<u64>(frame, 0x38) = l18;
                                    At<u64>(frame, 0x28) = l17;
                                    At<u64>(frame, 0x30) = 0x0;
                                    __atomic_add_fetch((u32*)((u8*)l18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v28 = At<u64>(frame, 0x28);
                                    u64 v29 = At<u64>(frame, 0x20);
                                    u64 r2 = Fn_FireConnection(self, a1, v28, (frame + 0x30), v29);
                                    u64 v30 = At<u64>(frame, 0x38);
                                    u32 m52;
                                    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m52 = t21;
                                    u64 m57;
                                    if ((s32)m52 <= (s32)0x0u) {
                                        u64 v31 = At<u64>(frame, 0x38);
                                        u64 v32 = At<u64>((void*)v31, 0x0);
                                        u64 v33 = At<u64>((void*)v32, 0x8);
                                        u64 r3 = ((u64 (*)(u64))v33)(v31);
                                        m57 = r3;
                                    } else {
                                        m57 = r2;
                                    }
                                    u64 v34 = At<u64>(frame, 0x8);
                                    f32 v35 = At<f32>(frame, 0x10);
                                    f32 v36 = At<f32>(frame, 0x14);
                                    u64 v37 = At<u64>(frame, 0x18);
                                    u64 v38 = At<u64>(frame, 0x20);
                                    u64 v39 = At<u64>(frame, 0x28);
                                    u64 v40 = At<u64>((void*)v34, 0x38);
                                    u32 v41 = At<u32>((void*)v34, 0x30);
                                    u64 v42 = (u64)Got_7101822E08;
                                    m66 = (u64)v41;
                                    m63 = v39;
                                    m70 = v40;
                                    m67 = 0x7C0C4613;
                                    m65 = v37;
                                    m59 = v35;
                                    m60 = v36;
                                    m62 = m57;
                                    m64 = v42;
                                    m68 = v38;
                                    m69 = v34;
                                } else {
                                    m66 = l20;
                                    m63 = l17;
                                    m70 = l24;
                                    m67 = l21;
                                    m65 = l19;
                                    m59 = l14;
                                    m60 = l15;
                                    m62 = l16;
                                    m64 = l18;
                                    m68 = l22;
                                    m69 = l23;
                                }
                                u64 t24 = (u64)(s32)(u32)m66;
                                u64 t25 = (u64)(m70 + (t24 << 6));
                                u64 m73;
                                if ((u64)((u64)m63 + 0x40) == t25) {
                                    m73 = (u64)((u64)m63 + 0x40);
                                } else {
                                    u64 m71;
                                    u64 l25 = (u64)((u64)m63 + 0x40);
                                    for (;;) {
                                        u32 v43 = At<u32>((void*)l25, 0x0);
                                        if (v43 == (u32)m67) {
                                            m71 = l25;
                                            break;
                                        } else {
                                            if ((u64)((u64)l25 + 0x40) != t25) {
                                                l25 = (u64)((u64)l25 + 0x40);
                                                continue;
                                            } else {
                                                m71 = t25;
                                                break;
                                            }
                                        }
                                    }
                                    m73 = m71;
                                }
                                if (m73 == m65) {
                                    m74 = m59;
                                    m75 = m60;
                                    m84 = m68;
                                    break;
                                } else {
                                    f32 nl14 = m59;
                                    f32 nl15 = m60;
                                    u64 nl16 = m62;
                                    u64 nl17 = m73;
                                    u64 nl18 = m64;
                                    u64 nl19 = m65;
                                    u64 nl20 = m66;
                                    u64 nl21 = m67;
                                    u64 nl22 = m68;
                                    u64 nl23 = m69;
                                    u64 nl24 = m70;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    l23 = nl23;
                                    l24 = nl24;
                                    continue;
                                }
                            }
                            m87 = m74;
                            m88 = m75;
                            m97 = m84;
                            break;
                        } else {
                            m87 = f0;
                            m88 = v0;
                            m97 = (u64)((u64)self + 0x84);
                            break;
                        }
                    } else {
                        u8* nl12 = l12 + 0x40;
                        if (nl12 != e13) {
                            l12 = nl12;
                            continue;
                        } else {
                            m87 = f0;
                            m88 = v0;
                            m97 = (u64)((u64)self + 0x84);
                            break;
                        }
                    }
                }
                m100 = m87;
                m101 = m88;
                m108 = m97;
            }
            u64 v44 = self->mUnk30;
            f32 v45 = At<f32>((void*)v44, 0xC);
            if (!(!(v45 <= m100))) {
                if ((v45 > 0.0f) ? m101 < v45 : 0) {
                    Fn_SendStateFrom(self, 0x713E4BFA, a1, m108);
                }
            }
        }
    }
    u64 v46 = self->mUnkC0;
    u64 m133;
    if (v46 != 0) {
        u64 v47 = self->mUnk30;
        f32 v48 = At<f32>((void*)v47, 0xC);
        f32 m127;
        if (!(v48 > 0.0f)) {
            m127 = 1.0f;
        } else {
            f32 v49 = self->mUnk80;
            f32 t27 = v49 / v48;
            f32 t28 = 0.0f - t27;
            f32 t29 = (t28 >= 0.0f) ? 0.0f : t27;
            f32 t30 = t29 + -1.0f;
            f32 t31 = (t30 >= 0.0f) ? 1.0f : t29;
            m127 = t31;
        }
        u64 r5 = Fn_71000C3ED4(v46, a1, self, (u8*)self + 0x84, m127);
        m133 = r5;
    } else {
        m133 = v46;
    }
    return m133;
}
