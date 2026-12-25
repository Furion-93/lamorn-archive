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

u64 Fn_71003E5C9C(void*, u64, u64) __asm__("Fn_71003E5C9C");
u64 Fn_7100598AE0(u64, void*) __asm__("Fn_7100598AE0");
u64 Fn_710067FF04(u64, void*) __asm__("Fn_710067FF04");
u64 Fn_71006C0238(void*, u64) __asm__("Fn_71006C0238");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Result Fn_Init6C02C8(void*, u64, u64) __asm__("_Z10Init6C02C8P9Obj6C02C8mPh");

struct Obj6BFE90 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x68];
    u64 mUnk130;  // 0x130
    u8 mUnk138;  // 0x138
    u8 mPad139[0x2B];
    u8 mUnk164;  // 0x164
    u8 mPad165[0x3];
    f32 mUnk168;  // 0x168
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x3];
    f32 mUnk170;  // 0x170
    u8 mUnk174;  // 0x174
};

void Init6BFE90(Obj6BFE90* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006BFE90
void Init6BFE90(Obj6BFE90* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk16C;
    f32 m338;
    if (v0 != 0) {
        u32 v1 = (u32)self->mUnk164;
        u64 m315;
        if (v1 == 0) {
            m315 = (u64)(u64)self;
        } else {
            f32 v2 = self->mUnk168;
            f32 t0 = v2 - f0;
            self->mUnk168 = t0;
            if (!(t0 > 0.0f)) {
                self->mUnk16C = 0x0;
                m338 = t0;
                goto tail0;
            }
            u32 v3 = (u32)self->mUnk174;
            f32 m2;
            u32 m4;
            f32 m3;
            if (v3 != 0) {
                f32 v4 = self->mUnk170;  // cold
                f32 t1 = v4 - f0;  // cold
                self->mUnk170 = t1;  // cold
                u32 m0;  // cold
                if (!(t1 > 0.0f)) {  // cold
                    At<u32>(frame, 0x4) = 0x0;
                    self->mUnk174 = 0x0;
                    m0 = 0x1;
                } else {  // cold
                    At<u32>(frame, 0x4) = 0x1;
                    m0 = 0x2;
                }
                m2 = t1;  // cold
                m4 = m0;  // cold
                m3 = v4;  // cold
            } else {
                At<u32>(frame, 0x4) = 0x0;
                m2 = f0;
                m4 = 0x1;
                m3 = t0;
            }
            u32 v5 = self->mUnkA8;
            At<u32>(frame, 0x24) = 0x0;
            At<u64>(frame, 0x1C) = 0x0;
            At<u64>(frame, 0x14) = 0x0;
            At<u64>(frame, 0xC) = 0x0;
            void* m126;
            f32 m116;
            u64 m124;
            f32 m117;
            f32 m118;
            f32 m119;
            f32 m120;
            f32 m121;
            f32 m122;
            f32 m123;
            if (v5 == 0) {
                m126 = a1;
                m116 = m2;
                m124 = (u64)(u64)self;
                m117 = m3;
                m118 = f2;
                m119 = f3;
                m120 = f4;
                m121 = f5;
                m122 = f6;
                m123 = f7;
            } else {
                u32 v6 = (u32)self->mUnk138;
                void* m100;
                f32 m90;
                u64 m98;
                f32 m91;
                f32 m92;
                f32 m93;
                f32 m94;
                f32 m95;
                f32 m96;
                f32 m97;
                if (v6 == 0) {
                    m100 = a1;
                    m90 = m2;
                    m98 = (u64)(u64)self;
                    m91 = m3;
                    m92 = f2;
                    m93 = f3;
                    m94 = f4;
                    m95 = f5;
                    m96 = f6;
                    m97 = f7;
                } else {
                    f32 m83;
                    u64 m84;
                    f32 l0 = m2;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = 0x0;
                    u64 l3 = 0x1;
                    for (;;) {
                        f32 m76;
                        u64 m77;
                        if ((u32)l3 == 0) {
                            m76 = l0;
                            m77 = l1;
                        } else {
                            u64 v7 = self->mUnkB0;
                            u64 t2 = (u64)(v7 + l2 * 0x14ull);
                            u64 v8 = self->mUnk130;
                            u64 v9 = self->mUnkC0;
                            u64 r0 = Fn_71003E5C9C((u8*)self + 0x160, v8, t2);
                            u64 m70;
                            if ((((u32)r0 >> 0) & 1) != 0) {
                                u64 t3 = (u64)((u8*)v9) + (l2 << 2);
                                u32 v10 = At<u32>((void*)t3, 0x0);
                                u64 m64;
                                if ((u32)(v10 + 0x1u) == 0) {
                                    m64 = r0;
                                } else {
                                    u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
                                    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                    u64 v11 = At<u64>((void*)t6, 0x0);
                                    u64 m23;
                                    if (v11 == 0) {
                                        m23 = r0;
                                    } else {
                                        u32 v12 = At<u32>((void*)v11, 0x18);
                                        u64 m19;
                                        if (v12 != v10) {
                                            m19 = r0;
                                        } else {
                                            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                            u32 t7 = (u32)(v13 & 0x6u);
                                            u64 m15;
                                            if (t7 != 0x2u) {
                                                m15 = r0;
                                            } else {
                                                u64 v14 = At<u64>((void*)v11, 0x0);
                                                u64 v15 = At<u64>((void*)v14, 0x10);
                                                u64 r1 = ((u64 (*)(u64))v15)(v11);
                                                u64 m12;
                                                if ((u32)r1 != 0xEE14ACCDu) {
                                                    m12 = r1;
                                                } else {
                                                    u32 v16 = At<u32>((void*)v11, 0x120);
                                                    u64 m9;
                                                    if (v16 != m4) {
                                                        u32 v17 = (u32)At<u8>((void*)v11, 0x1C);
                                                        At<u32>((void*)v11, 0x120) = m4;
                                                        u32 t8 = (u32)(v17 & 0xF8u);
                                                        u64 m6;
                                                        if (t8 != 0xD8u) {
                                                            m6 = r1;
                                                        } else {
                                                            u64 r2 = Fn_710067FF04(v11, a1);
                                                            m6 = r2;
                                                        }
                                                        m9 = m6;
                                                    } else {
                                                        m9 = r1;
                                                    }
                                                    m12 = m9;
                                                }
                                                m15 = m12;
                                            }
                                            m19 = m15;
                                        }
                                        m23 = m19;
                                    }
                                    u64 t9 = (u64)((u8*)v9) + (l2 << 2);
                                    u32 v18 = At<u32>((void*)t9, 0x0);
                                    u64 m58;
                                    u64 m52;
                                    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v18, 0xEE14ACCDu);
                                    if (!ent0) {
                                        m52 = m23;
                                    } else {
                                        u64 m46;
                                        u64 m40;
                                        u64 m34;
                                        u64 v19 = (u64)ent0;
                                        u64 r3 = 0xEE14ACCDu;
                                        u64 v24 = At<u64>((void*)v19, 0x30);
                                        u64 v25 = (u64)(s32)At<u32>((void*)v24, 0x30);
                                        u64 m28;
                                        if ((u32)v25 == 0) {
                                            m28 = r3;
                                        } else {
                                            u64 v26 = At<u64>((void*)v24, 0x38);
                                            u64 t14 = (u64)(v25 + (v25 << 2));
                                            u64 t15 = (u64)(t14 << 2);
                                            u64 l4 = v26;
                                            u64 l5 = t15;
                                            for (;;) {
                                                u64 v27 = At<u64>(frame, 0x20);
                                                new ((frame + 0x28)) Result(Fn_Init6C02C8((frame + 0x8), v27, l4));
                                                u64 t16 = (u64)(l5 - 0x14ull);
                                                if (l5 != 0x14ull) {
                                                    u64 nl4 = (u64)((u64)l4 + 0x14);
                                                    u64 nl5 = t16;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m28 = 0x0;
                                        }
                                        m34 = m28;
                                        m40 = m34;
                                        m46 = m40;
                                        m52 = m46;
                                    }
                                    m58 = m52;
                                    m64 = m58;
                                }
                                m70 = m64;
                            } else {
                                m70 = r0;
                            }
                            m76 = 0.0f;
                            m77 = m70;
                        }
                        u64 v28 = (u64)(s32)self->mUnkA8;
                        if ((u64)((u64)l2 + 0x1) >= v28) {
                            m83 = m76;
                            m84 = m77;
                            break;
                        } else {
                            u32 v29 = (u32)self->mUnk138;
                            f32 nl0 = m76;
                            u64 nl1 = m77;
                            u64 nl2 = (u64)((u64)l2 + 0x1);
                            u64 nl3 = (u64)v29;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    }
                    m100 = a1;
                    m90 = m83;
                    m98 = m84;
                    m91 = 0.0f;
                    m92 = 0.0f;
                    m93 = 0.0f;
                    m94 = 0.0f;
                    m95 = 0.0f;
                    m96 = 0.0f;
                    m97 = 0.0f;
                }
                m126 = m100;
                m116 = m90;
                m124 = m98;
                m117 = m91;
                m118 = m92;
                m119 = m93;
                m120 = m94;
                m121 = m95;
                m122 = m96;
                m123 = m97;
            }
            u32 v30 = self->mUnk80;
            u32 v31 = At<u32>(frame, 0x4);
            f32 m258;
            f32 m259;
            f32 m260;
            f32 m261;
            f32 m262;
            f32 m263;
            f32 m264;
            f32 m265;
            u64 m266;
            if (v30 == 0) {
                m258 = m116;
                m259 = m117;
                m260 = m118;
                m261 = m119;
                m262 = m120;
                m263 = m121;
                m264 = m122;
                m265 = m123;
                m266 = m124;
            } else {
                u64 v32 = At<u64>(frame, 0x20);
                f32 m231;
                f32 m232;
                f32 m233;
                f32 m234;
                f32 m235;
                f32 m236;
                f32 m237;
                f32 m238;
                u64 m239;
                if (v32 == 0) {
                    m231 = m116;
                    m232 = m117;
                    m233 = m118;
                    m234 = m119;
                    m235 = m120;
                    m236 = m121;
                    m237 = m122;
                    m238 = m123;
                    m239 = m124;
                } else {
                    f32 m221;
                    u64 m222;
                    f32 l6 = m116;
                    u64 l7 = m124;
                    u64 l8 = 0x0;
                    u64 l9 = v32;
                    for (;;) {
                        f32 m211;
                        u64 m212;
                        if (l9 == 0) {
                            m211 = l6;
                            m212 = l7;
                        } else {
                            u64 t17 = (u64)(l8 * 0x14ull);
                            u64 v33 = self->mUnk88;
                            u64 v34 = self->mUnk98;
                            u64 t18 = (u64)((u8*)v33) + t17;
                            u32 v35 = At<u32>((void*)t18, 0x0);
                            u64 m142;
                            u64 l10 = 0x0;
                            u64 l11 = l9;
                            for (;;) {
                                u32 v36 = At<u32>((void*)l11, 0x1C);
                                u64 t19 = (u64)((v36 < v35) ? l10 : l11);
                                u64 t20 = (u64)((v36 < v35) ? (u64)((u64)l11 + 0x8) : l11);
                                u64 v37 = At<u64>((void*)t20, 0x0);
                                if (v37 != 0) {
                                    u64 nl10 = t19;
                                    u64 nl11 = v37;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m142 = t19;
                                    break;
                                }
                            }
                            f32 m201;
                            u64 m202;
                            if (m142 == 0) {
                                m201 = l6;
                                m202 = l7;
                            } else {
                                u32 v38 = At<u32>((void*)m142, 0x1C);
                                f32 m191;
                                u64 m192;
                                if (v35 < v38) {
                                    m191 = l6;
                                    m192 = l7;
                                } else {
                                    u64 t21 = (u64)((u8*)v34) + (l8 << 2);
                                    u32 v39 = At<u32>((void*)t21, 0x0);
                                    f32 m181;
                                    u64 m182;
                                    if ((u32)(v39 + 0x1u) == 0) {
                                        m181 = l6;
                                        m182 = l7;
                                    } else {
                                        u64 t22 = (u64)((u64)v39 & 0x1FFFFull);
                                        u64 t24 = (u64)&((Elem10*)((u8*)m126 + 0x570160))[t22];
                                        u64 v40 = At<u64>((void*)t24, 0x0);
                                        f32 m172;
                                        u64 m173;
                                        if (v40 == 0) {
                                            m172 = l6;
                                            m173 = l7;
                                        } else {
                                            u32 v41 = At<u32>((void*)v40, 0x18);
                                            f32 m163;
                                            u64 m164;
                                            if (v41 != v39) {
                                                m163 = l6;
                                                m164 = l7;
                                            } else {
                                                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                                                u32 t25 = (u32)(v42 & 0x6u);
                                                f32 m154;
                                                u64 m155;
                                                if (t25 != 0x2u) {
                                                    m154 = l6;
                                                    m155 = l7;
                                                } else {
                                                    u64 v43 = At<u64>((void*)v40, 0x0);
                                                    u64 v44 = At<u64>((void*)v43, 0x10);
                                                    u64 r5 = ((u64 (*)(u64, f32, f32))v44)(v40, l6, JUNK_S(1));
                                                    u64 m151;
                                                    if ((u32)r5 != 0x40B721ACu) {
                                                        m151 = r5;
                                                    } else {
                                                        u32 v45 = At<u32>((void*)v40, 0x118);
                                                        u64 m148;
                                                        if (v45 != v31) {
                                                            u32 v46 = (u32)At<u8>((void*)v40, 0x1C);
                                                            At<u32>((void*)v40, 0x118) = v31;
                                                            u32 t26 = (u32)(v46 & 0xF8u);
                                                            u64 m145;
                                                            if (t26 != 0xD8u) {
                                                                m145 = r5;
                                                            } else {
                                                                u64 r6 = Fn_7100598AE0(v40, m126);
                                                                m145 = r6;
                                                            }
                                                            m148 = m145;
                                                        } else {
                                                            m148 = r5;
                                                        }
                                                        m151 = m148;
                                                    }
                                                    m154 = 0.0f;
                                                    m155 = m151;
                                                }
                                                m163 = m154;
                                                m164 = m155;
                                            }
                                            m172 = m163;
                                            m173 = m164;
                                        }
                                        m181 = m172;
                                        m182 = m173;
                                    }
                                    m191 = m181;
                                    m192 = m182;
                                }
                                m201 = m191;
                                m202 = m192;
                            }
                            m211 = m201;
                            m212 = m202;
                        }
                        u64 v47 = (u64)(s32)self->mUnk80;
                        if ((u64)((u64)l8 + 0x1) >= v47) {
                            m221 = m211;
                            m222 = m212;
                            break;
                        } else {
                            u64 v48 = At<u64>(frame, 0x20);
                            f32 nl6 = m211;
                            u64 nl7 = m212;
                            u64 nl8 = (u64)((u64)l8 + 0x1);
                            u64 nl9 = v48;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        }
                    }
                    m231 = m221;
                    m232 = 0.0f;
                    m233 = 0.0f;
                    m234 = 0.0f;
                    m235 = 0.0f;
                    m236 = 0.0f;
                    m237 = 0.0f;
                    m238 = 0.0f;
                    m239 = m222;
                }
                m258 = m231;
                m259 = m232;
                m260 = m233;
                m261 = m234;
                m262 = m235;
                m263 = m236;
                m264 = m237;
                m265 = m238;
                m266 = m239;
            }
            u64 v49 = At<u64>(frame, 0x20);
            u64 m293;
            if (v49 == 0) {
                m293 = m266;
            } else {
                u64 r7 = Fn_71006C0238((frame + 0x8), v49);
                m293 = r7;
            }
            m315 = m293;
        }
        { (void)(m315); return; }
    } else {
        u32 v50 = (u32)self->mUnk174;
        u32 v51 = (u32)self->mUnk164;
        if (v50 == 0) {
            goto tail1;
        } else {
            if (v51 != 0) {
                m338 = f1;
                goto tail0;
            } else {
                goto tail1;
            }
        }
        tail1:;
        {
            if (v51 != 0) {
                self->mUnk164 = 0x0;
                { (void)(Fn_CEntityComponent_SendState(self, 0xA748E632, a1)); return; }
            } else {
                { (void)((u64)(u64)self); return; }
            }
        }
    }
    tail0:;
    {
        u32 v52 = (u32)self->mUnk174;
        f32 m343;
        u32 m345;
        f32 m344;
        if (v52 != 0) {
            f32 v53 = self->mUnk170;
            f32 t27 = v53 - f0;
            self->mUnk170 = t27;
            u32 m341;
            if (!(t27 > 0.0f)) {
                At<u32>(frame, 0x4) = 0xFFFFFFFF;
                self->mUnk174 = 0x0;
                m341 = 0xFFFFFFFF;
            } else {
                At<u32>(frame, 0x4) = 0x1;
                m341 = 0x2;
            }
            m343 = t27;
            m345 = m341;
            m344 = v53;
        } else {
            At<u32>(frame, 0x4) = 0xFFFFFFFF;
            m343 = f0;
            m345 = 0xFFFFFFFF;
            m344 = m338;
        }
        u32 v54 = self->mUnkA8;
        At<u32>(frame, 0x24) = 0x0;
        At<u64>(frame, 0x1C) = 0x0;
        At<u64>(frame, 0x14) = 0x0;
        At<u64>(frame, 0xC) = 0x0;
        void* m467;
        f32 m457;
        u64 m465;
        f32 m458;
        f32 m459;
        f32 m460;
        f32 m461;
        f32 m462;
        f32 m463;
        f32 m464;
        if (v54 == 0) {
            m467 = a1;
            m457 = m343;
            m465 = (u64)(u64)self;
            m458 = m344;
            m459 = f2;
            m460 = f3;
            m461 = f4;
            m462 = f5;
            m463 = f6;
            m464 = f7;
        } else {
            u32 v55 = (u32)self->mUnk138;
            void* m441;
            f32 m431;
            u64 m439;
            f32 m432;
            f32 m433;
            f32 m434;
            f32 m435;
            f32 m436;
            f32 m437;
            f32 m438;
            if (v55 == 0) {
                m441 = a1;
                m431 = m343;
                m439 = (u64)(u64)self;
                m432 = m344;
                m433 = f2;
                m434 = f3;
                m435 = f4;
                m436 = f5;
                m437 = f6;
                m438 = f7;
            } else {
                f32 m424;
                u64 m425;
                f32 l12 = m343;
                u64 l13 = (u64)(u64)self;
                u64 l14 = 0x0;
                u64 l15 = 0x1;
                for (;;) {
                    f32 m417;
                    u64 m418;
                    if ((u32)l15 == 0) {
                        m417 = l12;
                        m418 = l13;
                    } else {
                        u64 v56 = self->mUnkB0;
                        u64 t28 = (u64)(v56 + l14 * 0x14ull);
                        u64 v57 = self->mUnk130;
                        u64 v58 = self->mUnkC0;
                        u64 r9 = Fn_71003E5C9C((u8*)self + 0x160, v57, t28);
                        u64 m411;
                        if ((((u32)r9 >> 0) & 1) != 0) {
                            u64 t29 = (u64)((u8*)v58) + (l14 << 2);
                            u32 v59 = At<u32>((void*)t29, 0x0);
                            u64 m405;
                            if ((u32)(v59 + 0x1u) == 0) {
                                m405 = r9;
                            } else {
                                u64 t30 = (u64)((u64)v59 & 0x1FFFFull);
                                u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                                u64 v60 = At<u64>((void*)t32, 0x0);
                                u64 m364;
                                if (v60 == 0) {
                                    m364 = r9;
                                } else {
                                    u32 v61 = At<u32>((void*)v60, 0x18);
                                    u64 m360;
                                    if (v61 != v59) {
                                        m360 = r9;
                                    } else {
                                        u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                                        u32 t33 = (u32)(v62 & 0x6u);
                                        u64 m356;
                                        if (t33 != 0x2u) {
                                            m356 = r9;
                                        } else {
                                            u64 v63 = At<u64>((void*)v60, 0x0);
                                            u64 v64 = At<u64>((void*)v63, 0x10);
                                            u64 r10 = ((u64 (*)(u64))v64)(v60);
                                            u64 m353;
                                            if ((u32)r10 != 0xEE14ACCDu) {
                                                m353 = r10;
                                            } else {
                                                u32 v65 = At<u32>((void*)v60, 0x120);
                                                u64 m350;
                                                if (v65 != m345) {
                                                    u32 v66 = (u32)At<u8>((void*)v60, 0x1C);
                                                    At<u32>((void*)v60, 0x120) = m345;
                                                    u32 t34 = (u32)(v66 & 0xF8u);
                                                    u64 m347;
                                                    if (t34 != 0xD8u) {
                                                        m347 = r10;
                                                    } else {
                                                        u64 r11 = Fn_710067FF04(v60, a1);
                                                        m347 = r11;
                                                    }
                                                    m350 = m347;
                                                } else {
                                                    m350 = r10;
                                                }
                                                m353 = m350;
                                            }
                                            m356 = m353;
                                        }
                                        m360 = m356;
                                    }
                                    m364 = m360;
                                }
                                u64 t35 = (u64)((u8*)v58) + (l14 << 2);
                                u32 v67 = At<u32>((void*)t35, 0x0);
                                u64 m399;
                                if ((u32)(v67 + 0x1u) == 0) {
                                    m399 = m364;
                                } else {
                                    u64 t36 = (u64)((u64)v67 & 0x1FFFFull);
                                    u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
                                    u64 v68 = At<u64>((void*)t38, 0x0);
                                    u64 m393;
                                    if (v68 == 0) {
                                        m393 = m364;
                                    } else {
                                        u32 v69 = At<u32>((void*)v68, 0x18);
                                        u64 m387;
                                        if (v69 != v67) {
                                            m387 = m364;
                                        } else {
                                            u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                                            u32 t39 = (u32)(v70 & 0x6u);
                                            u64 m381;
                                            if (t39 != 0x2u) {
                                                m381 = m364;
                                            } else {
                                                u64 v71 = At<u64>((void*)v68, 0x0);
                                                u64 v72 = At<u64>((void*)v71, 0x10);
                                                u64 r12 = ((u64 (*)(u64))v72)(v68);
                                                u64 m375;
                                                if ((u32)r12 != 0xEE14ACCDu) {
                                                    m375 = r12;
                                                } else {
                                                    u64 v73 = At<u64>((void*)v68, 0x30);
                                                    u64 v74 = (u64)(s32)At<u32>((void*)v73, 0x30);
                                                    u64 m369;
                                                    if ((u32)v74 == 0) {
                                                        m369 = r12;
                                                    } else {
                                                        u64 v75 = At<u64>((void*)v73, 0x38);
                                                        u64 t40 = (u64)(v74 + (v74 << 2));
                                                        u64 t41 = (u64)(t40 << 2);
                                                        u64 l16 = v75;
                                                        u64 l17 = t41;
                                                        for (;;) {
                                                            u64 v76 = At<u64>(frame, 0x20);
                                                            new ((frame + 0x28)) Result(Fn_Init6C02C8((frame + 0x8), v76, l16));
                                                            u64 t42 = (u64)(l17 - 0x14ull);
                                                            if (l17 != 0x14ull) {
                                                                u64 nl16 = (u64)((u64)l16 + 0x14);
                                                                u64 nl17 = t42;
                                                                l16 = nl16;
                                                                l17 = nl17;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m369 = 0x0;
                                                    }
                                                    m375 = m369;
                                                }
                                                m381 = m375;
                                            }
                                            m387 = m381;
                                        }
                                        m393 = m387;
                                    }
                                    m399 = m393;
                                }
                                m405 = m399;
                            }
                            m411 = m405;
                        } else {
                            m411 = r9;
                        }
                        m417 = 0.0f;
                        m418 = m411;
                    }
                    u64 v77 = (u64)(s32)self->mUnkA8;
                    if ((u64)((u64)l14 + 0x1) >= v77) {
                        m424 = m417;
                        m425 = m418;
                        break;
                    } else {
                        u32 v78 = (u32)self->mUnk138;
                        f32 nl12 = m417;
                        u64 nl13 = m418;
                        u64 nl14 = (u64)((u64)l14 + 0x1);
                        u64 nl15 = (u64)v78;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    }
                }
                m441 = a1;
                m431 = m424;
                m439 = m425;
                m432 = 0.0f;
                m433 = 0.0f;
                m434 = 0.0f;
                m435 = 0.0f;
                m436 = 0.0f;
                m437 = 0.0f;
                m438 = 0.0f;
            }
            m467 = m441;
            m457 = m431;
            m465 = m439;
            m458 = m432;
            m459 = m433;
            m460 = m434;
            m461 = m435;
            m462 = m436;
            m463 = m437;
            m464 = m438;
        }
        u32 v79 = self->mUnk80;
        u32 v80 = At<u32>(frame, 0x4);
        f32 m599;
        f32 m600;
        f32 m601;
        f32 m602;
        f32 m603;
        f32 m604;
        f32 m605;
        f32 m606;
        u64 m607;
        if (v79 == 0) {
            m599 = m457;
            m600 = m458;
            m601 = m459;
            m602 = m460;
            m603 = m461;
            m604 = m462;
            m605 = m463;
            m606 = m464;
            m607 = m465;
        } else {
            u64 v81 = At<u64>(frame, 0x20);
            f32 m572;
            f32 m573;
            f32 m574;
            f32 m575;
            f32 m576;
            f32 m577;
            f32 m578;
            f32 m579;
            u64 m580;
            if (v81 == 0) {
                m572 = m457;
                m573 = m458;
                m574 = m459;
                m575 = m460;
                m576 = m461;
                m577 = m462;
                m578 = m463;
                m579 = m464;
                m580 = m465;
            } else {
                f32 m562;
                u64 m563;
                f32 l18 = m457;
                u64 l19 = m465;
                u64 l20 = 0x0;
                u64 l21 = v81;
                for (;;) {
                    f32 m552;
                    u64 m553;
                    if (l21 == 0) {
                        m552 = l18;
                        m553 = l19;
                    } else {
                        u64 t43 = (u64)(l20 * 0x14ull);
                        u64 v82 = self->mUnk88;
                        u64 v83 = self->mUnk98;
                        u64 t44 = (u64)((u8*)v82) + t43;
                        u32 v84 = At<u32>((void*)t44, 0x0);
                        u64 m483;
                        u64 l22 = 0x0;
                        u64 l23 = l21;
                        for (;;) {
                            u32 v85 = At<u32>((void*)l23, 0x1C);
                            u64 t45 = (u64)((v85 < v84) ? l22 : l23);
                            u64 t46 = (u64)((v85 < v84) ? (u64)((u64)l23 + 0x8) : l23);
                            u64 v86 = At<u64>((void*)t46, 0x0);
                            if (v86 != 0) {
                                u64 nl22 = t45;
                                u64 nl23 = v86;
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                m483 = t45;
                                break;
                            }
                        }
                        f32 m542;
                        u64 m543;
                        if (m483 == 0) {
                            m542 = l18;
                            m543 = l19;
                        } else {
                            u32 v87 = At<u32>((void*)m483, 0x1C);
                            f32 m532;
                            u64 m533;
                            if (v84 < v87) {
                                m532 = l18;
                                m533 = l19;
                            } else {
                                u64 t47 = (u64)((u8*)v83) + (l20 << 2);
                                u32 v88 = At<u32>((void*)t47, 0x0);
                                f32 m522;
                                u64 m523;
                                if ((u32)(v88 + 0x1u) == 0) {
                                    m522 = l18;
                                    m523 = l19;
                                } else {
                                    u64 t48 = (u64)((u64)v88 & 0x1FFFFull);
                                    u64 t50 = (u64)&((Elem10*)((u8*)m467 + 0x570160))[t48];
                                    u64 v89 = At<u64>((void*)t50, 0x0);
                                    f32 m513;
                                    u64 m514;
                                    if (v89 == 0) {
                                        m513 = l18;
                                        m514 = l19;
                                    } else {
                                        u32 v90 = At<u32>((void*)v89, 0x18);
                                        f32 m504;
                                        u64 m505;
                                        if (v90 != v88) {
                                            m504 = l18;
                                            m505 = l19;
                                        } else {
                                            u32 v91 = (u32)At<u8>((void*)v89, 0x1C);
                                            u32 t51 = (u32)(v91 & 0x6u);
                                            f32 m495;
                                            u64 m496;
                                            if (t51 != 0x2u) {
                                                m495 = l18;
                                                m496 = l19;
                                            } else {
                                                u64 v92 = At<u64>((void*)v89, 0x0);
                                                u64 v93 = At<u64>((void*)v92, 0x10);
                                                u64 r14 = ((u64 (*)(u64, f32, f32))v93)(v89, l18, JUNK_S(1));
                                                u64 m492;
                                                if ((u32)r14 != 0x40B721ACu) {
                                                    m492 = r14;
                                                } else {
                                                    u32 v94 = At<u32>((void*)v89, 0x118);
                                                    u64 m489;
                                                    if (v94 != v80) {
                                                        u32 v95 = (u32)At<u8>((void*)v89, 0x1C);
                                                        At<u32>((void*)v89, 0x118) = v80;
                                                        u32 t52 = (u32)(v95 & 0xF8u);
                                                        u64 m486;
                                                        if (t52 != 0xD8u) {
                                                            m486 = r14;
                                                        } else {
                                                            u64 r15 = Fn_7100598AE0(v89, m467);
                                                            m486 = r15;
                                                        }
                                                        m489 = m486;
                                                    } else {
                                                        m489 = r14;
                                                    }
                                                    m492 = m489;
                                                }
                                                m495 = 0.0f;
                                                m496 = m492;
                                            }
                                            m504 = m495;
                                            m505 = m496;
                                        }
                                        m513 = m504;
                                        m514 = m505;
                                    }
                                    m522 = m513;
                                    m523 = m514;
                                }
                                m532 = m522;
                                m533 = m523;
                            }
                            m542 = m532;
                            m543 = m533;
                        }
                        m552 = m542;
                        m553 = m543;
                    }
                    u64 v96 = (u64)(s32)self->mUnk80;
                    if ((u64)((u64)l20 + 0x1) >= v96) {
                        m562 = m552;
                        m563 = m553;
                        break;
                    } else {
                        u64 v97 = At<u64>(frame, 0x20);
                        f32 nl18 = m552;
                        u64 nl19 = m553;
                        u64 nl20 = (u64)((u64)l20 + 0x1);
                        u64 nl21 = v97;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    }
                }
                m572 = m562;
                m573 = 0.0f;
                m574 = 0.0f;
                m575 = 0.0f;
                m576 = 0.0f;
                m577 = 0.0f;
                m578 = 0.0f;
                m579 = 0.0f;
                m580 = m563;
            }
            m599 = m572;
            m600 = m573;
            m601 = m574;
            m602 = m575;
            m603 = m576;
            m604 = m577;
            m605 = m578;
            m606 = m579;
            m607 = m580;
        }
        u64 v98 = At<u64>(frame, 0x20);
        u64 m634;
        if (v98 == 0) {
            m634 = m607;
        } else {
            u64 r16 = Fn_71006C0238((frame + 0x8), v98);
            m634 = r16;
        }
        { (void)(m634); return; }
    }
}
