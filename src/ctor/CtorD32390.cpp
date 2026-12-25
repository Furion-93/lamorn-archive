// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv.py 98 % / 92 %, 0 different; only s0 notes: the original leaves the entry s0 at the return and at an
// indirect call (not computed there), InitGuidSlotHandle108120 takes no float, the caller fn_71003323E4
// writes s0 before reading it
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101776478[] __asm__("g_7101776478");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u8 G_7101783960[] __asm__("g_7101783960");
extern u8 G_7101783DD8[] __asm__("g_7101783DD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101822F90[] __asm__("g_7101822F90") __attribute__((aligned(8)));
extern u8 G_7101822F98[] __asm__("g_7101822F98") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018231A0[];  // GOT entry 0x71018231A0
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018238F8[];  // GOT entry 0x71018238F8
extern u8 G_7101823D98[] __asm__("g_7101823D98") __attribute__((aligned(8)));
extern u8 G_7101823DA0[] __asm__("g_7101823DA0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
Floats4f Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, void*) __asm__("Fn_710004A820");
void Fn_71000A1B58(u64, void*, void*) __asm__("Fn_71000A1B58");
Floats4f Fn_71001310E0(void*, u32, void*, void*) __asm__("Fn_71001310E0");
Result Fn_71001EA654(u64, u64, u32, u32, void*, void*, u32) __asm__("Fn_71001EA654");
Floats4f Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
Floats4f Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_InitGuidSlotHandle108120(void*, u64, u32) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
Floats4f Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Floats4f Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");
Floats4f Fn_memset(void*, int, u32) __asm__("memset");

struct ObjD32390 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
};

u64 GetD32390(ObjD32390* self, u8* a1, u8* a2, u64 a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D32390
u64 GetD32390(ObjD32390* self, u8* a1, u8* a2, u64 a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x650];
    u64 t0 = (u64)((u64)a2 + (u64)(s64)(s32)(u32)a4 * (u64)(s64)(s32)0x250u);
    u64 v0 = (u64)(s32)At<u32>((void*)t0, 0x230);
    f32 m8;
    u64 m16;
    f32 m9;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;
    u64 m733;
    if ((u32)v0 == 0) {
        m8 = f0;
        m16 = (u64)(u64)self;
        m9 = f1;
        m10 = f2;
        m11 = f3;
        m12 = f4;
        m13 = f5;
        m14 = f6;
        m15 = f7;
        goto tail0;
    }
    {
        u64 v1 = At<u64>((void*)t0, 0x238);
        u64 t1 = (u64)(v0 + (v0 << 1));
        u64 t2 = (u64)(t1 << 3);
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t2;
        u64 l3 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l3, 0x10);
            f32 m0;
            u64 m1;
            if (v2 == 0) {
                u32 v3 = (u32)At<u8>((void*)l3, 0x8);  // cold
                if (v3 == 0) {  // cold
                    m5 = l1;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>((void*)l3, 0x0);  // cold
                    u64 t3 = __atomic_load_n((u64*)((u8*)v4 + 0x38), __ATOMIC_ACQUIRE);  // cold
                    if (t3 == 0) {  // cold
                        m5 = l1;  // cold
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)t3, 0x0);  // cold
                        if (v5 == 0) {  // cold
                            m5 = l1;  // cold
                            break;
                        } else {
                            u64 r0 = Fn_AssetRef_Get(l3);  // cold
                            u64 v6 = At<u64>((void*)r0, 0x8);  // cold
                            At<u64>((void*)l3, 0x10) = v6;  // cold
                            if (v6 != 0) {  // cold
                                m0 = 0.0f;  // cold
                                m1 = r0;  // cold
                                goto tail1;  // cold
                            } else {
                                m5 = r0;  // cold
                                break;
                            }
                        }
                    }
                }
            } else {
                m0 = l0;
                m1 = l1;
                goto tail1;
            }
            tail1:;
            {
                u64 t4 = (u64)(l2 - 0x18ull);
                if (l2 != 0x18ull) {
                    f32 nl0 = m0;
                    u64 nl1 = m1;
                    u64 nl2 = t4;
                    u64 nl3 = (u64)((u64)l3 + 0x18);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m8 = m0;
                    m16 = m1;
                    m9 = 0.0f;
                    m10 = 0.0f;
                    m11 = 0.0f;
                    m12 = 0.0f;
                    m13 = 0.0f;
                    m14 = 0.0f;
                    m15 = 0.0f;
                    goto tail0;
                }
            }
        }
        m733 = m5;
        goto tail3;
    }
    tail0:;
    {
        u64 t5 = (u64)(s32)(u32)a4;
        u64 t6 = (u64)((u64)a2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x250u);
        u64 v7 = (u64)(s32)At<u32>((void*)t6, 0x248);
        f32 m36;
        f32 m37;
        f32 m38;
        f32 m39;
        f32 m40;
        f32 m41;
        f32 m42;
        f32 m43;
        u64 m44;
        u64 m698;
        if ((u32)v7 == 0) {
            m36 = m8;
            m37 = m9;
            m38 = m10;
            m39 = m11;
            m40 = m12;
            m41 = m13;
            m42 = m14;
            m43 = m15;
            m44 = m16;
            goto tail4;
        }
        {
            u64 v8 = At<u64>((void*)t6, 0x250);
            u64 t7 = (u64)(v7 + (v7 << 1));
            u64 t8 = (u64)(t7 << 3);
            u64 m33;
            f32 l4 = m8;
            u64 l5 = m16;
            u64 l6 = v8;
            u64 l7 = t8;
            for (;;) {
                u64 v9 = At<u64>((void*)l6, 0x10);
                f32 m28;
                u64 m29;
                if (v9 == 0) {
                    u32 v10 = (u32)At<u8>((void*)l6, 0x8);  // cold
                    if (v10 == 0) {  // cold
                        m33 = l5;  // cold
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)l6, 0x0);  // cold
                        u64 t9 = __atomic_load_n((u64*)((u8*)v11 + 0x38), __ATOMIC_ACQUIRE);  // cold
                        if (t9 == 0) {  // cold
                            m33 = l5;  // cold
                            break;
                        } else {
                            u64 v12 = At<u64>((void*)t9, 0x0);  // cold
                            if (v12 == 0) {  // cold
                                m33 = l5;  // cold
                                break;
                            } else {
                                u64 r1 = Fn_AssetRef_Get(l6);  // cold
                                u64 v13 = At<u64>((void*)r1, 0x8);  // cold
                                At<u64>((void*)l6, 0x10) = v13;  // cold
                                if (v13 != 0) {  // cold
                                    m28 = 0.0f;  // cold
                                    m29 = r1;  // cold
                                    goto tail5;  // cold
                                } else {
                                    m33 = r1;  // cold
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    m28 = l4;
                    m29 = l5;
                    goto tail5;
                }
                tail5:;
                {
                    u64 t10 = (u64)(l7 - 0x18ull);
                    if (l7 != 0x18ull) {
                        f32 nl4 = m28;
                        u64 nl5 = m29;
                        u64 nl6 = (u64)((u64)l6 + 0x18);
                        u64 nl7 = t10;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m36 = m28;
                        m37 = 0.0f;
                        m38 = 0.0f;
                        m39 = 0.0f;
                        m40 = 0.0f;
                        m41 = 0.0f;
                        m42 = 0.0f;
                        m43 = 0.0f;
                        m44 = m29;
                        goto tail4;
                    }
                }
            }
            m698 = m33;
            goto tail7;
        }
        tail4:;
        {
            u64 t11 = (u64)((u64)a2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x250u);
            u64 v14 = At<u64>((void*)t11, 0x1F8);
            u64 t12 = (u64)(t11 + 0x1F8ull);
            u64 m124;
            f32 m113;
            f32 m114;
            f32 m115;
            f32 m116;
            f32 m117;
            f32 m118;
            f32 m119;
            f32 m120;
            u64 m121;
            u64 m663;
            if (!(v14 == 0)) {
                m124 = v14;
                m113 = m36;
                m114 = m37;
                m115 = m38;
                m116 = m39;
                m117 = m40;
                m118 = m41;
                m119 = m42;
                m120 = m43;
                m121 = m44;
                goto tail8;
            }
            {
                u64 t13 = (u64)((u64)a2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x250u);
                u32 v15 = (u32)At<u8>((void*)t13, 0x1F0);
                u64 m102;
                if (v15 == 0) {
                    m102 = m44;
                } else {
                    u64 t14 = (u64)(t11 + 0x1E8ull);
                    u64 v16 = At<u64>((void*)t14, 0x0);
                    u64 t15 = __atomic_load_n((u64*)((u8*)v16 + 0x38), __ATOMIC_ACQUIRE);
                    u64 m83;
                    if (t15 == 0) {
                        m83 = t14;
                    } else {
                        u64 v17 = At<u64>((void*)t15, 0x0);
                        u64 m64;
                        if (v17 == 0) {
                            m64 = t14;
                        } else {
                            u64 r2 = Fn_AssetRef_Get(t14);
                            u64 v18 = At<u64>((void*)r2, 0x8);
                            At<u64>((void*)t12, 0x0) = v18;
                            if (v18 != 0) {
                                m124 = v18;
                                m113 = 0.0f;
                                m114 = 0.0f;
                                m115 = 0.0f;
                                m116 = 0.0f;
                                m117 = 0.0f;
                                m118 = 0.0f;
                                m119 = 0.0f;
                                m120 = 0.0f;
                                m121 = r2;
                                goto tail8;
                            }
                            m64 = r2;
                        }
                        m83 = m64;
                    }
                    m102 = m83;
                }
                m663 = m102;
                goto tail9;
            }
            tail8:;
            {
                u32 v19 = (u32)At<u8>((void*)m124, 0x2B);
                f32 m150;
                f32 m151;
                f32 m152;
                f32 m153;
                f32 m154;
                f32 m155;
                f32 m156;
                f32 m157;
                u64 m158;
                u64 m628;
                if (!(v19 == 0)) {
                    m150 = m113;
                    m151 = m114;
                    m152 = m115;
                    m153 = m116;
                    m154 = m117;
                    m155 = m118;
                    m156 = m119;
                    m157 = m120;
                    m158 = m121;
                    goto tail10;
                }
                {
                    u64 v20 = At<u64>((void*)m124, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u64 r3 = ((u64 (*)(u64))v22)(v20);
                    u64 m147;
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        m147 = r3;
                    } else {
                        u32 v23 = (u32)At<u8>((void*)m124, 0x20);
                        u64 m144;
                        u64 m141;
                        if (v23 == 0) {
                            m141 = r3;
                            goto tail11;
                        }
                        {
                            u64 v24 = At<u64>((void*)m124, 0x18);
                            if (v24 != 0) {
                                m141 = r3;
                                goto tail11;
                            }
                            u32 v25 = (u32)At<u8>((void*)m124, 0x10);
                            u64 m138;
                            if (v25 == 0) {
                                m138 = r3;
                            } else {
                                u64 v26 = At<u64>((void*)m124, 0x8);
                                u64 t16 = __atomic_load_n((u64*)((u8*)v26 + 0x38), __ATOMIC_ACQUIRE);
                                u64 m135;
                                if (t16 == 0) {
                                    m135 = (u64)((u64)m124 + 0x8);
                                } else {
                                    u64 v27 = At<u64>((void*)t16, 0x0);
                                    u64 m132;
                                    if (v27 == 0) {
                                        m132 = (u64)((u64)m124 + 0x8);
                                    } else {
                                        u64 r4 = Fn_AssetRef_Get((u64)((u64)m124 + 0x8));
                                        u64 v28 = At<u64>((void*)r4, 0x8);
                                        At<u64>((void*)m124, 0x18) = v28;
                                        if (!(v28 == 0)) {
                                            m141 = r4;
                                            goto tail11;
                                        }
                                        m132 = r4;
                                    }
                                    m135 = m132;
                                }
                                m138 = m135;
                            }
                            m144 = m138;
                            goto tail13;
                        }
                        tail11:;
                        {
                            At<u8>((void*)m124, 0x2B) = 0x1;
                            m150 = 0.0f;
                            m151 = 0.0f;
                            m152 = 0.0f;
                            m153 = 0.0f;
                            m154 = 0.0f;
                            m155 = 0.0f;
                            m156 = 0.0f;
                            m157 = 0.0f;
                            m158 = m141;
                            goto tail10;
                        }
                        tail13:;
                        m147 = m144;
                    }
                    m628 = m147;
                    goto tail14;
                }
                tail10:;
                {
                    u64 t17 = (u64)((u64)a2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x250u);
                    u64 v29 = At<u64>((void*)t17, 0x210);
                    u64 m593;
                    if (!(v29 == 0)) {
                        goto tail15;
                    }
                    {
                        u64 t18 = (u64)((u64)a2 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x250u);
                        u32 v30 = (u32)At<u8>((void*)t18, 0x208);
                        u64 m214;
                        if (v30 == 0) {
                            m214 = m158;
                        } else {
                            u64 t19 = (u64)(t17 + 0x200ull);
                            u64 v31 = At<u64>((void*)t19, 0x0);
                            u64 t20 = __atomic_load_n((u64*)((u8*)v31 + 0x38), __ATOMIC_ACQUIRE);
                            u64 m195;
                            if (t20 == 0) {
                                m195 = t19;
                            } else {
                                u64 v32 = At<u64>((void*)t20, 0x0);
                                u64 m176;
                                if (v32 == 0) {
                                    m176 = t19;
                                } else {
                                    u64 t21 = (u64)(t17 + 0x210ull);
                                    u64 r5 = Fn_AssetRef_Get(t19);
                                    u64 v33 = At<u64>((void*)r5, 0x8);
                                    At<u64>((void*)t21, 0x0) = v33;
                                    if (v33 != 0) {
                                        goto tail15;
                                    }
                                    m176 = r5;
                                }
                                m195 = m176;
                            }
                            m214 = m195;
                        }
                        m593 = m214;
                        goto tail16;
                    }
                    tail15:;
                    {
                        u64 v34 = (u64)(s8)self->mUnk0C;
                        u64 t22 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x2CCu);
                        u64 t23 = (u64)(t22 + 0x10ull);
                        Fn_memcpy((u64)(u64)(frame + 0x254), t23, 0x2C9);
                        u32 v35 = (u32)At<u8>((void*)t22, 0x2D9);
                        At<u32>(frame, 0x50) = 0xFFFFFFFE;
                        Floats4f r7 = Fn_memset((frame + 0x58), 0x0, 0x1F8);
                        u64 v36 = At<u64>(a1, 0x18);
                        At<f32>(frame, 0x1C) = f1;
                        At<u32>(frame, 0x14) = v35;
                        At<u64>(frame, 0x8) = a3;
                        u32 m296;
                        u64 m294;
                        u64 m298;
                        u32 m297;
                        u32 m295;
                        f32 m286;
                        if (v36 == 0) {
                            goto tail17;  // cold
                        }
                        {
                            u32 v37 = (u32)At<u16>((void*)v36, 0x1C);
                            u32 m279;
                            u64 m277;
                            u64 m281;
                            u32 m280;
                            u32 m278;
                            f32 m269;
                            if (v37 == 0) {
                                u32 v38 = (u32)At<u16>((void*)v36, 0x1E);  // cold
                                if (v38 != 0) {  // cold
                                    goto tail18;  // cold
                                } else {
                                    goto tail17;  // cold
                                }
                            } else {
                                goto tail18;
                            }
                            tail18:;
                            {
                                u32 v39 = At<u32>((void*)v36, 0x0);
                                At<u32>(frame, 0x50) = v39;
                                u32 v40 = At<u32>((void*)v36, 0x18);
                                u64 v41 = At<u64>((void*)v36, 0x8);
                                u64 v42 = At<u64>((void*)v36, 0x10);
                                At<u32>(frame, 0x68) = v40;
                                At<u64>(frame, 0x58) = v41;
                                At<u64>(frame, 0x60) = v42;
                                u32 m253;
                                if (v37 == 0) {
                                    m253 = 0x0;  // cold
                                } else {
                                    u32 m247;
                                    u64 l8 = 0x2C;
                                    u64 l9 = 0x20;
                                    for (;;) {
                                        u64 t24 = (u64)(v36 + l9);
                                        u64 t25 = (u64)((u64)(u64)((frame + 0x50)) + l9);
                                        u64 v43 = At<u64>((void*)t24, 0x0);
                                        u64 v44 = At<u64>((void*)t24, 0x8);
                                        At<u64>((void*)t25, 0x0) = v43;
                                        At<u64>((void*)t25, 0x8) = v44;
                                        u64 t26 = (u64)&((u64*)(v36))[l8];
                                        u64 v45 = At<u64>((void*)t26, 0x0);
                                        u64 t27 = (u64)((frame + 0x50)) + (l8 << 3);
                                        At<u64>((void*)t27, 0x0) = v45;
                                        u32 v46 = (u32)At<u16>((void*)v36, 0x1C);
                                        if ((u64)((u64)l8 - 0x2B) < (u64)v46) {
                                            u64 nl8 = (u64)((u64)l8 + 0x1);
                                            u64 nl9 = (u64)((u64)l9 + 0x10);
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m247 = v46;
                                            break;
                                        }
                                    }
                                    At<u16>(frame, 0x6C) = (u16)m247;
                                    m253 = m247;
                                }
                                u32 v47 = (u32)At<u16>((void*)v36, 0x1E);
                                f32 m259;
                                if (v47 != 0) {
                                    u32 t28 = (u32)(0x14u - v47);  // cold
                                    u64 l10 = (u64)t28;  // cold
                                    for (;;) {  // cold
                                        u64 t29 = (u64)((u64)((u64)v36 + 0x20) + ((u64)(u32)(u32)l10 << 4));  // cold
                                        u64 v48 = At<u64>((void*)t29, 0x0);  // cold
                                        u64 v49 = At<u64>((void*)t29, 0x8);  // cold
                                        u64 t30 = (u64)((u64)(u64)((frame + 0x70)) + ((u64)(u32)(u32)l10 << 4));  // cold
                                        At<u64>((void*)t30, 0x0) = v48;  // cold
                                        At<u64>((void*)t30, 0x8) = v49;  // cold
                                        u64 t31 = (u64)((u8*)v36 + 0x160) + ((u64)(u32)(u32)l10 << 3);  // cold
                                        u64 v50 = At<u64>((void*)t31, 0x0);  // cold
                                        u64 t32 = (u64)((frame + 0x1B0)) + ((u64)(u32)(u32)l10 << 3);  // cold
                                        At<u64>((void*)t32, 0x0) = v50;  // cold
                                        u32 t33 = (u32)((u32)l10 + 0x1u);  // cold
                                        if (t33 != 0x14u) {  // cold
                                            l10 = (u64)t33;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    f32 v51 = At<f32>(frame, 0x1C);  // cold
                                    u32 v52 = (u32)At<u16>((void*)v36, 0x1E);  // cold
                                    At<u16>(frame, 0x6E) = (u16)v52;  // cold
                                    m259 = v51;  // cold
                                } else {
                                    m259 = f1;
                                }
                                m279 = v39;
                                m277 = v41;
                                m281 = v42;
                                m280 = v40;
                                m278 = m253;
                                m269 = m259;
                            }
                            m296 = m279;
                            m294 = m277;
                            m298 = m281;
                            m297 = m280;
                            m295 = m278;
                            m286 = m269;
                            goto tail20;
                        }
                        tail17:;
                        {
                            m296 = 0xFFFFFFFE;
                            m294 = 0x0;
                            m298 = 0x0;
                            m297 = 0x0;
                            m295 = 0x0;
                            m286 = f1;
                        }
                        tail20:;
                        u64 v53 = At<u64>((void*)t12, 0x0);
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u32 m307;
                        u64 m305;
                        u64 m309;
                        u32 m308;
                        u32 m306;
                        if (v54 == 0) {
                            m307 = m296;
                            m305 = m294;
                            m309 = m298;
                            m308 = m297;
                            m306 = m295;
                        } else {
                            u32 m301;
                            if ((u32)(m296 + 0x2u) != 0) {
                                m301 = m296;
                            } else {
                                u32 v55 = At<u32>((void*)v54, 0x1C);
                                At<u32>(frame, 0x50) = v55;
                                m301 = v55;
                            }
                            u64 v56 = At<u64>((void*)v54, 0x8);
                            u64 v57 = At<u64>((void*)v54, 0x10);
                            u64 t34 = (u64)(m294 | v56);
                            u32 v58 = At<u32>((void*)v54, 0x18);
                            u64 t35 = (u64)(m298 | v57);
                            u32 t36 = (u32)(m297 | v58);
                            At<u64>(frame, 0x58) = t34;
                            At<u64>(frame, 0x60) = t35;
                            At<u32>(frame, 0x68) = t36;
                            u64 t37 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u32)m295 << 4));
                            u64 v59 = At<u64>((void*)v54, 0x8);
                            u64 v60 = At<u64>((void*)v54, 0x10);
                            At<u64>((void*)t37, 0x20) = v59;
                            At<u64>((void*)t37, 0x28) = v60;
                            u64 t38 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u32)m295 << 3));
                            u32 t39 = (u32)(m295 + 0x1u);
                            At<u16>(frame, 0x6C) = (u16)t39;
                            At<u64>((void*)t38, 0x160) = v54;
                            m307 = m301;
                            m305 = t34;
                            m309 = t35;
                            m308 = t36;
                            m306 = t39;
                        }
                        u64 v61 = At<u64>(G_7101823D98, 0);
                        u64 v62 = At<u64>((void*)v61, 0x500);
                        u32 m317;
                        u64 m315;
                        u64 m319;
                        u32 m318;
                        u32 m316;
                        if (v62 == 0) {
                            m317 = m307;
                            m315 = m305;
                            m319 = m309;
                            m318 = m308;
                            m316 = m306;
                        } else {
                            u32 m311;
                            if ((u32)(m307 + 0x2u) != 0) {
                                m311 = m307;
                            } else {
                                u32 v63 = At<u32>((void*)v62, 0x1C);
                                At<u32>(frame, 0x50) = v63;
                                m311 = v63;
                            }
                            u64 v64 = At<u64>((void*)v62, 0x8);
                            u64 v65 = At<u64>((void*)v62, 0x10);
                            u64 t40 = (u64)(m305 | v64);
                            u32 v66 = At<u32>((void*)v62, 0x18);
                            u64 t41 = (u64)(m309 | v65);
                            u32 t42 = (u32)(m308 | v66);
                            At<u64>(frame, 0x58) = t40;
                            At<u64>(frame, 0x60) = t41;
                            At<u32>(frame, 0x68) = t42;
                            u64 t43 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)m306 << 4));
                            u64 v67 = At<u64>((void*)v62, 0x8);
                            u64 v68 = At<u64>((void*)v62, 0x10);
                            At<u64>((void*)t43, 0x20) = v67;
                            At<u64>((void*)t43, 0x28) = v68;
                            u64 t44 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)m306 << 3));
                            u32 t45 = (u32)(m306 + 0x1u);
                            At<u16>(frame, 0x6C) = (u16)t45;
                            At<u64>((void*)t44, 0x160) = v62;
                            m317 = m311;
                            m315 = t40;
                            m319 = t41;
                            m318 = t42;
                            m316 = t45;
                        }
                        u64 v69 = At<u64>(G_7101823DA0, 0);
                        u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x1278);
                        u32 m336;
                        u32 m335;
                        u64 m334;
                        u64 m338;
                        u32 m337;
                        if ((u32)((u32)v70 + 0x1u) == 0) {
                            m336 = m317;
                            m335 = m316;
                            m334 = m315;
                            m338 = m319;
                            m337 = m318;
                        } else {
                            u64 t46 = (u64)(v69 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x30u);
                            u64 v71 = At<u64>((void*)t46, 0x11F0);
                            u32 m327;
                            u32 m326;
                            u64 m325;
                            u64 m329;
                            u32 m328;
                            if (v71 != 0) {
                                u32 m321;  // cold
                                if ((u32)(m317 + 0x2u) != 0) {  // cold
                                    m321 = m317;  // cold
                                } else {
                                    u32 v72 = At<u32>((void*)v71, 0x1C);  // cold
                                    At<u32>(frame, 0x50) = v72;  // cold
                                    m321 = v72;  // cold
                                }
                                u64 v73 = At<u64>((void*)v71, 0x8);  // cold
                                u64 v74 = At<u64>((void*)v71, 0x10);  // cold
                                u64 t47 = (u64)(m315 | v73);  // cold
                                u32 v75 = At<u32>((void*)v71, 0x18);  // cold
                                u64 t48 = (u64)(m319 | v74);  // cold
                                u32 t49 = (u32)(m318 | v75);  // cold
                                At<u64>(frame, 0x58) = t47;  // cold
                                At<u64>(frame, 0x60) = t48;  // cold
                                At<u32>(frame, 0x68) = t49;  // cold
                                u64 t50 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)m316 << 4));  // cold
                                u64 v76 = At<u64>((void*)v71, 0x8);  // cold
                                u64 v77 = At<u64>((void*)v71, 0x10);  // cold
                                At<u64>((void*)t50, 0x20) = v76;  // cold
                                At<u64>((void*)t50, 0x28) = v77;  // cold
                                u64 t51 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)m316 << 3));  // cold
                                u32 t52 = (u32)(m316 + 0x1u);  // cold
                                At<u16>(frame, 0x6C) = (u16)t52;  // cold
                                At<u64>((void*)t51, 0x160) = v71;  // cold
                                m327 = m321;  // cold
                                m326 = t52;  // cold
                                m325 = t47;  // cold
                                m329 = t48;  // cold
                                m328 = t49;  // cold
                            } else {
                                m327 = m317;
                                m326 = m316;
                                m325 = m315;
                                m329 = m319;
                                m328 = m318;
                            }
                            m336 = m327;
                            m335 = m326;
                            m334 = m325;
                            m338 = m329;
                            m337 = m328;
                        }
                        f32 t53 = __builtin_fabsf(f0);
                        At<f32>(frame, 0x18) = f0;
                        f32 v78 = At<f32>(G_71013BEEAC, 0);
                        void* m345;
                        u64 m346;
                        u64 m349;
                        u32 m347;
                        u32 m348;
                        if (t53 < v78) {
                            if (!((u32)(m336 + 0x2u) != 0)) {  // cold
                                u32 v79 = At<u32>(a2, 0x844);  // cold
                                At<u32>(frame, 0x50) = v79;  // cold
                            }
                            u64 v80 = At<u64>(a2, 0x830);  // cold
                            u64 t54 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)m335 << 4));  // cold
                            u64 v81 = At<u64>(a2, 0x838);  // cold
                            At<u64>((void*)t54, 0x20) = v80;  // cold
                            At<u64>((void*)t54, 0x28) = v81;  // cold
                            u32 v82 = At<u32>(a2, 0x840);  // cold
                            u64 t55 = (u64)(m334 | v80);  // cold
                            u64 t56 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)m335 << 3));  // cold
                            u64 t57 = (u64)(m338 | v81);  // cold
                            u32 t58 = (u32)(m335 + 0x1u);  // cold
                            At<u16>(frame, 0x6C) = (u16)t58;  // cold
                            At<u64>(frame, 0x58) = t55;  // cold
                            At<u64>(frame, 0x60) = t57;  // cold
                            At<void*>((void*)t56, 0x160) = (u8*)a2 + 0x828;  // cold
                            u32 t59 = (u32)(m337 | v82);  // cold
                            At<u32>(frame, 0x68) = t59;  // cold
                            m345 = a2;  // cold
                            m346 = t55;  // cold
                            m349 = t57;  // cold
                            m347 = t58;  // cold
                            m348 = t59;  // cold
                        } else {
                            m345 = a2;
                            m346 = m334;
                            m349 = m338;
                            m347 = m335;
                            m348 = m337;
                        }
                        u32 v83 = (u32)At<u8>((void*)m345, 0x7E0);
                        f32 t60 = ((u32)a4 == 0x0u) ? 1.0f : 0.5f;
                        f32 t61 = ((u32)a4 == 0x0u) ? 1.0f : 0.0f;
                        f32 t62 = __builtin_elementwise_fma(f2, 0.0f, 1.0f);
                        f32 t63 = 1.0f - t61;
                        f32 t64 = __builtin_elementwise_fma(t63, f2, t61);
                        f32 m352;
                        f32 m353;
                        f32 m354;
                        f32 m355;
                        if (v83 == 0) {
                            m352 = 0.0f;
                            m353 = t61;
                            m354 = t63;
                            m355 = r7.f3;
                        } else {
                            u64 v84 = At<u64>((void*)m345, 0x7A0);
                            u64 v85 = At<u64>((void*)v84, 0x0);
                            Floats4f r8 = ((Floats4f (*)(void*, f32, f32, f32))v85)((u8*)m345 + 0x7A0, 0.0f, t61, t63);
                            m352 = r8.f0;
                            m353 = r8.f1;
                            m354 = r8.f2;
                            m355 = r8.f3;
                        }
                        At<u8>((void*)m345, 0x7E0) = 0x1;
                        u64 v86 = (u64)Got_71018231E8;
                        Floats4f r9 = Fn_InitGuidSlotHandle108120((u8*)m345 + 0x7A0, v86, 0x0);
                        u64 v87 = At<u64>(G_7101822F90, 0);
                        u64 v88 = At<u64>((void*)m345, 0x7A8);
                        At<u32>((void*)m345, 0x7D8) = 0x3F800000;
                        At<u64>((void*)m345, 0x7C8) = 0x200000030;
                        u64 v89 = At<u64>((void*)m345, 0x7B0);
                        At<f32>((void*)m345, 0x7D0) = t60;
                        At<f32>((void*)m345, 0x7D4) = t64;
                        At<f32>((void*)m345, 0x7DC) = t62;
                        u64 t65 = (u64)(v88 | 0x1000000000000ull);
                        At<void*>((void*)m345, 0x7A0) = G_7101782DE8;
                        At<void*>((void*)m345, 0x7C0) = (u8*)v87 + 0x10;
                        u32 v90 = At<u32>((void*)m345, 0x7BC);
                        At<u64>((void*)m345, 0x7A8) = t65;
                        if ((u32)(v90 + 0x2u) != 0) {
                            At<u32>(frame, 0x50) = v90;  // cold
                        }
                        u64 t66 = (u64)(m346 | t65);
                        u64 t67 = (u64)(m349 | v89);
                        At<u64>(frame, 0x58) = t66;
                        At<u64>(frame, 0x60) = t67;
                        u32 v91 = At<u32>((void*)m345, 0x7B8);
                        u32 t68 = (u32)(m348 | v91);
                        At<u32>(frame, 0x68) = t68;
                        if (!((u32)(m347 & 0xFFFFu) == 0)) {
                            u64 t69 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)m347 << 3));
                            u64 t70 = (u64)((u64)m347 & 0xFFFFull);
                            u64 t71 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)m347 << 4));
                            u64 t72 = (u64)(t70 + 0x1ull);
                            u64 t73 = (u64)(t69 + 0x160ull);
                            u64 t74 = (u64)(t71 + 0x20ull);
                            u64 l11 = t72;
                            u64 l12 = t73;
                            u64 l13 = t74;
                            u64 l14 = t73;
                            u64 l15 = t74;
                            for (;;) {
                                u64 v92 = At<u64>((void*)l13, -0x10);
                                u64 v93 = At<u64>((void*)l15, -0x8);
                                At<u64>((void*)l15, 0x0) = v92;
                                At<u64>((void*)l15, 0x8) = v93;
                                u64 v94 = At<u64>((void*)l14, -0x8);
                                At<u64>((void*)l12, 0x0) = v94;
                                if ((u64)((u64)l11 - 0x1) > 0x1ull) {
                                    u64 nl11 = (u64)((u64)l11 - 0x1);
                                    u64 nl12 = (u64)((u64)l14 - 0x8);
                                    u64 nl13 = (u64)((u64)l13 - 0x10);
                                    u64 nl14 = (u64)((u64)l14 - 0x8);
                                    u64 nl15 = (u64)((u64)l13 - 0x10);
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u64>(frame, 0x70) = t65;
                        At<u64>(frame, 0x78) = v89;
                        u32 v95 = (u32)At<u8>((void*)m345, 0x890);
                        u32 t75 = (u32)(m347 + 0x1u);
                        At<void*>(frame, 0x1B0) = (u8*)m345 + 0x7A0;
                        At<u16>(frame, 0x6C) = (u16)t75;
                        f32 m376;
                        f32 m377;
                        f32 m378;
                        f32 m379;
                        if (v95 == 0) {
                            m376 = r9.f0;
                            m377 = r9.f1;
                            m378 = r9.f2;
                            m379 = r9.f3;
                        } else {
                            u64 v96 = At<u64>((void*)m345, 0x850);
                            u64 v97 = At<u64>((void*)v96, 0x0);
                            Floats4f r10 = ((Floats4f (*)(void*))v97)((u8*)m345 + 0x850);
                            m376 = r10.f0;
                            m377 = r10.f1;
                            m378 = r10.f2;
                            m379 = r10.f3;
                        }
                        At<u8>((void*)m345, 0x890) = 0x1;
                        u64 v98 = (u64)Got_71018231E8;
                        Floats4f r11 = Fn_InitGuidSlotHandle108120((u8*)m345 + 0x850, v98, 0x0);
                        u32 v99 = At<u32>((void*)m345, 0x86C);
                        At<void*>((void*)m345, 0x850) = G_7101782DE8;
                        u64 v100 = At<u64>((void*)m345, 0x860);
                        At<f32>((void*)m345, 0x880) = m286;
                        At<u64>((void*)m345, 0x884) = 0x0;
                        At<u64>((void*)m345, 0x878) = 0x200000025;
                        At<void*>((void*)m345, 0x870) = (u8*)v87 + 0x10;
                        u64 v101 = At<u64>((void*)m345, 0x858);
                        u64 t76 = (u64)(v101 | 0x2000000000ull);
                        At<u32>((void*)m345, 0x88C) = 0x0;
                        At<u64>((void*)m345, 0x858) = t76;
                        if ((u32)(v99 + 0x2u) != 0) {
                            At<u32>(frame, 0x50) = v99;  // cold
                        }
                        u64 v102 = At<u64>(frame, 0x58);
                        u64 v103 = At<u64>(frame, 0x60);
                        u32 v104 = At<u32>((void*)m345, 0x868);
                        u64 t77 = (u64)(v102 | t76);
                        u32 v105 = At<u32>(frame, 0x68);
                        u64 t78 = (u64)(v103 | v100);
                        At<u64>(frame, 0x58) = t77;
                        At<u64>(frame, 0x60) = t78;
                        u32 t79 = (u32)(v105 | v104);
                        At<u32>(frame, 0x68) = t79;
                        if (!((u32)(t75 & 0xFFFFu) == 0)) {
                            u64 t80 = (u64)((u64)t75 & 0xFFFFull);
                            u64 t81 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)t75 << 3));
                            u64 t82 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)(u16)t75 << 4));
                            u64 t83 = (u64)(t80 + 0x1ull);
                            u64 t84 = (u64)(t81 + 0x160ull);
                            u64 t85 = (u64)(t82 + 0x20ull);
                            u64 l16 = t83;
                            u64 l17 = t84;
                            u64 l18 = t85;
                            u64 l19 = t84;
                            u64 l20 = t85;
                            for (;;) {
                                u64 v106 = At<u64>((void*)l18, -0x10);
                                u64 v107 = At<u64>((void*)l20, -0x8);
                                At<u64>((void*)l20, 0x0) = v106;
                                At<u64>((void*)l20, 0x8) = v107;
                                u64 v108 = At<u64>((void*)l19, -0x8);
                                At<u64>((void*)l17, 0x0) = v108;
                                if ((u64)((u64)l16 - 0x1) > 0x1ull) {
                                    u64 nl16 = (u64)((u64)l16 - 0x1);
                                    u64 nl17 = (u64)((u64)l19 - 0x8);
                                    u64 nl18 = (u64)((u64)l18 - 0x10);
                                    u64 nl19 = (u64)((u64)l19 - 0x8);
                                    u64 nl20 = (u64)((u64)l18 - 0x10);
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u64>(frame, 0x70) = t76;
                        At<u64>(frame, 0x78) = v100;
                        u32 t86 = (u32)(m347 + 0x2u);
                        u64 t87 = (u64)(t6 + 0x248ull);
                        u64 t88 = (u64)(t6 + 0x250ull);
                        At<u16>(frame, 0x6C) = (u16)t86;
                        u64 v109 = At<u64>(frame, 0x8);
                        At<void*>(frame, 0x1B0) = (u8*)m345 + 0x850;
                        At<u64>(frame, 0x538) = 0x0;
                        u64 v110 = At<u64>((void*)v109, 0x260);
                        At<u64>(frame, 0x540) = 0xFFFFFFFF00000000;
                        At<u64>(frame, 0x548) = 0xFFFFFFFF;
                        At<u64>(frame, 0x530) = 0x0;
                        u32 v111 = (u32)At<u8>((void*)v110, 0x25);
                        u32 v112 = At<u32>((void*)v110, 0x20);
                        u32 v113 = At<u32>((void*)v110, 0x8);
                        u32 v114 = At<u32>((void*)v110, 0xC);
                        At<u64>(frame, 0x20) = v110;
                        At<u8>(frame, 0x38) = 0x0;
                        At<u8>(frame, 0x39) = (u8)v111;
                        At<u32>(frame, 0x28) = v113;
                        At<u32>(frame, 0x2C) = v114;
                        At<u32>(frame, 0x30) = 0x0;
                        At<u32>(frame, 0x34) = v112;
                        At<u32>(frame, 0x3C) = 0x1;
                        u64 v115 = At<u64>(G_710182E4F0, 0);
                        new ((frame + 0x520)) Result(Fn_71001EA654(v110, v115, (u64)v113, (u64)v114, (frame + 0x30), (frame + 0x38), 0x1));
                        u64 v116 = At<u64>(frame, 0x520);
                        u64 v117 = At<u64>(frame, 0x528);
                        u64 v118 = (u64)Got_7101822E08;
                        At<u64>(frame, 0x520) = 0x0;
                        At<u64>(frame, 0x528) = v118;
                        At<u64>(frame, 0x40) = v116;
                        At<u64>(frame, 0x48) = v117;
                        __atomic_add_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v119 = At<u64>(frame, 0x528);
                        u32 m403;
                        u32 t94 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m403 = t94;
                        f32 m404;
                        f32 m405;
                        f32 m406;
                        f32 m407;
                        if ((s32)m403 <= (s32)0x0u) {
                            u64 v120 = At<u64>(frame, 0x528);  // cold
                            u64 v121 = At<u64>((void*)v120, 0x0);  // cold
                            u64 v122 = At<u64>((void*)v121, 0x8);  // cold
                            Floats4f r13 = ((Floats4f (*)(u64))v122)(v120);  // cold
                            m404 = r13.f0;  // cold
                            m405 = r13.f1;  // cold
                            m406 = r13.f2;  // cold
                            m407 = r13.f3;  // cold
                        } else {
                            m404 = 0.0f;
                            m405 = 0.0f;
                            m406 = 0.0f;
                            m407 = 0.0f;
                        }
                        u32 v123 = (u32)At<u8>((void*)m345, 0x500);
                        f32 m413;
                        f32 m414;
                        f32 m415;
                        f32 m416;
                        if (v123 != 0) {
                            u64 v124 = At<u64>((void*)m345, 0x4A8);  // cold
                            u64 v125 = At<u64>((void*)v124, 0x0);  // cold
                            Floats4f r14 = ((Floats4f (*)(void*))v125)((u8*)m345 + 0x4A8);  // cold
                            m413 = r14.f0;  // cold
                            m414 = r14.f1;  // cold
                            m415 = r14.f2;  // cold
                            m416 = r14.f3;  // cold
                        } else {
                            m413 = m404;
                            m414 = m405;
                            m415 = m406;
                            m416 = m407;
                        }
                        At<u8>((void*)m345, 0x500) = 0x1;
                        u64 v126 = (u64)Got_71018231E8;
                        Floats4f r15 = Fn_InitGuidSlotHandle108120((u8*)m345 + 0x4A8, v126, 0x0);
                        At<void*>((void*)m345, 0x4A8) = G_7101776478;
                        Floats4f r16 = Fn_71001310E0((u8*)m345 + 0x4C8, 0x19, (frame + 0x40), (frame + 0x530));
                        u64 v127 = (u64)(s32)At<u32>((void*)m345, 0x4D0);
                        At<u64>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0x28) = 0x0;
                        u64 t97 = (u64)(v127 >> 3);
                        u64 t98 = (u64)(0x1ull << (v127 & 63));
                        u64 t99 = (u64)(t97 & 0x1FFFFFFFFFFFFFF8ull);
                        u64 t100 = (u64)((frame + 0x20)) + t99;
                        u64 v128 = At<u64>((void*)t100, 0x0);
                        u64 t101 = (u64)(v128 | t98);
                        u64 t102 = (u64)((frame + 0x20)) + t99;
                        At<u64>((void*)t102, 0x0) = t101;
                        u64 v129 = At<u64>((void*)m345, 0x4B0);
                        u64 v130 = At<u64>((void*)m345, 0x4B8);
                        u64 v131 = At<u64>(frame, 0x20);
                        u64 v132 = At<u64>(frame, 0x28);
                        u64 t103 = (u64)(v129 | v131);
                        u32 v133 = At<u32>(frame, 0x50);
                        u64 t104 = (u64)(v130 | v132);
                        At<u64>((void*)m345, 0x4B0) = t103;
                        At<u64>((void*)m345, 0x4B8) = t104;
                        if (!((u32)(v133 + 0x2u) != 0)) {
                            u32 v134 = At<u32>((void*)m345, 0x4C4);
                            At<u32>(frame, 0x50) = v134;
                        }
                        u64 v135 = At<u64>(frame, 0x58);
                        u64 v136 = At<u64>(frame, 0x60);
                        u64 t105 = (u64)(v135 | t103);
                        u32 v137 = (u32)At<u16>(frame, 0x6C);
                        u64 t106 = (u64)(v136 | t104);
                        u32 v138 = At<u32>((void*)m345, 0x4C0);
                        At<u64>(frame, 0x58) = t105;
                        At<u64>(frame, 0x60) = t106;
                        u64 t107 = (u64)((u64)(u64)((frame + 0x70)) + ((u64)v137 << 4));
                        u32 v139 = At<u32>(frame, 0x68);
                        At<u64>((void*)t107, 0x0) = t103;
                        At<u64>((void*)t107, 0x8) = t104;
                        u64 v140 = At<u64>(frame, 0x48);
                        u64 t108 = (u64)((frame + 0x1B0)) + ((u64)v137 << 3);
                        At<void*>((void*)t108, 0x0) = (u8*)m345 + 0x4A8;
                        u32 t109 = (u32)(v139 | v138);
                        At<u32>(frame, 0x68) = t109;
                        u32 t110 = (u32)(v137 + 0x1u);
                        At<u16>(frame, 0x6C) = (u16)t110;
                        u32 m424;
                        u32 t112 = __atomic_sub_fetch((u32*)((u8*)v140 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m424 = t112;
                        f32 m426;
                        f32 m427;
                        f32 m428;
                        if ((s32)m424 <= (s32)0x0u) {
                            u64 v141 = At<u64>(frame, 0x48);  // cold
                            u64 v142 = At<u64>((void*)v141, 0x0);  // cold
                            u64 v143 = At<u64>((void*)v142, 0x8);  // cold
                            Floats4f r17 = ((Floats4f (*)(u64))v143)(v141);  // cold
                            m426 = r17.f1;  // cold
                            m427 = r17.f2;  // cold
                            m428 = r17.f3;  // cold
                        } else {
                            m426 = r16.f1;
                            m427 = r16.f2;
                            m428 = r16.f3;
                        }
                        u32 v144 = At<u32>((void*)t87, 0x0);
                        f32 m471;
                        f32 m472;
                        if (v144 == 0) {
                            m471 = m427;
                            m472 = m428;
                        } else {
                            f32 t115 = (f32)(s32)v144;
                            u32 t116 = (u32)(v144 - 0x1u);
                            u64 v145 = At<u64>((void*)t88, 0x0);
                            f32 t117 = t115 * f2;
                            u32 t118 = (u32)(__builtin_floorf(t117) != __builtin_floorf(t117) ? 0 : __builtin_floorf(t117) <= 0.0 ? (u32)0 : __builtin_floorf(t117) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t117));
                            u32 t119 = (u32)((t116 < t118) ? t116 : t118);
                            u64 t120 = (u64)(v145 + (u64)(u64)(u32)t119 * (u64)(u64)(u32)0x18u);
                            u32 v146 = (u32)At<u8>((void*)m345, 0x610);
                            f32 m437;
                            f32 m438;
                            f32 m439;
                            f32 m440;
                            if (v146 == 0) {
                                m437 = t117;
                                m438 = m426;
                                m439 = m427;
                                m440 = m428;
                            } else {
                                u64 v147 = At<u64>((void*)m345, 0x590);
                                u64 v148 = At<u64>((void*)v147, 0x0);
                                Floats4f r18 = ((Floats4f (*)(void*, f32))v148)((u8*)m345 + 0x590, t117);
                                m437 = r18.f0;
                                m438 = r18.f1;
                                m439 = r18.f2;
                                m440 = r18.f3;
                            }
                            At<u8>((void*)m345, 0x610) = 0x1;
                            u64 v149 = (u64)Got_71018231E8;
                            Floats4f r19 = Fn_InitGuidSlotHandle108120((u8*)m345 + 0x590, v149, 0x0);
                            At<void*>((void*)m345, 0x590) = G_7101783DD8;
                            At<u64>((void*)m345, 0x5B8) = 0x100000018;
                            u64 v150 = At<u64>(G_7101822F98, 0);
                            At<u8>((void*)m345, 0x5C0) = 0x0;
                            At<void*>((void*)m345, 0x5B0) = (u8*)v150 + 0x10;
                            Floats4f r20 = Fn_AssetRef_C1ERKS_((u8*)m345 + 0x5C8, t120);
                            u64 t121 = (u64)(v145 + (u64)(u64)(u32)t119 * (u64)(u64)(u32)0x18u);
                            u64 v151 = At<u64>((void*)t121, 0x10);
                            At<u64>((void*)m345, 0x5E0) = 0x0;
                            At<u64>((void*)m345, 0x5E8) = v118;
                            At<u64>((void*)m345, 0x5D8) = v151;
                            __atomic_add_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v152 = (u32)At<u8>((void*)m345, 0x5D0);
                            At<u64>((void*)m345, 0x5F8) = 0x0;
                            At<u64>((void*)m345, 0x5F0) = 0x100000000;
                            At<u64>((void*)m345, 0x600) = 0xFFFFFFFF00000000;
                            At<u64>((void*)m345, 0x608) = 0xFFFFFFFF;
                            f32 m453;
                            f32 m454;
                            if (v152 != 0) {
                                m453 = r20.f2;
                                m454 = r20.f3;
                            } else {
                                u64 v153 = At<u64>((void*)m345, 0x5C8);
                                Floats4f r21 = Fn_AcquireAsset(v153);
                                At<u8>((void*)m345, 0x5D0) = 0x1;
                                m453 = r21.f2;
                                m454 = r21.f3;
                            }
                            u64 v154 = (u64)(s32)At<u32>((void*)m345, 0x5B8);
                            At<u64>(frame, 0x538) = 0x0;
                            At<u64>(frame, 0x530) = 0x0;
                            u64 t126 = (u64)(v154 >> 3);
                            u64 t127 = (u64)(0x1ull << (v154 & 63));
                            u64 t128 = (u64)(t126 & 0x1FFFFFFFFFFFFFF8ull);
                            u64 t129 = (u64)((frame + 0x530)) + t128;
                            u64 v155 = At<u64>((void*)t129, 0x0);
                            u64 t130 = (u64)(v155 | t127);
                            u64 t131 = (u64)((frame + 0x530)) + t128;
                            At<u64>((void*)t131, 0x0) = t130;
                            u64 v156 = At<u64>((void*)m345, 0x598);
                            u64 v157 = At<u64>((void*)m345, 0x5A0);
                            u64 v158 = At<u64>(frame, 0x530);
                            u64 v159 = At<u64>(frame, 0x538);
                            u64 t132 = (u64)(v156 | v158);
                            u64 t133 = (u64)(v157 | v159);
                            u32 v160 = At<u32>((void*)m345, 0x5AC);
                            At<u64>((void*)m345, 0x598) = t132;
                            At<u64>((void*)m345, 0x5A0) = t133;
                            if ((u32)(v160 + 0x2u) != 0) {
                                At<u32>(frame, 0x50) = v160;  // cold
                            }
                            u64 v161 = At<u64>(frame, 0x58);
                            u64 v162 = At<u64>(frame, 0x60);
                            u64 t134 = (u64)(v161 | t132);
                            u32 v163 = At<u32>((void*)m345, 0x5A8);
                            u32 v164 = At<u32>(frame, 0x68);
                            u64 t135 = (u64)(v162 | t133);
                            At<u64>(frame, 0x58) = t134;
                            At<u64>(frame, 0x60) = t135;
                            u32 t136 = (u32)(v164 | v163);
                            At<u32>(frame, 0x68) = t136;
                            u32 v165 = (u32)At<u16>(frame, 0x6C);
                            if (!((u64)v165 == 0)) {
                                u64 t137 = (u64)((u64)v165 + 0x1ull);
                                u64 t138 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)v165 << 3));
                                u64 t139 = (u64)((u64)(u64)((frame + 0x50)) + ((u64)v165 << 4));
                                u64 t140 = (u64)(t138 + 0x160ull);
                                u64 t141 = (u64)(t139 + 0x20ull);
                                u64 l21 = t137;
                                u64 l22 = t140;
                                u64 l23 = t141;
                                u64 l24 = t140;
                                u64 l25 = t141;
                                for (;;) {
                                    u64 v166 = At<u64>((void*)l23, -0x10);
                                    u64 v167 = At<u64>((void*)l25, -0x8);
                                    At<u64>((void*)l25, 0x0) = v166;
                                    At<u64>((void*)l25, 0x8) = v167;
                                    u64 v168 = At<u64>((void*)l24, -0x8);
                                    At<u64>((void*)l22, 0x0) = v168;
                                    if ((u64)((u64)l21 - 0x1) > 0x1ull) {
                                        u64 nl21 = (u64)((u64)l21 - 0x1);
                                        u64 nl22 = (u64)((u64)l24 - 0x8);
                                        u64 nl23 = (u64)((u64)l23 - 0x10);
                                        u64 nl24 = (u64)((u64)l24 - 0x8);
                                        u64 nl25 = (u64)((u64)l23 - 0x10);
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            At<u64>(frame, 0x70) = t132;
                            At<u64>(frame, 0x78) = t133;
                            u32 t142 = (u32)(v165 + 0x1u);
                            At<void*>(frame, 0x1B0) = (u8*)m345 + 0x590;
                            At<u16>(frame, 0x6C) = (u16)t142;
                            m471 = m453;
                            m472 = m454;
                        }
                        u32 v169 = (u32)At<u8>((void*)m345, 0x6C0);
                        f32 t143 = __builtin_elementwise_fma(m286, 5.0f, 0.0f);
                        f32 t144 = __builtin_elementwise_fma(m286, 0.0f, 1.0f);
                        f32 t145 = 1.0f - m286;
                        f32 t146 = __builtin_elementwise_fma(m286, 3.0f, 0.0f);
                        f32 m491;
                        f32 m492;
                        if (v169 == 0) {
                            m491 = m471;
                            m492 = m472;
                        } else {
                            u64 v170 = At<u64>((void*)m345, 0x680);
                            u64 v171 = At<u64>((void*)v170, 0x0);
                            Floats4f r22 = ((Floats4f (*)(void*, f32, f32))v171)((u8*)m345 + 0x680, 3.0f, m286);
                            m491 = r22.f2;
                            m492 = r22.f3;
                        }
                        f32 v172 = At<f32>(frame, 0x1C);
                        At<u8>((void*)m345, 0x6C0) = 0x1;
                        f32 v173 = At<f32>(G_71013BEA00, 0);
                        u64 v174 = (u64)Got_71018231E8;
                        f32 t147 = __builtin_elementwise_fma(v172, -5.0f, 0.0f);
                        f32 t148 = __builtin_elementwise_fma(v172, 0.5f, 0.0f);
                        Floats4f r23 = Fn_InitGuidSlotHandle108120((u8*)m345 + 0x680, v174, 0x0);
                        At<void*>((void*)m345, 0x680) = G_7101782DE8;
                        At<u64>((void*)m345, 0x6A8) = 0x200000033;
                        u64 v175 = At<u64>(G_7101822F90, 0);
                        u64 v176 = At<u64>((void*)m345, 0x688);
                        u32 v177 = (u32)At<u8>((void*)m345, 0x708);
                        At<f32>((void*)m345, 0x6B0) = t146;
                        At<f32>((void*)m345, 0x6B4) = t143;
                        At<f32>((void*)m345, 0x6B8) = t144;
                        u64 t149 = (u64)(v176 | 0x8000000000000ull);
                        At<f32>((void*)m345, 0x6BC) = t145;
                        At<void*>((void*)m345, 0x6A0) = (u8*)v175 + 0x10;
                        At<u64>((void*)m345, 0x688) = t149;
                        f32 m506;
                        f32 m507;
                        f32 m508;
                        if (v177 == 0) {
                            m506 = r23.f1;
                            m507 = r23.f2;
                            m508 = r23.f3;
                        } else {
                            u64 v178 = At<u64>((void*)m345, 0x6C8);
                            u64 v179 = At<u64>((void*)v178, 0x0);
                            Floats4f r24 = ((Floats4f (*)(void*))v179)((u8*)m345 + 0x6C8);
                            m506 = r24.f1;
                            m507 = r24.f2;
                            m508 = r24.f3;
                        }
                        f32 v180 = At<f32>(frame, 0x1C);
                        At<u8>((void*)m345, 0x708) = 0x1;
                        u64 v181 = (u64)Got_71018231E8;
                        f32 t150 = __builtin_elementwise_fma(v180, v173, 0.0f);
                        Floats4f r25 = Fn_InitGuidSlotHandle108120((u8*)m345 + 0x6C8, v181, 0x0);
                        At<void*>((void*)m345, 0x6C8) = G_7101782DE8;
                        At<void*>((void*)m345, 0x6E8) = (u8*)v175 + 0x10;
                        At<f32>((void*)m345, 0x6F8) = t145;
                        u64 v182 = At<u64>((void*)m345, 0x6D0);
                        At<f32>((void*)m345, 0x6FC) = t143;
                        u64 t151 = (u64)(v182 | 0x10000000000000ull);
                        At<u64>((void*)m345, 0x6F0) = 0x200000034;
                        At<f32>((void*)m345, 0x700) = t147;
                        At<f32>((void*)m345, 0x704) = t148;
                        u64 v183 = At<u64>(G_7101823D98, 0);
                        u32 v184 = (u32)At<u8>((void*)m345, 0x750);
                        f32 v185 = At<f32>((void*)v183, 0x4);
                        At<u64>((void*)m345, 0x6D0) = t151;
                        f32 m513;
                        f32 m514;
                        f32 m515;
                        f32 m516;
                        if (v184 == 0) {
                            m513 = r25.f0;
                            m514 = r25.f1;
                            m515 = r25.f2;
                            m516 = r25.f3;
                        } else {
                            u64 v186 = At<u64>((void*)m345, 0x710);
                            u64 v187 = At<u64>((void*)v186, 0x0);
                            Floats4f r26 = ((Floats4f (*)(void*))v187)((u8*)m345 + 0x710);
                            m513 = r26.f0;
                            m514 = r26.f1;
                            m515 = r26.f2;
                            m516 = r26.f3;
                        }
                        At<u8>((void*)m345, 0x750) = 0x1;
                        u64 v188 = (u64)Got_71018231E8;
                        Floats4f r27 = Fn_InitGuidSlotHandle108120((u8*)m345 + 0x710, v188, 0x0);
                        u32 v189 = At<u32>(frame, 0x50);
                        At<void*>((void*)m345, 0x710) = G_7101782DE8;
                        At<f32>((void*)m345, 0x740) = t150;
                        At<f32>((void*)m345, 0x744) = t148;
                        At<u64>((void*)m345, 0x738) = 0x200000035;
                        At<void*>((void*)m345, 0x730) = (u8*)v175 + 0x10;
                        u64 v190 = At<u64>((void*)m345, 0x718);
                        u64 t152 = (u64)(v190 | 0x20000000000000ull);
                        At<f32>((void*)m345, 0x748) = t150;
                        At<f32>((void*)m345, 0x74C) = v185;
                        At<u64>((void*)m345, 0x718) = t152;
                        u32 m521;
                        if ((u32)(v189 + 0x2u) != 0) {
                            m521 = v189;
                        } else {
                            u32 v191 = At<u32>((void*)m345, 0x69C);
                            At<u32>(frame, 0x50) = v191;
                            m521 = v191;
                        }
                        u64 v192 = At<u64>((void*)m345, 0x688);
                        u64 v193 = At<u64>((void*)m345, 0x690);
                        u64 v194 = At<u64>(frame, 0x58);
                        u64 v195 = At<u64>(frame, 0x60);
                        u64 t153 = (u64)(v194 | v192);
                        u32 v196 = At<u32>((void*)m345, 0x698);
                        u32 v197 = At<u32>(frame, 0x68);
                        u64 t154 = (u64)(v195 | v193);
                        At<u64>(frame, 0x58) = t153;
                        At<u64>(frame, 0x60) = t154;
                        f32 v198 = At<f32>(frame, 0x18);
                        u32 t155 = (u32)(v197 | v196);
                        u32 v199 = (u32)At<u16>(frame, 0x6C);
                        u64 t156 = (u64)((u64)(u64)((frame + 0x70)) + ((u64)v199 << 4));
                        At<u64>((void*)t156, 0x0) = v192;
                        At<u64>((void*)t156, 0x8) = v193;
                        u64 v200 = At<u64>((void*)m345, 0x720);
                        u32 t157 = (u32)(v199 + 0x1u);
                        u64 t158 = (u64)((frame + 0x1B0)) + ((u64)v199 << 3);
                        At<void*>((void*)t158, 0x0) = (u8*)m345 + 0x680;
                        u32 m522;
                        if ((u32)(m521 + 0x2u) != 0) {
                            m522 = m521;
                        } else {
                            u32 v201 = At<u32>((void*)m345, 0x6E4);
                            At<u32>(frame, 0x50) = v201;
                            m522 = v201;
                        }
                        u64 v202 = At<u64>((void*)m345, 0x6D0);
                        u64 t159 = (u64)((u64)t157 & 0xFFFFull);
                        u64 t160 = (u64)((u64)(u64)((frame + 0x70)) + ((u64)(u16)t157 << 4));
                        u64 v203 = At<u64>((void*)m345, 0x6D8);
                        u64 t161 = (u64)(v202 | t153);
                        u32 v204 = At<u32>((void*)m345, 0x6E0);
                        u64 t162 = (u64)(v203 | t154);
                        u32 t163 = (u32)(v204 | t155);
                        At<u64>((void*)t160, 0x0) = v202;
                        At<u64>((void*)t160, 0x8) = v203;
                        u32 t164 = (u32)(v199 + 0x2u);
                        u64 t165 = (u64)((frame + 0x1B0)) + (t159 << 3);
                        At<void*>((void*)t165, 0x0) = (u8*)m345 + 0x6C8;
                        if (!((u32)(m522 + 0x2u) != 0)) {
                            u32 v205 = At<u32>((void*)m345, 0x72C);
                            At<u32>(frame, 0x50) = v205;
                        }
                        u32 v206 = At<u32>((void*)m345, 0x728);
                        u64 t166 = (u64)((u64)t164 & 0xFFFFull);
                        u64 t167 = (u64)((u64)(u64)((frame + 0x70)) + ((u64)(u16)t164 << 4));
                        At<u64>((void*)t167, 0x0) = t152;
                        At<u64>((void*)t167, 0x8) = v200;
                        u64 t168 = (u64)(t152 | t161);
                        u64 t169 = (u64)(v200 | t162);
                        At<u64>(frame, 0x58) = t168;
                        At<u64>(frame, 0x60) = t169;
                        u32 t170 = (u32)(v206 | t163);
                        u64 t171 = (u64)((frame + 0x1B0)) + (t166 << 3);
                        At<void*>((void*)t171, 0x0) = (u8*)m345 + 0x710;
                        At<u32>(frame, 0x68) = t170;
                        u32 t172 = (u32)(v199 + 0x3u);
                        At<u16>(frame, 0x6C) = (u16)t172;
                        f32 m542;
                        f32 m543;
                        f32 m544;
                        f32 m545;
                        if (v198 < 1.0f) {
                            u32 v207 = (u32)At<u8>((void*)m345, 0x798);  // cold
                            f32 m524;  // cold
                            f32 m525;  // cold
                            f32 m526;  // cold
                            f32 m527;  // cold
                            if (v207 == 0) {  // cold
                                m524 = 1.0f;  // cold
                                m525 = r27.f1;  // cold
                                m526 = r27.f2;  // cold
                                m527 = r27.f3;  // cold
                            } else {
                                u64 v208 = At<u64>((void*)m345, 0x758);  // cold
                                u64 v209 = At<u64>((void*)v208, 0x0);  // cold
                                Floats4f r28 = ((Floats4f (*)(void*, f32))v209)((u8*)m345 + 0x758, 1.0f);  // cold
                                m524 = r28.f0;  // cold
                                m525 = r28.f1;  // cold
                                m526 = r28.f2;  // cold
                                m527 = r28.f3;  // cold
                            }
                            At<u8>((void*)m345, 0x798) = 0x1;  // cold
                            u64 v210 = (u64)Got_71018231E8;  // cold
                            Floats4f r29 = Fn_InitGuidSlotHandle108120((u8*)m345 + 0x758, v210, 0x0);  // cold
                            u32 v211 = At<u32>(frame, 0x50);  // cold
                            At<void*>((void*)m345, 0x758) = G_7101782DE8;  // cold
                            u64 v212 = At<u64>((void*)m345, 0x768);  // cold
                            At<f32>((void*)m345, 0x788) = v198;  // cold
                            At<u64>((void*)m345, 0x78C) = 0x0;  // cold
                            At<u64>((void*)m345, 0x780) = 0x200000023;  // cold
                            At<void*>((void*)m345, 0x778) = (u8*)v175 + 0x10;  // cold
                            u64 v213 = At<u64>((void*)m345, 0x760);  // cold
                            u64 t173 = (u64)(v213 | 0x800000000ull);  // cold
                            At<u32>((void*)m345, 0x794) = 0x0;  // cold
                            At<u64>((void*)m345, 0x760) = t173;  // cold
                            if (!((u32)(v211 + 0x2u) != 0)) {  // cold
                                u32 v214 = At<u32>((void*)m345, 0x774);  // cold
                                At<u32>(frame, 0x50) = v214;  // cold
                            }
                            u32 v215 = (u32)At<u16>(frame, 0x6C);  // warm 1
                            u64 t174 = (u64)((u64)(u64)((frame + 0x70)) + ((u64)v215 << 4));  // warm 1
                            u64 v216 = At<u64>(frame, 0x58);  // warm 1
                            u64 v217 = At<u64>(frame, 0x60);  // warm 1
                            u64 t175 = (u64)(v216 | t173);  // warm 1
                            At<u64>((void*)t174, 0x0) = t173;  // warm 1
                            At<u64>((void*)t174, 0x8) = v212;  // warm 1
                            u64 t176 = (u64)(v217 | v212);  // warm 1
                            u32 v218 = At<u32>((void*)m345, 0x770);  // warm 1
                            u64 t177 = (u64)((frame + 0x1B0)) + ((u64)v215 << 3);  // warm 1
                            At<void*>((void*)t177, 0x0) = (u8*)m345 + 0x758;  // warm 1
                            At<u64>(frame, 0x58) = t175;  // warm 1
                            At<u64>(frame, 0x60) = t176;  // warm 1
                            u32 v219 = At<u32>(frame, 0x68);  // warm 1
                            u32 t178 = (u32)(v219 | v218);  // warm 1
                            At<u32>(frame, 0x68) = t178;  // warm 1
                            u32 t179 = (u32)(v215 + 0x1u);  // warm 1
                            At<u16>(frame, 0x6C) = (u16)t179;  // warm 1
                            m542 = r29.f0;  // warm 1
                            m543 = r29.f1;  // warm 1
                            m544 = r29.f2;  // warm 1
                            m545 = r29.f3;  // warm 1
                        } else {
                            m542 = 1.0f;
                            m543 = r27.f1;
                            m544 = r27.f2;
                            m545 = r27.f3;
                        }
                        u32 v220 = (u32)At<u8>((void*)v183, 0x0);
                        u32 v221 = (u32)At<u8>((void*)m345, 0x820);
                        f32 m560;
                        f32 m561;
                        f32 m562;
                        f32 m563;
                        if (v221 == 0) {
                            m560 = m542;
                            m561 = m543;
                            m562 = m544;
                            m563 = m545;
                        } else {
                            u64 v222 = At<u64>((void*)m345, 0x7E8);
                            u64 v223 = At<u64>((void*)v222, 0x0);
                            Floats4f r30 = ((Floats4f (*)(void*, f32))v223)((u8*)m345 + 0x7E8, JUNK_S(0));
                            m560 = r30.f0;
                            m561 = r30.f1;
                            m562 = r30.f2;
                            m563 = r30.f3;
                        }
                        At<u8>((void*)m345, 0x820) = 0x1;
                        u64 v224 = (u64)Got_71018231E8;
                        Fn_InitGuidSlotHandle108120((u8*)m345 + 0x7E8, v224, 0x0);
                        u64 v225 = (u64)Got_71018231A0;
                        u64 v226 = At<u64>((void*)m345, 0x7F8);
                        u64 v227 = At<u64>((void*)m345, 0x7F0);
                        At<void*>((void*)m345, 0x7E8) = G_7101783960;
                        At<u32>((void*)m345, 0x818) = v220;
                        At<u64>((void*)m345, 0x810) = 0x400000042;
                        u64 t180 = (u64)(v226 | 0x4ull);
                        At<void*>((void*)m345, 0x808) = (u8*)v225 + 0x10;
                        u32 v228 = At<u32>(frame, 0x50);
                        At<u64>((void*)m345, 0x7F8) = t180;
                        if (!((u32)(v228 + 0x2u) != 0)) {
                            u32 v229 = At<u32>((void*)m345, 0x804);
                            At<u32>(frame, 0x50) = v229;
                        }
                        u32 v230 = At<u32>((void*)m345, 0x800);
                        u32 v231 = At<u32>(frame, 0x68);
                        u32 t181 = (u32)(v231 | v230);
                        At<u32>(frame, 0x68) = t181;
                        u64 v232 = At<u64>(frame, 0x58);
                        u64 v233 = At<u64>(frame, 0x60);
                        u64 t182 = (u64)(v232 | v227);
                        u64 t183 = (u64)(v233 | t180);
                        At<u64>(frame, 0x58) = t182;
                        At<u64>(frame, 0x60) = t183;
                        u32 v234 = (u32)At<u16>(frame, 0x6C);
                        u32 t184 = (u32)(v234 + 0x1u);
                        u64 t185 = (u64)((u64)(u64)((frame + 0x70)) + ((u64)v234 << 4));
                        At<u16>(frame, 0x6C) = (u16)t184;
                        u64 v235 = (u64)(s8)self->mUnk0C;
                        u64 t186 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v235 * (u64)(s64)(s32)0x2CCu);
                        At<u64>((void*)t185, 0x0) = v227;
                        At<u64>((void*)t185, 0x8) = t180;
                        u64 t187 = (u64)((frame + 0x1B0)) + ((u64)v234 << 3);
                        At<void*>((void*)t187, 0x0) = (u8*)m345 + 0x7E8;
                        Floats4f r32 = Fn_ViewTransforms_SetView(t186, G_71013C0168);
                        Floats4f r33 = Fn_710004A314(t186, G_71013C0168);
                        At<u64>(frame, 0x530) = 0x2;
                        At<u32>(frame, 0x538) = 0x3F800000;
                        At<u64>(frame, 0x53C) = 0xBF8000003F800000;
                        At<u64>(frame, 0x544) = 0x3F800000BF800000;
                        At<u64>(frame, 0x54C) = 0x3F800000BF800000;
                        Floats4f r34 = Fn_710004A820(t186, (frame + 0x530));
                        At<u16>(frame, 0x565) = 0xFFFF;
                        At<u8>(frame, 0x535) = 0x0;
                        At<u16>(frame, 0x5D0) = 0xFF0F;
                        u64 v236 = At<u64>(G_71013C2D30, 0);
                        u64 v237 = At<u64>(G_71013C2D30, 0x8);
                        At<u64>(frame, 0x544) = 0x0;
                        At<u64>(frame, 0x54C) = 0x0;
                        At<u64>(frame, 0x554) = 0x0;
                        At<u64>(frame, 0x55C) = 0x0;
                        At<u8>(frame, 0x564) = 0x0;
                        At<u8>(frame, 0x567) = 0x0;
                        At<u64>(frame, 0x62C) = 0x3F800000;
                        At<u64>(frame, 0x624) = v237;
                        u32 v238 = At<u32>(G_7101825398, 0);
                        At<u64>(frame, 0x61C) = v236;
                        At<u8>(frame, 0x534) = 0x0;
                        At<u32>(frame, 0x634) = v238;
                        u32 v239 = At<u32>(G_710182EFB0, 0);
                        At<u32>(frame, 0x638) = v239;
                        At<u64>(frame, 0x63C) = 0x3F80000000000000;
                        u64 v240 = At<u64>(G_71018238A0, 0);
                        At<u64>(frame, 0x570) = 0x0;
                        At<u64>(frame, 0x578) = 0x1;
                        At<u32>(frame, 0x588) = 0x0;
                        At<u32>(frame, 0x540) = 0x0;
                        u64 v241 = At<u64>((void*)v240, 0x0);
                        u64 v242 = At<u64>((void*)v240, 0x8);
                        At<u32>(frame, 0x618) = 0x1;
                        At<u32>(frame, 0x5D4) = 0x0;
                        At<u64>(frame, 0x594) = v242;
                        At<u64>(frame, 0x58C) = v241;
                        At<u64>(frame, 0x568) = 0x1FFFFFFFF;
                        At<u32>(frame, 0x59C) = 0xFFFFFFFF;
                        At<u64>(frame, 0x580) = 0x100000000;
                        At<u64>(frame, 0x538) = 0x100000000;
                        At<u32>(frame, 0x530) = 0x20B;
                        Floats4f r35 = Fn_RenderDrawContext_SetStates(self, (frame + 0x530));
                        u64 v243 = (u64)Got_71018238F8;
                        u64 v244 = At<u64>((void*)v243, 0x0);
                        Fn_71000A1B58(v244, self, (frame + 0x50));
                        u64 v245 = (u64)(s8)self->mUnk0C;
                        u64 t188 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v245 * (u64)(s64)(s32)0x2CCu);
                        Fn_memcpy(t188, (u64)(u64)(frame + 0x254), 0x22C);
                        u64 t189 = (u64)(t188 + 0x22Cull);
                        Fn_memcpy(t189, (u64)(u64)(frame + 0x480), 0x30);
                        u64 t190 = (u64)(t188 + 0x25Cull);
                        Fn_memcpy(t190, (u64)(u64)(frame + 0x4B0), 0x30);
                        u64 t191 = (u64)(t188 + 0x28Cull);
                        u64 r40 = Fn_memcpy(t191, (u64)(u64)(frame + 0x4E0), 0x30);
                        u64 t192 = (u64)(t188 + 0x2BCull);
                        At<u8>((void*)t188, 0x2C8) = 0x1;
                        u64 v246 = At<u64>(frame, 0x510);
                        At<u64>((void*)t192, 0x0) = v246;
                        u32 v247 = At<u32>(frame, 0x518);
                        At<u32>((void*)t188, 0x2C4) = v247;
                        u32 v248 = At<u32>(frame, 0x14);
                        At<u8>((void*)t188, 0x2C9) = (u8)v248;
                        u64 v249 = (u64)(s8)self->mUnk0C;
                        u64 t193 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v249 * (u64)(s64)(s32)0x2CCu);
                        At<u8>((void*)t193, 0x2C8) = 0x1;
                        m593 = r40;
                    }
                    tail16:;
                    m628 = m593;
                }
                tail14:;
                m663 = m628;
            }
            tail9:;
            m698 = m663;
        }
        tail7:;
        m733 = m698;
    }
    tail3:;
    return m733;
}
