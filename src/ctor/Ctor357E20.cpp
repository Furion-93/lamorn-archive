// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D5FF4[] __asm__("g_71013D5FF4");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100195890(u64, void*, u64, void*, void*) __asm__("Fn_7100195890");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
Result Fn_InitCC5860(u64, void*, void*, void*, void*) __asm__("_Z10InitCC5860P9ObjCC5860PhS1_S1_S1_");

struct Obj357E20 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x270];
    u64 mUnk2A8;  // 0x2A8
};

Floats3f Fn_7100357E20(Obj357E20* self, u8* a1, f32 f0) __asm__("Fn_7100357E20");

// 0x7100357E20
Floats3f Fn_7100357E20(Obj357E20* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x2B8];
    u64 v0 = self->mUnk2A8;
    void* m4;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = v0;
    for (;;) {
        if (l2 == 0) {
            m4 = (u8*)self + 0xF38;
            break;
        } else {
            u64 v1 = At<u64>((void*)l2, 0x18);
            u64 v2 = At<u64>((void*)l2, 0x20);
            u64 v3 = At<u64>((void*)l2, 0x28);
            u64 t0 = (u64)(v1 + (u64)((s64)v3 >> 1));
            u64 m0;
            if ((((u32)v3 >> 0) & 1) == 0) {
                m0 = v2;
            } else {
                u64 v4 = At<u64>((void*)t0, 0x0);
                u64 t1 = (u64)((u8*)v4) + v2;
                u64 v5 = At<u64>((void*)t1, 0x0);
                m0 = v5;
            }
            u64 v6 = At<u64>((void*)l2, 0x10);
            u64 r0 = ((u64 (*)(u64, void*))m0)(t0, a1);
            if ((((u32)r0 >> 0) & 1) == 0) {
                f32 nl0 = 0.0f;
                u64 nl1 = r0;
                u64 nl2 = v6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = G_71013BFA7C;
                break;
            }
        }
    }
    u64 v7 = At<u64>(a1, 0x6F0268);
    At<u64>(loc8, 0x220) = 0x0;
    f32 v8 = At<f32>((void*)m4, 0x0);
    f32 v9 = At<f32>((void*)m4, 0x4);
    At<void*>(loc8, 0x230) = (loc8 + 0x1C);
    u64 v10 = self->mUnk20;
    At<u64>(loc8, 0x228) = 0x0;
    f32 v11 = At<f32>((void*)m4, 0x8);
    u64 v12 = At<u64>((void*)v7, 0x7B0);
    At<u32>(loc8, 0x10) = 0x0;
    At<u8>(loc8, 0x14) = 0x0;
    At<u32>(loc8, 0x18) = 0x0;
    u64 v13 = At<u64>((void*)v10, 0x38);
    new ((loc8 + 0x238)) Result(Fn_GuidSharedMap_Find(v12, G_71013D5FF4));
    u64 v14 = At<u64>(loc8, 0x238);
    u64 m10;
    if (v14 == 0) {
        m10 = v14;
    } else {
        u64 r2 = Fn_7100195890(v14, (u8*)self + 0x108, v13, (u8*)v13 + 0x30, (loc8 + 0x10));
        m10 = r2;
    }
    u64 v15 = At<u64>(loc8, 0x240);
    u32 m13;
    u32 t3 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t3;
    u64 m18;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v16 = At<u64>(loc8, 0x240);  // cold
        u64 v17 = At<u64>((void*)v16, 0x0);  // cold
        u64 v18 = At<u64>((void*)v17, 0x8);  // cold
        u64 r3 = ((u64 (*)(u64))v18)(v16);  // cold
        m18 = r3;  // cold
    } else {
        m18 = m10;
    }
    u64 v19 = self->mUnk30;
    u64 v20 = self->mUnk20;
    f32 v21 = At<f32>((void*)v19, 0xDA8);
    u64 v22 = At<u64>((void*)v20, 0x38);
    u64 v23 = (u64)(s32)At<u32>((void*)v20, 0xE8);
    f32 t6 = v21 * 0.0f;
    f32 v24 = At<f32>((void*)v22, 0x3C);
    f32 v25 = At<f32>((void*)v22, 0x40);
    f32 t7 = v21 + v25;
    f32 v26 = At<f32>((void*)v22, 0x44);
    u64 v27 = At<u64>((void*)v20, 0xF0);
    f32 t8 = t6 + v24;
    f32 t9 = t6 + v26;
    At<f32>(loc8, 0x4) = t8;
    At<f32>(loc8, 0x8) = t7;
    At<f32>(loc8, 0xC) = t9;
    u64 m26;
    u64 m33;
    if ((u32)v23 == 0) {
        m26 = v27;
        goto tail0;
    }
    {
        u64 t10 = (u64)(v23 << 2);
        u64 l3 = v27;
        u64 l4 = t10;
        for (;;) {
            u32 v28 = At<u32>((void*)l3, 0x0);
            if (v28 == 0x21C57D2Bu) {
                m26 = l3;
                goto tail0;
            } else {
                u64 t11 = (u64)(l4 - 0x4ull);
                if (l4 != 0x4ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    u64 nl4 = t11;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        m33 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t12 = (u64)&((f32*)(v27))[v23];
        u64 m29;
        if ((u8*)m26 == (u8*)t12) {
            m29 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v29 = At<u64>((void*)v20, 0xB0);
            u64 t13 = (u64)(m26 - v27);
            u64 t14 = (u64)(v29 + t13);
            m29 = t14;
        }
        m33 = m29;
    }
    tail1:;
    u32 v30 = At<u32>((void*)m33, 0x0);
    f32 m320;
    f32 m321;
    f32 m316;
    u64 m322;
    f32 m298;
    f32 m299;
    f32 m294;
    u64 m300;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v30, 0x21C57D2Bu);
    if (!ent0) {
        m298 = v8;
        m299 = v9;
        m294 = v11;
        m300 = m18;
    } else {
        f32 m276;
        f32 m277;
        f32 m272;
        u64 m278;
        f32 m254;
        f32 m255;
        f32 m250;
        u64 m256;
        f32 m236;
        f32 m237;
        f32 m232;
        u64 m238;
        f32 m218;
        f32 m219;
        f32 m214;
        u64 m220;
        u64 v31 = (u64)ent0;
        u64 r5 = 0x21C57D2Bu;
        u64 v38 = At<u64>(a1, 0x6F02B8);
        f32 m200;
        f32 m201;
        f32 m196;
        u64 m202;
        if (v38 == 0) {
            m200 = v8;
            m201 = v9;
            m196 = v11;
            m202 = r5;
        } else {
            u32 v39 = At<u32>((void*)v31, 0x140);
            f32 m182;
            f32 m183;
            f32 m178;
            u64 m184;
            f32 m164;
            f32 m165;
            f32 m160;
            u64 m166;
            u32* rec0 = FindRecord((RecordTable*)v38, v39);
            if (!rec0) {
                m164 = v8;
                m165 = v9;
                m160 = v11;
                m166 = r5;
            } else {
                f32 m146;
                f32 m147;
                f32 m142;
                u64 m148;
                u64 v40 = (u64)rec0;
                u64 v42 = (u64)(s32)At<u32>(loc8, 0x10);
                f32 m128;
                f32 m129;
                f32 m124;
                u64 m130;
                u64 v43 = At<u64>(loc8, 0x230);
                u64 t21 = (u64)(v42 << 2);
                u8* e10 = (u8*)((u64)((u8*)v43 + (t21)));
                if ((u8*)v43 == e10) {
                    m128 = v8;
                    m129 = v9;
                    m124 = v11;
                    m130 = r5;
                } else {
                    f32 m114;
                    f32 m115;
                    f32 m110;
                    u64 m116;
                    f32 l5 = v11;
                    f32 l6 = 0.0f;
                    f32 l7 = v8;
                    f32 l8 = v9;
                    u8* l9 = (u8*)(v43);
                    for (;;) {
                        u32 v44 = At<u32>(l9, 0x0);
                        f32 m97;
                        f32 m98;
                        f32 m101;
                        f32 m102;
                        u64 m103;
                        if ((u32)(v44 + 0x1u) == 0) {
                            m97 = l5;
                            m98 = l6;
                            m101 = l7;
                            m102 = l8;
                            m103 = 0x0;
                        } else {
                            u64 t22 = (u64)((u64)v44 & 0x1FFFFull);
                            u64 t23 = (u64)(t22 << 4);
                            u64 t24 = (u64)((u8*)a1 + 0x570160) + t23;
                            u64 v45 = At<u64>((void*)t24, 0x0);
                            f32 m85;
                            f32 m86;
                            f32 m89;
                            f32 m90;
                            u64 m91;
                            if (v45 == 0) {
                                m85 = l5;
                                m86 = l6;
                                m89 = l7;
                                m90 = l8;
                                m91 = 0x0;
                            } else {
                                u32 v46 = At<u32>((void*)v45, 0x18);
                                f32 m73;
                                f32 m74;
                                f32 m77;
                                f32 m78;
                                u64 m79;
                                if (v46 != v44) {
                                    m73 = l5;
                                    m74 = l6;
                                    m77 = l7;
                                    m78 = l8;
                                    m79 = 0x0;
                                } else {
                                    u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                    u32 t25 = (u32)(v47 & 0x6u);
                                    f32 m61;
                                    f32 m62;
                                    f32 m65;
                                    f32 m66;
                                    u64 m67;
                                    if (t25 != 0x2u) {
                                        m61 = l5;
                                        m62 = l6;
                                        m65 = l7;
                                        m66 = l8;
                                        m67 = 0x0;
                                    } else {
                                        u64 v48 = At<u64>((void*)v45, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x10);
                                        u64 r6 = ((u64 (*)(u64))v49)(v45);
                                        f32 m50;
                                        f32 m51;
                                        f32 m54;
                                        f32 m55;
                                        u64 m56;
                                        if ((u32)r6 != 0xCF8E059Eu) {
                                            m50 = l5;
                                            m51 = l6;
                                            m54 = l7;
                                            m55 = l8;
                                            m56 = r6;
                                        } else {
                                            At<u32>(loc8, 0x0) = 0x0;
                                            new ((loc8 + 0x238)) Result(Fn_InitCC5860(v45, (loc8 + 0x4), (u8*)v40 + 0x84, m4, (loc8 + 0x0)));
                                            u32 v50 = (u32)At<u8>(loc8, 0x244);
                                            f32 m44;
                                            f32 m45;
                                            f32 m46;
                                            f32 m47;
                                            if (v50 == 0) {
                                                m44 = l5;
                                                m45 = l6;
                                                m46 = l7;
                                                m47 = l8;
                                            } else {
                                                f32 v51 = At<f32>(loc8, 0x0);
                                                f32 m39;
                                                f32 m40;
                                                f32 m41;
                                                f32 m42;
                                                if (!(v51 > l6)) {
                                                    m39 = l5;
                                                    m40 = l6;
                                                    m41 = l7;
                                                    m42 = l8;
                                                } else {
                                                    f32 v52 = At<f32>(loc8, 0x238);
                                                    f32 v53 = At<f32>(loc8, 0x23C);
                                                    f32 v54 = At<f32>(loc8, 0x240);
                                                    m39 = v54;
                                                    m40 = v51;
                                                    m41 = v52;
                                                    m42 = v53;
                                                }
                                                m44 = m39;
                                                m45 = m40;
                                                m46 = m41;
                                                m47 = m42;
                                            }
                                            m50 = m44;
                                            m51 = m45;
                                            m54 = m46;
                                            m55 = m47;
                                            m56 = 0x0;
                                        }
                                        m61 = m50;
                                        m62 = m51;
                                        m65 = m54;
                                        m66 = m55;
                                        m67 = m56;
                                    }
                                    m73 = m61;
                                    m74 = m62;
                                    m77 = m65;
                                    m78 = m66;
                                    m79 = m67;
                                }
                                m85 = m73;
                                m86 = m74;
                                m89 = m77;
                                m90 = m78;
                                m91 = m79;
                            }
                            m97 = m85;
                            m98 = m86;
                            m101 = m89;
                            m102 = m90;
                            m103 = m91;
                        }
                        u8* nl9 = l9 + 0x4;
                        if ((u8*)nl9 != (u8*)e10) {
                            f32 nl5 = m97;
                            f32 nl6 = m98;
                            f32 nl7 = m101;
                            f32 nl8 = m102;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m114 = m101;
                            m115 = m102;
                            m110 = m97;
                            m116 = m103;
                            break;
                        }
                    }
                    m128 = m114;
                    m129 = m115;
                    m124 = m110;
                    m130 = m116;
                }
                m146 = m128;
                m147 = m129;
                m142 = m124;
                m148 = m130;
                m164 = m146;
                m165 = m147;
                m160 = m142;
                m166 = m148;
            }
            m182 = m164;
            m183 = m165;
            m178 = m160;
            m184 = m166;
            m200 = m182;
            m201 = m183;
            m196 = m178;
            m202 = m184;
        }
        m218 = m200;
        m219 = m201;
        m214 = m196;
        m220 = m202;
        m236 = m218;
        m237 = m219;
        m232 = m214;
        m238 = m220;
        m254 = m236;
        m255 = m237;
        m250 = m232;
        m256 = m238;
        m276 = m254;
        m277 = m255;
        m272 = m250;
        m278 = m256;
        m298 = m276;
        m299 = m277;
        m294 = m272;
        m300 = m278;
    }
    m320 = m298;
    m321 = m299;
    m316 = m294;
    m322 = m300;
    u64 v55 = At<u64>(loc8, 0x228);
    u64 m354;
    if (v55 != 0) {
        u64 v56 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v57 = At<u64>(G_710182C348, 0);  // cold
        u64 t27 = (u64)(v55 - v57);  // cold
        u64 t28 = (u64)(t27 >> 17);  // cold
        u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t30 = (u64)((u8*)v56) + t29;  // cold
        u64 v58 = At<u64>((void*)t30, 0x0);  // cold
        u64 v59 = G_710182C368;  // cold
        u64 t31 = (u64)((v58 == 0x0ull) ? v59 : v58);  // cold
        u64 m341;  // cold
        if (t31 == 0) {  // cold
            m341 = t31;  // cold
        } else {
            u64 v60 = At<u64>((void*)t31, 0x0);  // cold
            u64 v61 = At<u64>((void*)v60, 0x30);  // cold
            u64 r8 = ((u64 (*)(u64, u64, f32, f32, f32, f32))v61)(t31, v55, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
            m341 = r8;  // cold
        }
        m354 = m341;  // cold
    } else {
        m354 = m322;
    }
    return {m320, m321, m316};
}
