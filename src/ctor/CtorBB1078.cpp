// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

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
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CF570[] __asm__("g_71013CF570");
extern u8 G_71013D1000[] __asm__("g_71013D1000");  // "PMBIBGIIRUBIPRDIRODIWODIEIDILAFIYLFIZRFIABHIRFHIELHITRHIOTHI"
extern u8 G_71013D16A8[] __asm__("g_71013D16A8") __attribute__((aligned(8)));
extern u8 G_71013D16CC[] __asm__("g_71013D16CC") __attribute__((aligned(4)));
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Pair2 Fn_FindLinkedTarget0A6F8C(u64, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Pair2 Fn_KeyValueLists703620_Lookup(u64, void*, u64) __asm__("_ZNK19KeyValueLists7036206LookupEPvj");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBB1078 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void InitBB1078(ObjBB1078* self, u8* a1, u8* a2, u8* a3);

// 0x7100BB1078
void InitBB1078(ObjBB1078* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a2, 0x1C0);
    u32 v1 = At<u32>(a3, 0x0);
    u64 m30;
    void* m11;
    void* m33;
    u64 m9;
    u64 m31;
    u64 m10;
    u64 m32;
    u64 m123;
    void* m122;
    u64 m139;
    u64 m133;
    void* m147;
    void* m158;
    void* m159;
    f32 m170;
    f32 m167;
    f32 m166;
    f32 m168;
    f32 m169;
    f32 m131;
    f32 m120;
    f32 m145;
    f32 m156;
    f32 m172;
    f32 m188;
    f32 m163;
    f32 m179;
    f32 m132;
    f32 m121;
    f32 m146;
    f32 m157;
    f32 m173;
    f32 m189;
    f32 m164;
    f32 m180;
    f32 m128;
    f32 m119;
    f32 m142;
    f32 m153;
    f32 m165;
    f32 m181;
    f32 m183;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (!ent0) {
        m11 = a1;  // cold
        m9 = (u64)(u64)a1;  // cold
        m10 = (u64)(u64)a2;  // cold
        goto tail0;  // cold
    } else {
        u64 v2 = (u64)ent0;
        u64 v5 = At<u64>((void*)v2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v6)(v2);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        if ((u32)r0 != 0x4FE57689u) {
            m11 = a1;  // cold
            m9 = y0;  // cold
            m10 = JUNK_X(2);  // cold
            goto tail0;  // cold
        } else {
            u32 v7 = At<u32>(G_71013D16A8, 0);
            u32 v8 = At<u32>(G_71013D16CC, 0);
            if (v8 == v7) {
                m11 = a1;  // cold
                m9 = y0;  // cold
                m10 = (u64)v8;  // cold
                goto tail0;  // cold
            } else {
                Pair2 p1 = Fn_FindLinkedTarget0A6F8C(v2, (u8*)a1 + 0x38, (u64)v8);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                if ((u32)((u32)r1 + 0x1u) == 0) {
                    m11 = a1;  // cold
                    m9 = y1;  // cold
                    m10 = JUNK_X(2);  // cold
                    goto tail0;  // cold
                } else {
                    u32 t4 = (u32)((u32)r1 & 0x1FFFFu);
                    u64 t5 = (u64)(((u64)t4 & 0xFFFFFFFF) << 4);
                    u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
                    u64 v9 = At<u64>((void*)t6, 0x0);
                    if (v9 == 0) {
                        m30 = r1;  // warm 10
                        m33 = a1;  // warm 10
                        m31 = y1;  // warm 10
                        m32 = JUNK_X(2);  // warm 10
                        goto tail1;  // warm 10
                    } else {
                        u32 v10 = At<u32>((void*)v9, 0x18);
                        if (v10 != (u32)r1) {
                            m30 = r1;
                            m33 = a1;
                            m31 = y1;
                            m32 = JUNK_X(2);
                            goto tail1;
                        } else {
                            u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                            u32 t7 = (u32)(v11 & 0x6u);
                            if (t7 != 0x2u) {
                                m30 = r1;
                                m33 = a1;
                                m31 = y1;
                                m32 = JUNK_X(2);
                                goto tail1;
                            } else {
                                u64 v12 = At<u64>((void*)v9, 0x20);
                                if (v12 != 0) {
                                    Pair2 p2 = Fn_KeyValueLists703620_Lookup(v12, (u8*)a1 + 0x38, 0x7AA90231);  // cold
                                    u64 r2 = p2.x;  // cold
                                    u64 y2 = p2.y;  // cold
                                    if ((u32)((u32)r2 + 0x1u) != 0) {  // cold
                                        m30 = r2;  // cold
                                        m33 = a1;  // cold
                                        m31 = y2;  // cold
                                        m32 = JUNK_X(2);  // cold
                                        goto tail1;  // cold
                                    } else {
                                        m11 = a1;  // cold
                                        m9 = y2;  // cold
                                        m10 = JUNK_X(2);  // cold
                                        goto tail0;  // cold
                                    }
                                } else {
                                    m30 = r1;
                                    m33 = a1;
                                    m31 = y1;
                                    m32 = JUNK_X(2);
                                    goto tail1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        if ((u32)(v1 + 0x1u) != 0) {
            m30 = (u64)v1;
            m33 = m11;
            m31 = m9;
            m32 = m10;
            goto tail1;
        }
        goto tail19;
    }
    tail1:;
    {
        u32 t8 = (u32)((u32)m30 & 0x1FFFFu);
        u64 t9 = (u64)((u64)(u64)m33 + ((u64)(u32)t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v13 = At<u64>((void*)t10, 0x0);
        if (!(v13 == 0)) {
            u32 v14 = At<u32>((void*)v13, 0x18);
            if (!(v14 != (u32)m30)) {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t11 = (u32)(v15 & 0x6u);
                if (!(t11 != 0x2u)) {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x18);
                    u64 r3 = ((u64 (*)(u64, u64, u64))v17)(v13, m31, m32);
                    if (!((u32)r3 != 0x7AA90231u)) {
                        u64 v18 = At<u64>((void*)v13, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x88);
                        Floats3f r4 = ((Floats3f (*)(u64, void*, void*))v19)(v13, m33, a2);
                        u64 v20 = self->mUnk10;
                        u32 v21 = At<u32>((void*)v20, 0x14);
                        if (!(v21 != 0x2u)) {
                            u64 v42 = At<u64>((void*)v13, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0xA8);
                            u64 r12 = ((u64 (*)(u64, void*))v43)(v13, m33);
                            u64 v44 = self->mUnk10;
                            f32 v45 = At<f32>((void*)r12, 0x0);
                            f32 v46 = At<f32>((void*)r12, 0x4);
                            f32 v47 = At<f32>((void*)v44, 0x8);
                            f32 v48 = At<f32>((void*)v44, 0xC);
                            f32 v49 = At<f32>((void*)v44, 0x10);
                            [[gnu::nodebug]] f32 t12 = v48 * v46;
                            f32 v50 = At<f32>((void*)r12, 0x8);
                            f32 t13 = __builtin_elementwise_fma(v45, v47, t12);
                            f32 t14 = __builtin_elementwise_fma(v50, v49, t13);
                            f32 v51 = At<f32>((void*)r12, 0x10);
                            f32 v52 = At<f32>((void*)r12, 0x14);
                            f32 t15 = v48 * v52;
                            f32 t16 = __builtin_elementwise_fma(v51, v47, t15);
                            f32 v53 = At<f32>((void*)r12, 0x18);
                            f32 t17 = __builtin_elementwise_fma(v53, v49, t16);
                            f32 v54 = At<f32>((void*)r12, 0x20);
                            f32 v55 = At<f32>((void*)r12, 0x24);
                            f32 t18 = v48 * v55;
                            f32 v56 = At<f32>((void*)r12, 0x28);
                            m170 = v54;
                            m167 = v47;
                            m166 = t18;
                            m168 = v56;
                            m169 = v49;
                            m172 = r4.f0;
                            m163 = t14;
                            m173 = r4.f1;
                            m164 = t17;
                            m165 = r4.f2;
                            goto tail6;
                        }
                        f32 m53;
                        f32 m54;
                        f32 m55;
                        if (v21 > 0x5u) {
                            m53 = 0.0f;
                            m54 = 0.0f;
                            m55 = 0.0f;
                        } else {
                            f32 m44;
                            f32 m45;
                            f32 m46;
                            switch (v21) {
                                case 2:
                                {
                                    m44 = 0.0f;
                                    m45 = 0.0f;
                                    m46 = 0.0f;
                                }
                                break;
                                case 0:
                                {
                                    f32 v22 = At<f32>((void*)v20, 0x8);
                                    f32 v23 = At<f32>((void*)v20, 0xC);
                                    f32 v24 = At<f32>((void*)v20, 0x10);
                                    m44 = v22;
                                    m45 = v23;
                                    m46 = v24;
                                }
                                break;
                                case 1:
                                {
                                    u64 v25 = At<u64>((void*)v13, 0x0);
                                    u64 v26 = At<u64>((void*)v25, 0xA8);
                                    u64 r5 = ((u64 (*)(u64, void*, f32, f32, f32))v26)(v13, m33, 0.0f, 0.0f, 0.0f);
                                    f32 v27 = At<f32>((void*)r5, 0x8);
                                    At<u32>(frame, 0x14) = 0x0;
                                    At<f32>(frame, 0x10) = v27;
                                    f32 v28 = At<f32>((void*)r5, 0x28);
                                    At<f32>(frame, 0x18) = v28;
                                    u64 r6 = Fn_CanNormalizeVec((frame + 0x10));
                                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                                        m147 = G_71013BFA7C;
                                        m145 = r4.f0;
                                        m146 = r4.f1;
                                        m142 = r4.f2;
                                        goto tail4;
                                    }
                                    m44 = 0.0f;
                                    m45 = 0.0f;
                                    m46 = 0.0f;
                                }
                                break;
                                case 3:
                                {
                                    m139 = v20;
                                    m133 = (u64)((u64)a3 + 0x48);
                                    m131 = r4.f0;
                                    m132 = r4.f1;
                                    m128 = r4.f2;
                                    goto tail3;
                                }
                                case 4:
                                {
                                    u64 v29 = At<u64>((void*)v13, 0x0);
                                    u64 v30 = At<u64>((void*)v29, 0xA0);
                                    new ((frame + 0x10)) Result(((Result (*)(u64, void*, f32, f32, f32))v30)(v13, m33, 0.0f, 0.0f, 0.0f));
                                    u32 v31 = (u32)At<u8>(frame, 0x1C);
                                    if (v31 != 0) {
                                        m123 = v13;
                                        m122 = m33;
                                        m120 = r4.f0;
                                        m121 = r4.f1;
                                        m119 = r4.f2;
                                        goto tail2;
                                    } else {
                                        u64 v32 = At<u64>((void*)v13, 0x0);
                                        u64 v33 = At<u64>((void*)v32, 0xA8);
                                        u64 r8 = ((u64 (*)(u64, void*))v33)(v13, m33);
                                        u64 v34 = self->mUnk10;
                                        m139 = v34;
                                        m133 = r8;
                                        m131 = r4.f0;
                                        m132 = r4.f1;
                                        m128 = r4.f2;
                                        goto tail3;
                                    }
                                }
                                case 5:
                                {
                                    u64 v35 = At<u64>((void*)v13, 0x0);
                                    u64 v36 = At<u64>((void*)v35, 0xA0);
                                    new ((frame + 0x10)) Result(((Result (*)(u64, void*, f32, f32, f32))v36)(v13, m33, 0.0f, 0.0f, 0.0f));
                                    u32 v37 = (u32)At<u8>(frame, 0x1C);
                                    if (!(v37 == 0)) {
                                        m123 = v13;
                                        m122 = m33;
                                        m120 = r4.f0;
                                        m121 = r4.f1;
                                        m119 = r4.f2;
                                        goto tail2;
                                    }
                                    u64 v38 = At<u64>((void*)v13, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0xA8);
                                    u64 r10 = ((u64 (*)(u64, void*))v39)(v13, m33);
                                    f32 v40 = At<f32>((void*)r10, 0x8);
                                    At<u32>(frame, 0x8) = 0x0;
                                    At<f32>(frame, 0x4) = v40;
                                    f32 v41 = At<f32>((void*)r10, 0x28);
                                    At<f32>(frame, 0xC) = v41;
                                    u64 r11 = Fn_CanNormalizeVec((frame + 0x4));
                                    if (!((((u32)r11 >> 0) & 1) == 0)) {
                                        m158 = G_71013BFA7C;
                                        m159 = (frame + 0x4);
                                        m156 = r4.f0;
                                        m157 = r4.f1;
                                        m153 = r4.f2;
                                        goto tail5;
                                    }
                                    m44 = 0.0f;
                                    m45 = 0.0f;
                                    m46 = 0.0f;
                                }
                                break;
                            }
                            m53 = m44;
                            m54 = m45;
                            m55 = m46;
                        }
                        m188 = r4.f0;
                        m179 = m53;
                        m189 = r4.f1;
                        m180 = m54;
                        m181 = r4.f2;
                        m183 = m55;
                        goto tail7;
                    }
                }
            }
        }
        goto tail19;
    }
    tail2:;
    {
        u64 v57 = At<u64>((void*)m123, 0x0);
        u64 v58 = At<u64>((void*)v57, 0x88);
        Floats3f r13 = ((Floats3f (*)(u64, void*, void*))v58)(m123, m122, a2);
        At<f32>(frame, 0x4) = r13.f0;
        At<f32>(frame, 0x8) = r13.f1;
        At<f32>(frame, 0xC) = r13.f2;
        m147 = (frame + 0x4);
        m145 = m120;
        m146 = m121;
        m142 = m119;
        goto tail4;
    }
    tail3:;
    {
        Floats3f r14 = Fn_RotateVector(m133, (u8*)m139 + 0x8);
        m188 = m131;
        m179 = r14.f0;
        m189 = m132;
        m180 = r14.f1;
        m181 = m128;
        m183 = r14.f2;
        goto tail7;
    }
    tail4:;
    {
        m158 = m147;
        m159 = (frame + 0x10);
        m156 = m145;
        m157 = m146;
        m153 = m142;
        goto tail5;
    }
    tail5:;
    {
        new ((frame + 0x20)) Result(Fn_LookAt12CDEC(m158, m159, G_71013BFA88, 1.9073486328125e-06f));
        u64 v59 = self->mUnk10;
        f32 v60 = At<f32>(frame, 0x20);
        f32 v61 = At<f32>(frame, 0x24);
        f32 v62 = At<f32>((void*)v59, 0x8);
        f32 v63 = At<f32>((void*)v59, 0xC);
        f32 v64 = At<f32>((void*)v59, 0x10);
        f32 t19 = v63 * v61;
        f32 v65 = At<f32>(frame, 0x28);
        f32 t20 = __builtin_elementwise_fma(v60, v62, t19);
        f32 v66 = At<f32>(frame, 0x38);
        f32 t21 = __builtin_elementwise_fma(v65, v64, t20);
        f32 v67 = At<f32>(frame, 0x30);
        f32 v68 = At<f32>(frame, 0x34);
        f32 t22 = v63 * v68;
        f32 t23 = __builtin_elementwise_fma(v67, v62, t22);
        f32 t24 = __builtin_elementwise_fma(v66, v64, t23);
        f32 v69 = At<f32>(frame, 0x40);
        f32 v70 = At<f32>(frame, 0x44);
        f32 t25 = v63 * v70;
        f32 v71 = At<f32>(frame, 0x48);
        m170 = v69;
        m167 = v62;
        m166 = t25;
        m168 = v71;
        m169 = v64;
        m172 = m156;
        m163 = t21;
        m173 = m157;
        m164 = t24;
        m165 = m153;
        goto tail6;
    }
    tail6:;
    {
        f32 t26 = __builtin_elementwise_fma(m170, m167, m166);
        f32 t27 = __builtin_elementwise_fma(m168, m169, t26);
        m188 = m172;
        m179 = m163;
        m189 = m173;
        m180 = m164;
        m181 = m165;
        m183 = t27;
        goto tail7;
    }
    tail7:;
    {
        f32 t28 = m188 + m179;
        f32 t29 = m189 + m180;
        u32 v72 = (u32)At<u8>(a3, 0x34);
        f32 t30 = m181 + m183;
        At<f32>(frame, 0x10) = t28;
        At<f32>(frame, 0x14) = t29;
        At<f32>(frame, 0x18) = t30;
        if (v72 == 0) {
            At<f32>(a3, 0x54) = t28;  // cold
            At<f32>(a3, 0x64) = t29;  // cold
            At<f32>(a3, 0x74) = t30;  // cold
        } else {
            new ((frame + 0x20)) Result(Fn_LookAt12CDEC((frame + 0x10), (u8*)a3 + 0x28, G_71013BFA88, 1.9073486328125e-06f));
            Fn_memcpy((u8*)a3 + 0x48, (frame + 0x20), 0x30);
        }
        goto tail19;
    }
    tail19:;
}
