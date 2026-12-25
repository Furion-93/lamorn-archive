// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE978[] __asm__("g_71013BE978");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019C343C[] __asm__("g_71019C343C");
u64 Fn_71001B6CB0(u64, void*) __asm__("Fn_71001B6CB0");
u64 Fn_71001B6DF0(u64, void*) __asm__("Fn_71001B6DF0");
u64 Fn_71001B6F30(void*, void*, f32) __asm__("Fn_71001B6F30");
void Fn_71001B7398(void*, void*, void*, void*) __asm__("Fn_71001B7398");
bool Fn_LinkChecker_IsLinkReady(void*, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1B6560 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x2E8];
 u32 mUnk310;  // 0x310
 u8 mPad314[0x5C];
 u64 mUnk370;  // 0x370
 u8 mPad378[0x80];
 u64 mUnk3F8;  // 0x3F8
 u8 mPad400[0x40];
 u64 mUnk440;  // 0x440
 u8 mPad448[0x10];
 u64 mUnk458;  // 0x458
 u8 mPad460[0x13C];
 u32 mUnk59C;  // 0x59C
 u8 mPad5A0[0x58];
 u64 mUnk5F8;  // 0x5F8
 u64 mUnk600;  // 0x600
 u32 mUnk608;  // 0x608
 u8 mPad60C[0x40];
 u32 mUnk64C;  // 0x64C
 u8 mUnk650;  // 0x650
 u8 mPad651[0x3];
 u8 mUnk654;  // 0x654
 u8 mPad655[0x17];
 u32 mUnk66C;  // 0x66C
 f32 mUnk670;  // 0x670
 f32 mUnk674;  // 0x674
 f32 mUnk678;  // 0x678
 u8 mPad67C[0xC];
 u64 mUnk688;  // 0x688
 u32 mUnk690;  // 0x690
 u8 mPad694[0xC];
 u64 mUnk6A0;  // 0x6A0
 u32 mUnk6A8;  // 0x6A8
 u8 mPad6AC[0x4D];
 u8 mUnk6F9;  // 0x6F9
};

void Init1B6560(Obj1B6560* self, u8* a1, f32 f0);

// 0x71001B6560
void Init1B6560(Obj1B6560* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xE7D5ED8Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m9, 0x0);
    f32 m108;
    f32 m85;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0xE7D5ED8Bu);
    if (!ent0) {
        m85 = f0;
    } else {
        f32 m62;
        f32 m39;
        f32 m25;
        f32 m17;
        u64 v6 = (u64)ent0;
        u32 v13 = (u32)At<u8>((void*)v6, 0x495);
        u64 v14 = At<u64>((void*)v6, 0x30);
        u64 t9 = (u64)((v13 == 0x0u) ? (u64)((u64)v14 + 0x80) : (u64)((u64)v6 + 0x494));
        u32 v15 = (u32)At<u8>((void*)t9, 0x0);
        f32 m15;
        if (v15 == 0) {
            u64 v16 = At<u64>(a1, 0x6F02E0);  // warm 1
            f32 v17 = At<f32>((void*)v16, 0x4);  // warm 1
            m15 = v17;  // warm 1
        } else {
            m15 = f0;
        }
        m17 = m15;
        m25 = m17;
        m39 = m25;
        m62 = m39;
        m85 = m62;
    }
    m108 = m85;
    u64 v18 = At<u64>((void*)v0, 0x38);
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    f32 v19 = At<f32>((void*)v18, 0x3C);
    f32 v20 = At<f32>((void*)v18, 0x40);
    f32 v21 = At<f32>((void*)v18, 0x44);
    Fn_71001B7398(self, a1, (frame + 0x0), (u8*)self + 0x6AC);
    bool r3 = Fn_LinkChecker_IsLinkReady(self, a1);
    u32 v22 = (u32)self->mUnk6F9;
    u32 m156;
    if (!r3) {
        m156 = v22;
    } else {
        u32 m148;
        if (v22 == 0) {
            u64 v23 = self->mUnk440;  // warm 2
            u32 m140;  // warm 2
            if (v23 != 0) {  // warm 2
                u64 l2 = v23;  // warm 2
                for (;;) {  // warm 2
                    u64 v24 = At<u64>((void*)l2, 0x18);  // warm 2
                    u64 v25 = At<u64>((void*)l2, 0x20);  // warm 2
                    u64 v26 = At<u64>((void*)l2, 0x28);  // warm 2
                    u64 t10 = (u64)(v24 + (u64)((s64)v26 >> 1));  // warm 2
                    u64 m124;  // warm 2
                    if ((((u32)v26 >> 0) & 1) == 0) {  // warm 2
                        m124 = v25;  // warm 2
                    } else {
                        u64 v27 = At<u64>((void*)t10, 0x0);  // warm 3
                        u64 t11 = (u64)((u8*)v27) + v25;  // warm 3
                        u64 v28 = At<u64>((void*)t11, 0x0);  // warm 3
                        m124 = v28;  // warm 3
                    }
                    u64 v29 = At<u64>((void*)l2, 0x10);  // warm 4
                    ((u64 (*)(u64, void*))m124)(t10, a1);  // warm 4
                    if (v29 != 0) {  // warm 4
                        l2 = v29;  // warm 4
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v30 = (u32)self->mUnk6F9;  // warm 6
                m140 = v30;  // warm 6
            } else {
                m140 = 0x0;  // warm 7
            }
            self->mUnk59C = 0x0;  // warm 8
            m148 = m140;  // warm 8
        } else {
            m148 = v22;
        }
        m156 = m148;
    }
    bool t12 = (m156 == 0x0u);
    bool t13 = r3 | t12;
    if (!t13) {
        u64 v31 = self->mUnk458;  // warm 9
        if (!(v31 == 0)) {
            u64 l4 = v31;  // warm 10
            for (;;) {  // warm 10
                u64 v32 = At<u64>((void*)l4, 0x18);  // warm 10
                u64 v33 = At<u64>((void*)l4, 0x20);  // warm 10
                u64 v34 = At<u64>((void*)l4, 0x28);  // warm 10
                u64 t14 = (u64)(v32 + (u64)((s64)v34 >> 1));  // warm 10
                u64 m157;  // warm 10
                if ((((u32)v34 >> 0) & 1) == 0) {  // warm 10
                    m157 = v33;  // warm 10
                } else {
                    u64 v35 = At<u64>((void*)t14, 0x0);  // warm 11
                    u64 t15 = (u64)((u8*)v35) + v33;  // warm 11
                    u64 v36 = At<u64>((void*)t15, 0x0);  // warm 11
                    m157 = v36;  // warm 11
                }
                u64 v37 = At<u64>((void*)l4, 0x10);  // warm 12
                ((u64 (*)(u64, void*))m157)(t14, a1);  // warm 12
                if (v37 == 0) {  // warm 12
                    break;
                } else {
                    u64 nl4 = v37;  // warm 13
                    l4 = nl4;  // warm 13
                    continue;
                }
            }
        }
    }
    f32 v38 = self->mUnk670;
    u32 t16 = r3;
    f32 v39 = self->mUnk674;
    self->mUnk6F9 = (u8)t16;
    f32 v40 = self->mUnk678;
    self->mUnk670 = v19;
    self->mUnk674 = v20;
    f32 t17 = 1.0f / m108;
    f32 v41 = At<f32>(frame, 0x0);
    f32 v42 = At<f32>(frame, 0x4);
    f32 v43 = At<f32>(frame, 0x8);
    u64 v44 = At<u64>(self, 0x67C);
    u32 v45 = At<u32>(self, 0x684);
    f32 t18 = v19 - v38;
    f32 t19 = v20 - v39;
    f32 t20 = v21 - v40;
    self->mUnk688 = v44;
    self->mUnk690 = v45;
    u64 v46 = At<u64>(self, 0x694);
    u32 v47 = At<u32>(self, 0x69C);
    u64 v48 = self->mUnk20;
    self->mUnk678 = v21;
    self->mUnk6A8 = v47;
    f32 t21 = t18 - v41;
    f32 t22 = t19 - v42;
    f32 t23 = t20 - v43;
    self->mUnk6A0 = v46;
    f32 t24 = t17 * t18;
    f32 t25 = t17 * t19;
    f32 t26 = t17 * t20;
    f32 t27 = t17 * t21;
    f32 t28 = t17 * t22;
    f32 t29 = t17 * t23;
    At<f32>(self, 0x67C) = t24;
    At<f32>(self, 0x680) = t25;
    At<f32>(self, 0x684) = t26;
    At<f32>(self, 0x694) = t27;
    At<f32>(self, 0x698) = t28;
    At<f32>(self, 0x69C) = t29;
    u64 v49 = At<u64>((void*)v48, 0xF0);
    u64 v50 = (u64)(s32)At<u32>((void*)v48, 0xE8);
    u64 m185;
    u64 m191;
    if ((u32)v50 == 0) {
        m185 = v49;
        goto tail2;
    }
    {
        u64 t30 = (u64)(v50 << 2);
        u64 l5 = v49;
        u64 l6 = t30;
        for (;;) {
            u32 v51 = At<u32>((void*)l5, 0x0);
            if (v51 == 0x21C57D2Bu) {
                m185 = l5;
                goto tail2;
            } else {
                u64 t31 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t31;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        m191 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t32 = (u64)&((f32*)(v49))[v50];
        u64 m188;
        if (m185 == t32) {
            m188 = (u64)(u64)G_71013CE3C0;  // warm 16
        } else {
            u64 v52 = At<u64>((void*)v48, 0xB0);
            u64 t33 = (u64)(m185 - v49);
            u64 t34 = (u64)(v52 + t33);
            m188 = t34;
        }
        m191 = m188;
    }
    tail3:;
    u32 v53 = At<u32>((void*)m191, 0x0);
    if (!((u32)(v53 + 0x1u) == 0)) {
        u64 t35 = (u64)((u64)v53 & 0x1FFFFull);
        u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
        u64 v54 = At<u64>((void*)t37, 0x0);
        if (!(v54 == 0)) {
            u32 v55 = At<u32>((void*)v54, 0x18);
            if (!(v55 != v53)) {
                u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                u32 t38 = (u32)(v56 & 0x6u);
                if (!(t38 != 0x2u)) {
                    u64 v57 = At<u64>((void*)v54, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x10);
                    u32 r6 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v58)(v54, t29, t24, t25, t26, t27, t28, t23);
                    if (!((u32)r6 != 0x21C57D2Bu)) {
                        u64 v59 = At<u64>(a1, 0x6F02B8);
                        if (!(v59 == 0)) {
                            u32 v60 = At<u32>((void*)v54, 0x140);
                            if (!((u32)(v60 + 0x1u) == 0)) {
                                u64 t39 = (u64)((u64)v60 & 0x7FFull);
                                u64 t40 = (u64)&((u64*)(v59))[t39];
                                u64 v61 = At<u64>((void*)t40, 0x10);
                                if (!(v61 == 0)) {
                                    u32 v62 = At<u32>((void*)v61, 0x0);
                                    if (!(v62 != v60)) {
                                        u64 v63 = self->mUnk5F8;
                                        self->mUnk66C = 0xFFFFFFFF;
                                        u64 v64 = self->mUnk600;
                                        At<u64>(self, 0x658) = v63;
                                        u32 v65 = self->mUnk608;
                                        At<u64>(self, 0x660) = v64;
                                        At<u32>(self, 0x668) = v65;
                                        u64 v66 = At<u64>(G_71013CB294, 0);
                                        u64 v67 = At<u64>(G_71013CB29C, 0);
                                        u32 v68 = At<u32>(G_71013CB29C, 0x8);
                                        At<u32>(frame, 0x68) = v68;
                                        u64 v69 = (u64)(s32)self->mUnk310;
                                        At<u64>(frame, 0x58) = v66;
                                        At<u64>(frame, 0x60) = v67;
                                        if ((u32)v69 != 0) {
                                            u64 v70 = self->mUnk370;
                                            u64 t41 = (u64)(v70 + (v69 << 5));
                                            u64 v71 = At<u64>((void*)t41, -0x20);
                                            u64 v72 = At<u64>((void*)t41, -0x18);
                                            u64 v73 = At<u64>((void*)t41, -0x10);
                                            u64 t42 = (u64)(v71 + (u64)((s64)v73 >> 1));
                                            u64 m198;
                                            if ((((u32)v73 >> 0) & 1) == 0) {
                                                m198 = v72;
                                            } else {
                                                u64 v74 = At<u64>((void*)t42, 0x0);
                                                u64 t43 = (u64)((u8*)v74) + v72;
                                                u64 v75 = At<u64>((void*)t43, 0x0);
                                                m198 = v75;
                                            }
                                            new ((frame + 0xC)) Result(((Result (*)(u64, void*))m198)(t42, a1));
                                            u32 v76 = (u32)At<u8>(frame, 0x54);
                                            if (!(v76 == 0)) {
                                                u32 v77 = At<u32>(frame, 0x2C);
                                                u32 v78 = At<u32>(frame, 0x30);
                                                u32 v79 = (u32)self->mUnk654;
                                                At<u64>(frame, 0x5C) = 0x0;
                                                At<u64>(self, 0x65C) = 0x0;
                                                At<u64>(self, 0x664) = 0x0;
                                                At<u64>(frame, 0x64) = 0x0;
                                                At<u32>(self, 0x658) = v77;
                                                At<u32>(frame, 0x58) = v78;
                                                Fn_memcpy((u8*)self + 0x60C, (u64)(u64)(frame + 0xC), 0x38);
                                                if (v79 == 0) {
                                                    u32 v80 = (u32)At<u8>(frame, 0x50);
                                                    self->mUnk650 = (u8)v80;
                                                    if (!(v80 == 0)) {
                                                        u32 v81 = At<u32>(frame, 0x4C);
                                                        self->mUnk64C = v81;
                                                        u64 v82 = At<u64>(frame, 0x44);
                                                        At<u64>(self, 0x644) = v82;
                                                    }
                                                    self->mUnk654 = 0x1;
                                                } else {
                                                    if (!((u64)((u64)self + 0x60C) == (u64)(u64)((frame + 0xC)))) {
                                                        u32 v83 = (u32)At<u8>(frame, 0x50);
                                                        u32 m203;
                                                        if (v83 == 0) {
                                                            m203 = v83;
                                                            goto tail4;
                                                        }
                                                        {
                                                            u32 v84 = (u32)self->mUnk650;
                                                            u64 v85 = At<u64>(frame, 0x44);
                                                            At<u64>(self, 0x644) = v85;
                                                            u32 v86 = At<u32>(frame, 0x4C);
                                                            self->mUnk64C = v86;
                                                            if (!(v84 != 0)) {
                                                                m203 = 0x1;
                                                                goto tail4;
                                                            }
                                                            goto tail5;
                                                        }
                                                        tail4:;
                                                        {
                                                            self->mUnk650 = (u8)m203;
                                                        }
                                                        tail5:;
                                                    }
                                                }
                                                u32 v87 = At<u32>(frame, 0x40);
                                                self->mUnk66C = v87;
                                            }
                                        } else {
                                            u32 v88 = At<u32>((void*)v61, 0x220);
                                            if (!(v88 == 0)) {
                                                u64 v89 = At<u64>((void*)v61, 0xB40);
                                                f32 v90 = At<f32>(G_71013BE978, 0);
                                                u32 v91 = At<u32>(G_71019C343C, 0);
                                                u32 v92 = At<u32>(G_71019C343C, 0x28);
                                                u32 v93 = At<u32>(G_71019C343C, 0x14);
                                                u64 l7 = v89;
                                                for (;;) {
                                                    u32 v94 = At<u32>((void*)v61, 0x0);
                                                    u32 v95 = At<u32>((void*)l7, 0x30);
                                                    u64 t44 = (u64)(l7);
                                                    if (!((v95 != v94)))  // cold
                                                        t44 = (u64)((u64)((u64)l7 + 0x48));  // cold
                                                    u32 v96 = At<u32>((void*)t44, 0x34);
                                                    self->mUnk66C = v96;
                                                    u32 v97 = At<u32>((void*)t44, 0x1C);
                                                    if (v97 != v91) {
                                                        if (v97 == v92) {
                                                            goto tail6;
                                                        } else {
                                                            if (v97 == v93) {
                                                                goto tail6;
                                                            } else {
                                                                f32 v98 = At<f32>((void*)t44, 0xC);
                                                                if (v98 > v90) {
                                                                    u32 v99 = At<u32>((void*)t44, 0x20);
                                                                    At<u64>(self, 0x65C) = 0x0;
                                                                    At<u64>(self, 0x664) = 0x0;
                                                                    u32 v100 = (u32)self->mUnk654;
                                                                    At<u64>(frame, 0x5C) = 0x0;
                                                                    At<u64>(frame, 0x64) = 0x0;
                                                                    At<u32>(self, 0x658) = v99;
                                                                    u32 v101 = At<u32>((void*)t44, 0x24);
                                                                    At<u32>(frame, 0x58) = v101;
                                                                    Fn_memcpy((u8*)self + 0x60C, t44, 0x38);
                                                                    if (v100 == 0) {
                                                                        u32 v102 = (u32)At<u8>((void*)t44, 0x44);
                                                                        self->mUnk650 = (u8)v102;
                                                                        u32 v103 = (u32)At<u8>((void*)t44, 0x44);
                                                                        if (!(v103 == 0)) {
                                                                            u32 v104 = At<u32>((void*)t44, 0x40);
                                                                            u64 v105 = At<u64>((void*)t44, 0x38);
                                                                            self->mUnk64C = v104;
                                                                            At<u64>(self, 0x644) = v105;
                                                                        }
                                                                        self->mUnk654 = 0x1;
                                                                        break;
                                                                    } else {
                                                                        if ((u64)((u64)self + 0x60C) == t44) {
                                                                            break;
                                                                        } else {
                                                                            u32 v106 = (u32)At<u8>((void*)t44, 0x44);
                                                                            u32 m233;
                                                                            if (v106 == 0) {
                                                                                m233 = v106;
                                                                                goto tail8;
                                                                            } else {
                                                                                u64 t45 = (u64)(t44 + 0x38ull);
                                                                                u32 v107 = At<u32>((void*)t45, 0x8);
                                                                                u64 v108 = At<u64>((void*)t45, 0x0);
                                                                                At<u64>(self, 0x644) = v108;
                                                                                u32 v109 = (u32)self->mUnk650;
                                                                                self->mUnk64C = v107;
                                                                                if (v109 != 0) {
                                                                                    break;
                                                                                } else {
                                                                                    m233 = 0x1;
                                                                                    goto tail8;
                                                                                }
                                                                            }
                                                                            tail8:;
                                                                            {
                                                                                self->mUnk650 = (u8)m233;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    goto tail6;
                                                                }
                                                            }
                                                        }
                                                        tail6:;
                                                        {
                                                            u64 v110 = At<u64>((void*)v61, 0xB40);
                                                            u32 v111 = (u64)(s32)At<u32>((void*)v61, 0x220);
                                                            u64 t46 = (u64)(v110 + (u64)(s64)(s32)(u32)v111 * (u64)(s64)(s32)0x90u);
                                                            if ((u64)((u64)l7 + 0x90) != t46) {
                                                                l7 = (u64)((u64)l7 + 0x90);
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        u32 v112 = At<u32>((void*)t44, 0x20);
                                                        At<u64>(self, 0x65C) = 0x0;
                                                        At<u64>(self, 0x664) = 0x0;
                                                        u32 v113 = (u32)self->mUnk654;
                                                        At<u64>(frame, 0x5C) = 0x0;
                                                        At<u64>(frame, 0x64) = 0x0;
                                                        At<u32>(self, 0x658) = v112;
                                                        u32 v114 = At<u32>((void*)t44, 0x24);
                                                        At<u32>(frame, 0x58) = v114;
                                                        Fn_memcpy((u8*)self + 0x60C, t44, 0x38);
                                                        if (v113 == 0) {
                                                            u32 v115 = (u32)At<u8>((void*)t44, 0x44);
                                                            self->mUnk650 = (u8)v115;
                                                            u32 v116 = (u32)At<u8>((void*)t44, 0x44);
                                                            if (!(v116 == 0)) {
                                                                u32 v117 = At<u32>((void*)t44, 0x40);
                                                                u64 v118 = At<u64>((void*)t44, 0x38);
                                                                self->mUnk64C = v117;
                                                                At<u64>(self, 0x644) = v118;
                                                            }
                                                            self->mUnk654 = 0x1;
                                                            break;
                                                        } else {
                                                            if ((u64)((u64)self + 0x60C) == t44) {
                                                                break;
                                                            } else {
                                                                u32 v119 = (u32)At<u8>((void*)t44, 0x44);
                                                                u32 m239;
                                                                if (v119 == 0) {
                                                                    m239 = v119;
                                                                    goto tail11;
                                                                } else {
                                                                    u64 t47 = (u64)(t44 + 0x38ull);
                                                                    u32 v120 = At<u32>((void*)t47, 0x8);
                                                                    u64 v121 = At<u64>((void*)t47, 0x0);
                                                                    At<u64>(self, 0x644) = v121;
                                                                    u32 v122 = (u32)self->mUnk650;
                                                                    self->mUnk64C = v120;
                                                                    if (v122 != 0) {
                                                                        break;
                                                                    } else {
                                                                        m239 = 0x1;
                                                                        goto tail11;
                                                                    }
                                                                }
                                                                tail11:;
                                                                {
                                                                    self->mUnk650 = (u8)m239;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u64 v123 = At<u64>((void*)v48, 0xF0);
                                        u64 v124 = (u64)(s32)At<u32>((void*)v48, 0xE8);
                                        u64 m295;
                                        u64 m301;
                                        if ((u32)v124 == 0) {
                                            m295 = v123;
                                            goto tail13;
                                        }
                                        {
                                            u64 t48 = (u64)(v124 << 2);
                                            u64 l8 = v123;
                                            u64 l9 = t48;
                                            for (;;) {
                                                u32 v125 = At<u32>((void*)l8, 0x0);
                                                if (v125 == 0xE7D5ED8Bu) {
                                                    m295 = l8;
                                                    goto tail13;
                                                } else {
                                                    u64 t49 = (u64)(l9 - 0x4ull);
                                                    if (l9 != 0x4ull) {
                                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                                        u64 nl9 = t49;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m301 = (u64)(u64)G_71013CE3C0;
                                            goto tail14;
                                        }
                                        tail13:;
                                        {
                                            u64 t50 = (u64)&((f32*)(v123))[v124];
                                            u64 m298;
                                            if (m295 == t50) {
                                                m298 = (u64)(u64)G_71013CE3C0;  // warm 17
                                            } else {
                                                u64 v126 = At<u64>((void*)v48, 0xB0);
                                                u64 t51 = (u64)(m295 - v123);
                                                u64 t52 = (u64)(v126 + t51);
                                                m298 = t52;
                                            }
                                            m301 = m298;
                                        }
                                        tail14:;
                                        u32 v127 = At<u32>((void*)m301, 0x0);
                                        if (!((u32)(v127 + 0x1u) == 0)) {
                                            u64 t53 = (u64)((u64)v127 & 0x1FFFFull);
                                            u64 t55 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t53];
                                            u64 v128 = At<u64>((void*)t55, 0x0);
                                            if (!(v128 == 0)) {
                                                u32 v129 = At<u32>((void*)v128, 0x18);
                                                if (!(v129 != v127)) {
                                                    u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
                                                    u32 t56 = (u32)(v130 & 0x6u);
                                                    if (!(t56 != 0x2u)) {
                                                        u64 v131 = At<u64>((void*)v128, 0x0);
                                                        u64 v132 = At<u64>((void*)v131, 0x10);
                                                        u32 r11 = ((u32 (*)(u64, f32, f32))v132)(v128, JUNK_S(0), JUNK_S(1));
                                                        if (!((u32)r11 != 0xE7D5ED8Bu)) {
                                                            u64 v133 = At<u64>((void*)v128, 0x208);
                                                            u64 v134 = At<u64>((void*)v133, 0x0);
                                                            u64 v135 = At<u64>((void*)v134, 0x8);
                                                            Fn_71001B6CB0(v135, (u8*)self + 0x658);
                                                            u32 v136 = At<u32>(frame, 0x58);
                                                            u32 v137 = At<u32>(G_71013CB294, 0);
                                                            if (!(v136 == v137)) {
                                                                Fn_71001B6DF0(v135, (frame + 0x58));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v138 = self->mUnk3F8;
    if (!(v138 == 0)) {
        u64 l11 = v138;
        for (;;) {
            u64 v139 = At<u64>((void*)l11, 0x18);
            u64 v140 = At<u64>((void*)l11, 0x20);
            u64 v141 = At<u64>((void*)l11, 0x28);
            u64 t57 = (u64)(v139 + (u64)((s64)v141 >> 1));
            u64 m546;
            if ((((u32)v141 >> 0) & 1) == 0) {
                m546 = v140;
            } else {
                u64 v142 = At<u64>((void*)t57, 0x0);
                u64 t58 = (u64)((u8*)v142) + v140;
                u64 v143 = At<u64>((void*)t58, 0x0);
                m546 = v143;
            }
            u64 v144 = At<u64>((void*)l11, 0x10);
            ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32))m546)(t57, a1, m108, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
            if (v144 != 0) {
                u64 nl11 = v144;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_71001B6F30(self, a1, m108);
}
