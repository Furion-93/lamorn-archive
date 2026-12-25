// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj80F220 {
    u8 mData[1];
};

void Init80F220(Obj80F220* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710080F220
void Init80F220(Obj80F220* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    if (!((u64)((u64)self + 0x18) >= (u64)a1)) {
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l16 = (u64)((u64)self + 0x18);
        u64 l17 = (u64)(u64)self;
        for (;;) {
            u32 v0 = At<u32>((void*)l16, 0x0);
            u64 v1 = At<u64>((void*)l17, 0x20);
            u64 v2 = At<u64>((void*)l17, 0x28);
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 m56;
            u64 m57;
            u64 m55;
            u64 m52;
            u64 m61;
            u64 m53;
            u64 m60;
            u64 m54;
            if (l16 <= l8) {
                m56 = l16;
                m57 = (u64)v0;
                m55 = v1;
                m52 = l8;
                m61 = l16;
                m53 = l9;
                m60 = v2;
                m54 = (u64)((u64)v2 + 0x8);
            } else {
                u64 m42;
                u64 m43;
                u64 m41;
                u64 m38;
                u64 m47;
                u64 m39;
                u64 m46;
                u64 m40;
                u64 l26 = l8;
                u64 l27 = l9;
                u64 l28 = (u64)((u64)v2 + 0x8);
                u64 l29 = v1;
                u64 l30 = l16;
                u64 l31 = (u64)v0;
                u64 l32 = l17;
                u64 l39 = v2;
                u64 l40 = l16;
                for (;;) {
                    u32 v3 = At<u32>((void*)l32, 0x0);
                    if ((u32)l31 >= v3) {
                        m42 = l30;
                        m43 = l31;
                        m41 = l29;
                        m38 = l26;
                        m47 = l40;
                        m39 = l27;
                        m46 = l39;
                        m40 = l28;
                        break;
                    } else {
                        At<u32>((void*)l30, 0x0) = v3;
                        u64 v4 = At<u64>((void*)l30, 0x8);
                        u64 v5 = At<u64>((void*)l32, 0x8);
                        u64 m27;
                        u64 m29;
                        u64 m23;
                        u64 m24;
                        u64 m25;
                        u64 m26;
                        u64 m28;
                        u64 m32;
                        u64 m33;
                        if (v4 == v5) {
                            m27 = l30;
                            m29 = l32;
                            m23 = l26;
                            m24 = l27;
                            m25 = l28;
                            m26 = l29;
                            m28 = l31;
                            m32 = l39;
                            m33 = l40;
                        } else {
                            u64 v6 = At<u64>((void*)l30, 0x10);
                            u32 m2;
                            u32 t5 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m2 = t5;
                            u64 m14;
                            u64 m12;
                            u64 m8;
                            u64 m9;
                            u64 m10;
                            u64 m11;
                            u64 m13;
                            u64 m15;
                            u64 m16;
                            if ((s32)m2 <= (s32)0x0u) {
                                At<u64>(frame, 0x40) = l26;  // cold
                                At<u64>(frame, 0x48) = l40;  // cold
                                u64 v7 = At<u64>((void*)l30, 0x10);  // cold
                                u64 v8 = At<u64>((void*)v7, 0x0);  // cold
                                At<u64>(frame, 0x38) = l27;  // cold
                                At<u64>(frame, 0x20) = l39;  // cold
                                At<u64>(frame, 0x30) = l28;  // cold
                                u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                                At<u64>(frame, 0x10) = l32;  // cold
                                At<u64>(frame, 0x18) = l29;  // cold
                                At<u64>(frame, 0x28) = l30;  // cold
                                At<u32>(frame, 0xC) = (u32)l31;  // cold
                                ((void (*)(u64))v9)(v7);  // cold
                                u64 v10 = At<u64>(frame, 0x10);  // cold
                                u64 v11 = At<u64>(frame, 0x18);  // cold
                                u32 v12 = At<u32>(frame, 0xC);  // cold
                                u64 v13 = At<u64>(frame, 0x20);  // cold
                                u64 v14 = At<u64>(frame, 0x28);  // cold
                                u64 v15 = At<u64>(frame, 0x30);  // cold
                                u64 v16 = At<u64>(frame, 0x38);  // cold
                                u64 v17 = At<u64>(frame, 0x40);  // cold
                                u64 v18 = At<u64>(frame, 0x48);  // cold
                                m14 = v10;  // cold
                                m12 = v14;  // cold
                                m8 = v17;  // cold
                                m9 = v16;  // cold
                                m10 = v15;  // cold
                                m11 = v11;  // cold
                                m13 = (u64)v12;  // cold
                                m15 = v13;  // cold
                                m16 = v18;  // cold
                            } else {
                                m14 = l32;
                                m12 = l30;
                                m8 = l26;
                                m9 = l27;
                                m10 = l28;
                                m11 = l29;
                                m13 = l31;
                                m15 = l39;
                                m16 = l40;
                            }
                            u64 v19 = At<u64>((void*)m14, 0x8);
                            At<u64>((void*)m12, 0x8) = v19;
                            u64 v20 = At<u64>((void*)m14, 0x10);
                            At<u64>((void*)m12, 0x10) = v20;
                            __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m27 = m12;
                            m29 = m14;
                            m23 = m8;
                            m24 = m9;
                            m25 = m10;
                            m26 = m11;
                            m28 = m13;
                            m32 = m15;
                            m33 = m16;
                        }
                        if ((u64)((u64)m27 - 0x18) > m23) {
                            u64 nl26 = m23;  // warm 10
                            u64 nl27 = m24;  // warm 10
                            u64 nl28 = m25;  // warm 10
                            u64 nl29 = m26;  // warm 10
                            u64 nl30 = (u64)((u64)m27 - 0x18);  // warm 10
                            u64 nl31 = m28;  // warm 10
                            u64 nl32 = (u64)((u64)m29 - 0x18);  // warm 10
                            u64 nl39 = m32;  // warm 10
                            u64 nl40 = m33;  // warm 10
                            l26 = nl26;  // warm 10
                            l27 = nl27;  // warm 10
                            l28 = nl28;  // warm 10
                            l29 = nl29;  // warm 10
                            l30 = nl30;  // warm 10
                            l31 = nl31;  // warm 10
                            l32 = nl32;  // warm 10
                            l39 = nl39;  // warm 10
                            l40 = nl40;  // warm 10
                            continue;  // warm 10
                        } else {
                            m42 = (u64)((u64)m27 - 0x18);
                            m43 = m28;
                            m41 = m26;
                            m38 = m23;
                            m47 = m33;
                            m39 = m24;
                            m46 = m32;
                            m40 = m25;
                            break;
                        }
                    }
                }
                m56 = m42;
                m57 = m43;
                m55 = m41;
                m52 = m38;
                m61 = m47;
                m53 = m39;
                m60 = m46;
                m54 = m40;
            }
            At<u32>((void*)m56, 0x0) = (u32)m57;
            u64 v21 = At<u64>((void*)m56, 0x8);
            u64 m83;
            u64 m86;
            u64 m82;
            u64 m81;
            u64 m87;
            if (v21 == m55) {
                m83 = m54;
                m86 = m60;
                m82 = m53;
                m81 = m52;
                m87 = m61;
            } else {
                u64 v22 = At<u64>((void*)m56, 0x10);
                u32 m62;
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m62 = t13;
                u64 m72;
                u64 m71;
                u64 m73;
                u64 m70;
                u64 m69;
                u64 m68;
                u64 m74;
                if ((s32)m62 <= (s32)0x0u) {
                    At<u64>(frame, 0x40) = m52;  // cold
                    At<u64>(frame, 0x48) = m61;  // cold
                    u64 v23 = At<u64>((void*)m56, 0x10);  // cold
                    u64 v24 = At<u64>((void*)v23, 0x0);  // cold
                    At<u64>(frame, 0x38) = m53;  // cold
                    At<u64>(frame, 0x20) = m60;  // cold
                    At<u64>(frame, 0x30) = m54;  // cold
                    u64 v25 = At<u64>((void*)v24, 0x8);  // cold
                    At<u64>(frame, 0x18) = m55;  // cold
                    At<u64>(frame, 0x28) = m56;  // cold
                    ((void (*)(u64, u64))v25)(v23, m53);  // cold
                    u64 v26 = At<u64>(frame, 0x20);  // cold
                    u64 v27 = At<u64>(frame, 0x28);  // cold
                    u64 v28 = At<u64>(frame, 0x18);  // cold
                    u64 v29 = At<u64>(frame, 0x30);  // cold
                    u64 v30 = At<u64>(frame, 0x38);  // cold
                    u64 v31 = At<u64>(frame, 0x40);  // cold
                    u64 v32 = At<u64>(frame, 0x48);  // cold
                    m72 = v27;  // cold
                    m71 = v28;  // cold
                    m73 = v26;  // cold
                    m70 = v29;  // cold
                    m69 = v30;  // cold
                    m68 = v31;  // cold
                    m74 = v32;  // cold
                } else {
                    m72 = m56;
                    m71 = m55;
                    m73 = m60;
                    m70 = m54;
                    m69 = m53;
                    m68 = m52;
                    m74 = m61;
                }
                At<u64>((void*)m72, 0x8) = m71;
                At<u64>((void*)m72, 0x10) = m73;
                __atomic_add_fetch((u32*)((u8*)m70), 0x1u, __ATOMIC_ACQ_REL);
                m83 = m70;
                m86 = m73;
                m82 = m69;
                m81 = m68;
                m87 = m74;
            }
            u32 m88;
            u32 t21 = __atomic_sub_fetch((u32*)((u8*)m83), 0x1u, __ATOMIC_ACQ_REL);
            m88 = t21;
            u64 m96;
            u64 m95;
            u64 m94;
            if ((s32)m88 <= (s32)0x0u) {
                u64 v33 = At<u64>((void*)m86, 0x0);  // cold
                At<u64>(frame, 0x38) = m82;  // cold
                At<u64>(frame, 0x40) = m81;  // cold
                u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                At<u64>(frame, 0x48) = m87;  // cold
                ((void (*)(u64, u64))v34)(m86, m82);  // cold
                u64 v35 = At<u64>(frame, 0x40);  // cold
                u64 v36 = At<u64>(frame, 0x48);  // cold
                u64 v37 = At<u64>(frame, 0x38);  // cold
                m96 = v36;  // cold
                m95 = v37;  // cold
                m94 = v35;  // cold
            } else {
                m96 = m87;
                m95 = m82;
                m94 = m81;
            }
            if ((u64)((u64)m96 + 0x18) < m95) {
                u64 nl8 = m94;
                u64 nl9 = m95;
                u64 nl16 = (u64)((u64)m96 + 0x18);
                u64 nl17 = m96;
                l8 = nl8;
                l9 = nl9;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
    }
}
