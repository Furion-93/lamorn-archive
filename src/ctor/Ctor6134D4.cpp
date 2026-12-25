// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71002627AC[] __asm__("g_71002627AC");
extern u8 G_7100C3FF08[] __asm__("g_7100C3FF08");
extern u8 G_7100C4013C[] __asm__("g_7100C4013C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017D1718[] __asm__("g_71017D1718");
extern u8 G_71017DBA78[] __asm__("g_71017DBA78");
void Fn_710003CE70(u64, void*) __asm__("Fn_710003CE70");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_7100B24D54(void*, void*) __asm__("Fn_7100B24D54");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6134D4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    void* mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    void* mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x18];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x30];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x30];
    void* mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    void* mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x18];
    void* mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    void* mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x410];
    u64 mUnk5F8;  // 0x5F8
    u64 mUnk600;  // 0x600
    u8 mPad608[0x292];
    u8 mUnk89A;  // 0x89A
};

u64 Fn_71006134D4(Obj6134D4* self, u64 a1) __asm__("Fn_71006134D4");

// 0x71006134D4
u64 Fn_71006134D4(Obj6134D4* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk20;
    u32 v1 = (u32)self->mUnk1C;
    u64 v2 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v2 + 0x2C0, (u8*)self + 0x80);
    u64 v3 = self->mUnk88;
    if (!(v3 == 0)) {
        u32 v4 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v4 & 0xF8u);
        u32 v5 = (u32)self->mUnk89A;
        u64 v6 = At<u64>((void*)v3, 0x0);
        u32 t1 = (u32)(((t0 == 0xD8u) ? v5 == 0x0u : 0) ? 1 : 0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64, void*, u64))v7)(v3, (u8*)self + 0x80, (u64)t1);
    }
    u64 v8 = self->mUnk20;
    u32 t2 = (u32)(v1 & 0xF8u);
    u64 v9 = At<u64>((void*)v8, 0x90);
    u64 v10 = self->mUnkC8;
    if (v10 == (u64)((u64)v9 + 0xFC0)) {
        u64 v11 = At<u64>((void*)v9, 0xFC0);
        u32 t3 = (u32)((t2 == 0xD8u) ? 1 : 0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        ((void (*)(void*, void*, u64))v12)((u8*)v9 + 0xFC0, (u8*)self + 0xC0, (u64)t3);
    } else {
        u64 m12;
        u64 m10;
        if (v10 != 0) {
            u64 v13 = At<u64>((void*)v10, 0x0);  // cold
            At<u64>(frame, 0x8) = v9;  // cold
            At<void*>(frame, 0x10) = (u8*)v9 + 0xFC0;  // cold
            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
            ((void (*)(u64, void*))v14)(v10, (u8*)self + 0xC0);  // cold
            u64 v15 = At<u64>(frame, 0x8);  // cold
            u64 v16 = At<u64>(frame, 0x10);  // cold
            m12 = v15;  // cold
            m10 = v16;  // cold
        } else {
            m12 = v9;
            m10 = (u64)((u64)v9 + 0xFC0);
        }
        self->mUnkC8 = m10;
        self->mUnkD8 = (u8*)m12 + 0x1000;
        u64 v17 = At<u64>((void*)m12, 0x1020);
        self->mUnkE0 = v17;
        At<void*>((void*)m12, 0x1020) = (u8*)self + 0xC0;
        u64 v18 = self->mUnkE0;
        At<void*>((void*)v18, 0x18) = (u8*)self + 0xC0;
        u64 t4 = (u64)((u8*)m12) + 0x1040ull;
        u32 v19 = (u32)At<u8>((void*)t4, 0x0);
        if (v19 != 0) {
            At<void*>(frame, 0x18) = (u8*)self + 0xC0;  // warm 1
            u64 t5 = (u64)(m12 + 0x1048ull);  // warm 1
            At<u32>(frame, 0x20) = 0x2;  // warm 1
            Fn_710003CE70(t5, (frame + 0x18));  // warm 1
        } else {
            self->mUnkC0 = (u8*)m12 + 0x1000;
            u64 v20 = At<u64>((void*)m12, 0x1010);
            self->mUnkD0 = v20;
            At<void*>((void*)m12, 0x1010) = (u8*)self + 0xC0;
            u64 v21 = self->mUnkD0;
            At<void*>((void*)v21, 0x0) = (u8*)self + 0xC0;
        }
        u64 v22 = self->mUnkC8;
        if (!(v22 == 0)) {
            u64 v23 = At<u64>((void*)v22, 0x0);
            u32 t6 = (u32)((t2 == 0xD8u) ? 1 : 0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            ((void (*)(u64, void*, u64))v24)(v22, (u8*)self + 0xC0, (u64)t6);
        }
    }
    u64 v25 = self->mUnk20;
    u64 v26 = At<u64>((void*)v25, 0x90);
    Fn_71001C2404((u8*)v26 + 0x6C0, (u8*)self + 0x140);
    u64 v27 = self->mUnk148;
    if (!(v27 == 0)) {
        u64 v28 = At<u64>((void*)v27, 0x0);
        u32 t7 = (u32)((t2 == 0xD8u) ? 1 : 0);
        u64 v29 = At<u64>((void*)v28, 0x10);
        ((void (*)(u64, void*, u64))v29)(v27, (u8*)self + 0x140, (u64)t7);
    }
    u64 v30 = self->mUnk20;
    u64 v31 = At<u64>((void*)v30, 0x90);
    u64 v32 = self->mUnk188;
    if (v32 == (u64)((u64)v31 + 0xAC0)) {
        u64 v33 = At<u64>((void*)v31, 0xAC0);
        u64 v34 = At<u64>((void*)v33, 0x10);
        ((void (*)(void*, void*, u64))v34)((u8*)v31 + 0xAC0, (u8*)self + 0x180, 0x0);
    } else {
        u64 m44;
        u64 m42;
        if (v32 != 0) {
            u64 v35 = At<u64>((void*)v32, 0x0);  // warm 1
            At<u64>(frame, 0x8) = v31;  // warm 1
            At<void*>(frame, 0x10) = (u8*)v31 + 0xAC0;  // warm 1
            u64 v36 = At<u64>((void*)v35, 0x8);  // warm 1
            ((void (*)(u64, void*))v36)(v32, (u8*)self + 0x180);  // warm 1
            u64 v37 = At<u64>(frame, 0x8);  // warm 1
            u64 v38 = At<u64>(frame, 0x10);  // warm 1
            m44 = v37;  // warm 1
            m42 = v38;  // warm 1
        } else {
            m44 = v31;
            m42 = (u64)((u64)v31 + 0xAC0);
        }
        self->mUnk188 = m42;
        self->mUnk198 = (u8*)m44 + 0xB00;
        u64 v39 = At<u64>((void*)m44, 0xB20);
        self->mUnk1A0 = v39;
        At<void*>((void*)m44, 0xB20) = (u8*)self + 0x180;
        u64 v40 = self->mUnk1A0;
        At<void*>((void*)v40, 0x18) = (u8*)self + 0x180;
        u32 v41 = (u32)At<u8>((void*)m44, 0xB40);
        if (v41 != 0) {
            At<void*>(frame, 0x18) = (u8*)self + 0x180;  // warm 1
            At<u32>(frame, 0x20) = 0x2;  // warm 1
            Fn_7100B24D54((u8*)m44 + 0xB48, (frame + 0x18));  // warm 1
        } else {
            self->mUnk180 = (u8*)m44 + 0xB00;
            u64 v42 = At<u64>((void*)m44, 0xB10);
            self->mUnk190 = v42;
            At<void*>((void*)m44, 0xB10) = (u8*)self + 0x180;
            u64 v43 = self->mUnk190;
            At<void*>((void*)v43, 0x0) = (u8*)self + 0x180;
        }
        u64 v44 = self->mUnk188;
        if (!(v44 == 0)) {
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x10);
            ((void (*)(u64, void*, u64))v46)(v44, (u8*)self + 0x180, 0x0);
        }
    }
    u64 v47 = self->mUnk20;
    u64 v48 = At<u64>((void*)v47, 0x90);
    u64 v49 = self->mUnk1C8;
    u64 m88;
    if (v49 == (u64)((u64)v48 + 0xBC0)) {
        u64 v50 = At<u64>((void*)v48, 0xBC0);
        u32 t8 = (u32)((t2 == 0xD8u) ? 1 : 0);
        u64 v51 = At<u64>((void*)v50, 0x10);
        Pair2 p12 = ((Pair2 (*)(void*, void*, u64))v51)((u8*)v48 + 0xBC0, (u8*)self + 0x1C0, (u64)t8);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        m88 = y12;
    } else {
        u64 m70;
        u64 m68;
        if (v49 != 0) {
            u64 v52 = At<u64>((void*)v49, 0x0);  // warm 1
            At<u64>(frame, 0x8) = v48;  // warm 1
            At<void*>(frame, 0x10) = (u8*)v48 + 0xBC0;  // warm 1
            u64 v53 = At<u64>((void*)v52, 0x8);  // warm 1
            ((void (*)(u64, void*))v53)(v49, (u8*)self + 0x1C0);  // warm 1
            u64 v54 = At<u64>(frame, 0x8);  // warm 1
            u64 v55 = At<u64>(frame, 0x10);  // warm 1
            m70 = v54;  // warm 1
            m68 = v55;  // warm 1
        } else {
            m70 = v48;
            m68 = (u64)((u64)v48 + 0xBC0);
        }
        self->mUnk1C8 = m68;
        self->mUnk1D8 = (u8*)m70 + 0xC00;
        u64 v56 = At<u64>((void*)m70, 0xC20);
        self->mUnk1E0 = v56;
        At<void*>((void*)m70, 0xC20) = (u8*)self + 0x1C0;
        u64 v57 = self->mUnk1E0;
        At<void*>((void*)v57, 0x18) = (u8*)self + 0x1C0;
        u32 v58 = (u32)At<u8>((void*)m70, 0xC40);
        if (v58 != 0) {
            At<void*>(frame, 0x18) = (u8*)self + 0x1C0;  // warm 1
            At<u32>(frame, 0x20) = 0x2;  // warm 1
            Fn_7100B24D54((u8*)m70 + 0xC48, (frame + 0x18));  // warm 1
        } else {
            self->mUnk1C0 = (u8*)m70 + 0xC00;
            u64 v59 = At<u64>((void*)m70, 0xC10);
            self->mUnk1D0 = v59;
            At<void*>((void*)m70, 0xC10) = (u8*)self + 0x1C0;
            u64 v60 = self->mUnk1D0;
            At<void*>((void*)v60, 0x0) = (u8*)self + 0x1C0;
        }
        u64 v61 = self->mUnk1C8;
        u64 m82;
        if (v61 == 0) {
            m82 = (u64)((u64)self + 0x1C0);
        } else {
            u64 v62 = At<u64>((void*)v61, 0x0);
            u32 t9 = (u32)((t2 == 0xD8u) ? 1 : 0);
            u64 v63 = At<u64>((void*)v62, 0x10);
            Pair2 p15 = ((Pair2 (*)(u64, void*, u64))v63)(v61, (u8*)self + 0x1C0, (u64)t9);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            m82 = y15;
        }
        m88 = m82;
    }
    u64 v64 = self->mUnk108;
    u64 m157;
    if (t2 != 0xD8u) {
        u64 m95;
        if (v64 != 0) {
            self->mUnk108 = 0x0;
            u64 v65 = At<u64>((void*)v64, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x8);
            Pair2 p16 = ((Pair2 (*)(u64, u64))v66)(v64, m88);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            m95 = y16;
        } else {
            m95 = m88;
        }
        u64 v67 = self->mUnk100;
        u64 m101;
        u64 m100;
        if (v67 != 0) {
            self->mUnk100 = 0x0;
            u64 v68 = At<u64>((void*)v67, 0x0);
            u64 v69 = At<u64>((void*)v68, 0x8);
            Pair2 p17 = ((Pair2 (*)(u64, u64))v69)(v67, m95);
            u64 r17 = p17.x;
            u64 y17 = p17.y;
            m101 = y17;
            m100 = r17;
        } else {
            m101 = m95;
            m100 = v67;
        }
        u64 v70 = self->mUnk110;
        u64 m106;
        if (v70 == 0) {
            m106 = m100;
        } else {
            self->mUnk110 = 0x0;
            u64 v71 = At<u64>((void*)v70, 0x0);
            u64 v72 = At<u64>((void*)v71, 0x8);
            u64 r18 = ((u64 (*)(u64, u64))v72)(v70, m101);
            m106 = r18;
        }
        m157 = m106;
    } else {
        if (!(v64 != 0)) {
            u64 v73 = self->mUnk5F8;
            u64 r19 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<void*>((void*)r19, 0x0) = G_71017D1718;
            At<u64>((void*)r19, 0x8) = 0x0;
            At<u64>((void*)r19, 0x10) = 0x0;
            At<void*>((void*)r19, 0x18) = self;
            At<void*>((void*)r19, 0x20) = G_71002627AC;
            At<u64>((void*)r19, 0x28) = 0x0;
            At<u64>((void*)r19, 0x30) = 0x0;
            At<void*>((void*)r19, 0x38) = (u8*)v73 + 0x1D0;
            u64 v74 = At<u64>((void*)v73, 0x1D8);
            At<u64>((void*)r19, 0x8) = v74;
            At<u64>((void*)r19, 0x10) = 0x0;
            if (v74 != 0) {
                At<u64>((void*)v74, 0x10) = r19;
            }
            u64 v75 = At<u64>((void*)v73, 0x1E0);
            At<void*>((void*)v73, 0x1E0) = (u8*)v75 + 0x1;
            u64 v76 = At<u64>((void*)v73, 0x1D0);
            if (!(v76 != 0)) {
                At<u64>((void*)v73, 0x1D0) = r19;
            }
            u64 v77 = At<u64>((void*)v73, 0x1D8);
            if (!((u8*)v74 != (u8*)v77)) {
                At<u64>((void*)v73, 0x1D8) = r19;
            }
            u64 v78 = self->mUnk108;
            if (v78 != r19) {
                self->mUnk108 = r19;
                if (!(v78 == 0)) {
                    u64 v79 = At<u64>((void*)v78, 0x0);
                    u64 v80 = At<u64>((void*)v79, 0x8);
                    ((void (*)(u64))v80)(v78);
                }
            }
        }
        u64 v81 = self->mUnk600;
        u64 m125;
        if (v81 == 0) {
            m125 = v81;
        } else {
            u64 v82 = self->mUnk100;
            u64 m124;
            if (v82 != 0) {
                m124 = v81;
            } else {
                At<void*>(frame, 0x18) = self;
                At<void*>(frame, 0x20) = G_7100C3FF08;
                At<u64>(frame, 0x28) = 0x0;
                At<u64>(frame, 0x30) = 0x0;
                u64 v83 = At<u64>((void*)v81, 0x0);
                u64 v84 = At<u64>((void*)v83, 0x90);
                new ((frame + 0x38)) Result(((Result (*)(u64, void*))v84)(v81, (frame + 0x18)));
                u64 v85 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x38) = 0x0;
                u64 v86 = self->mUnk100;
                u64 m123;
                if ((u8*)v86 != (u8*)v85) {
                    self->mUnk100 = v85;
                    u64 m122;
                    if (v86 == 0) {
                        m122 = v86;
                    } else {
                        u64 v87 = At<u64>((void*)v86, 0x0);
                        u64 v88 = At<u64>((void*)v87, 0x8);
                        ((void (*)(u64))v88)(v86);
                        u64 v89 = At<u64>(frame, 0x38);
                        u64 m120;
                        if (v89 == 0) {
                            m120 = v89;
                        } else {
                            At<u64>(frame, 0x38) = 0x0;
                            u64 v90 = At<u64>((void*)v89, 0x0);
                            u64 v91 = At<u64>((void*)v90, 0x8);
                            u64 r23 = ((u64 (*)(u64))v91)(v89);
                            m120 = r23;
                        }
                        m122 = m120;
                    }
                    m123 = m122;
                } else {
                    m123 = v86;
                }
                m124 = m123;
            }
            m125 = m124;
        }
        u64 v92 = self->mUnk20;
        u64 v93 = At<u64>((void*)v92, 0xF0);
        u64 v94 = (u64)(s32)At<u32>((void*)v92, 0xE8);
        u64 m137;
        if ((u32)v94 == 0) {
            u64 t10 = (u64)(v93 + (v94 << 2));
            u64 m126;
            if (v93 == t10) {
                m126 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v95 = At<u64>((void*)v92, 0xB0);
                u64 t11 = (u64)(v93 - v93);
                u64 t12 = (u64)(v95 + t11);
                m126 = t12;
            }
            m137 = m126;
        } else {
            u64 t13 = (u64)(v94 << 2);
            u64 m130;
            u64 l0 = v93;
            u64 l1 = t13;
            for (;;) {
                u32 v96 = At<u32>((void*)l0, 0x0);
                if (v96 == 0x3449A5DFu) {
                    u64 t14 = (u64)&((f32*)(v93))[v94];
                    if (l0 == t14) {
                        m130 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v97 = At<u64>((void*)v92, 0xB0);
                        u64 t15 = (u64)(l0 - v93);
                        u64 t16 = (u64)(v97 + t15);
                        m130 = t16;
                        break;
                    }
                } else {
                    u64 t17 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t17;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m130 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m137 = m130;
        }
        u32 v98 = At<u32>((void*)m137, 0x0);
        u64 m154;
        if ((u32)(v98 + 0x1u) == 0) {
            m154 = m125;
        } else {
            u64 t18 = (u64)((u64)v98 & 0x1FFFFull);
            u64 t19 = (u64)((Stride<16>*)(u64)a1 + t18);
            u64 t20 = (u64)((u8*)t19) + 0x570160ull;
            u64 v99 = At<u64>((void*)t20, 0x0);
            u64 m152;
            if (v99 == 0) {
                m152 = m125;
            } else {
                u32 v100 = At<u32>((void*)v99, 0x18);
                u64 m150;
                if (v100 != v98) {
                    m150 = m125;
                } else {
                    u32 v101 = (u32)At<u8>((void*)v99, 0x1C);
                    u32 t21 = (u32)(v101 & 0x6u);
                    u64 m148;
                    if (t21 != 0x2u) {
                        m148 = m125;
                    } else {
                        u64 v102 = At<u64>((void*)v99, 0x0);
                        u64 v103 = At<u64>((void*)v102, 0x10);
                        u64 r24 = ((u64 (*)(u64, u64))v103)(v99, JUNK_X(1));
                        u64 m145;
                        if ((u32)r24 != 0x3449A5DFu) {
                            m145 = r24;
                        } else {
                            u64 r25 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                            At<void*>((void*)r25, 0x0) = G_71017DBA78;
                            At<u64>((void*)r25, 0x8) = 0x0;
                            At<u64>((void*)r25, 0x10) = 0x0;
                            At<void*>((void*)r25, 0x18) = self;
                            At<void*>((void*)r25, 0x20) = G_7100C4013C;
                            At<u64>((void*)r25, 0x28) = 0x0;
                            At<u64>((void*)r25, 0x30) = 0x0;
                            At<void*>((void*)r25, 0x38) = (u8*)v99 + 0x268;
                            u64 v104 = At<u64>((void*)v99, 0x270);
                            if (v104 != 0) {
                                At<u64>((void*)r25, 0x8) = v104;  // warm 1
                                At<u64>((void*)r25, 0x10) = 0x0;  // warm 1
                                At<u64>((void*)v104, 0x10) = r25;  // warm 1
                            } else {
                                At<u64>((void*)r25, 0x8) = 0x0;
                                At<u64>((void*)r25, 0x10) = 0x0;
                            }
                            u64 v105 = At<u64>((void*)v99, 0x278);
                            At<void*>((void*)v99, 0x278) = (u8*)v105 + 0x1;
                            u64 v106 = At<u64>((void*)v99, 0x268);
                            if (!(v106 != 0)) {
                                At<u64>((void*)v99, 0x268) = r25;
                            }
                            u64 v107 = At<u64>((void*)v99, 0x270);
                            if (!((u8*)v104 != (u8*)v107)) {
                                At<u64>((void*)v99, 0x270) = r25;
                            }
                            u64 v108 = self->mUnk110;
                            u64 m143;
                            if (v108 != r25) {
                                self->mUnk110 = r25;  // warm 1
                                u64 m141;  // warm 1
                                if (v108 == 0) {  // warm 1
                                    m141 = r25;  // warm 1
                                } else {
                                    u64 v109 = At<u64>((void*)v108, 0x0);  // warm 1
                                    u64 v110 = At<u64>((void*)v109, 0x8);  // warm 1
                                    u64 r26 = ((u64 (*)(u64))v110)(v108);  // warm 1
                                    m141 = r26;  // warm 1
                                }
                                m143 = m141;  // warm 1
                            } else {
                                m143 = r25;
                            }
                            m145 = m143;
                        }
                        m148 = m145;
                    }
                    m150 = m148;
                }
                m152 = m150;
            }
            m154 = m152;
        }
        m157 = m154;
    }
    return m157;
}
