// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71017BE490[] __asm__("g_71017BE490");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_7100198C50(void*, u64) __asm__("Fn_7100198C50");
Result Fn_710029E548(void*, void*, void*) __asm__("Fn_710029E548");
void Fn_71005F0D3C(void*) __asm__("Fn_71005F0D3C");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj29E8D8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x27];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x28];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x4C];
    f32 mUnk184;  // 0x184
    u8 mPad188[0xC];
    f32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
};

u32 Init29E8D8(Obj29E8D8* self, u8* a1, u8* a2);

// 0x710029E8D8
u32 Init29E8D8(Obj29E8D8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x2D0];
    u64 v0 = self->mUnk20;
    new ((frame + 0x238)) Result(Fn_710029E548(self, a1, a2));
    Fn_memcpy((frame + 0x200), (u64)(u64)(frame + 0x238), 0x30);
    At<void*>(frame, 0x1F0) = G_71017BF900;
    At<u64>(frame, 0x1F8) = v0;
    At<u8>(frame, 0x230) = 0x1;
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v1, 0x34);
    u32 m134;
    if (!(v2 == 0)) {
        goto tail0;
    }
    {
        u64 v3 = At<u64>((void*)v1, 0x3C);
        u32 m60;
        if (v3 != 0) {
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u32 v4 = (u32)self->mUnk198;
            u32 m55;
            if (!(v4 != 0)) {
                goto tail3;
            }
            {
                f32 v5 = self->mUnk194;
                f32 v6 = self->mUnk184;
                if (v5 < v6) {
                    goto tail4;
                } else {
                    goto tail3;
                }
                tail4:;
                {
                }
                m55 = 0x0;
                goto tail6;
            }
            tail3:;
            {
                u64 v7 = self->mUnk100;
                void* m8;
                u32 m51;
                if (!(v7 != 0)) {
                    m8 = a2;
                    goto tail7;
                }
                {
                    u64 v8 = self->mUnk20;
                    At<u32>(frame, 0x98) = 0x0;
                    At<u64>(frame, 0x88) = 0x0;
                    At<u64>(frame, 0x90) = 0x0;
                    At<u64>(frame, 0x78) = v8;
                    At<u64>(frame, 0x80) = 0x0;
                    Fn_memcpy((frame + 0xB0), (u64)(u64)(frame + 0x238), 0x30);
                    u64 v9 = At<u64>(a2, 0x38);
                    At<u8>(frame, 0xE0) = 0x1;
                    u32 v10 = At<u32>((void*)v8, 0x18);
                    At<u8>(frame, 0xE8) = 0x1;
                    At<u32>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    At<u32>(frame, 0xE4) = v10;
                    At<void*>(frame, 0x0) = a2;
                    At<u64>(frame, 0x8) = 0x0;
                    Fn_memcpy((frame + 0x38), v9, 0x30);
                    u32 v11 = At<u32>(a2, 0x18);
                    At<void*>(frame, 0xF0) = G_71017BE490;
                    At<void*>(frame, 0xF8) = self;
                    At<u8>(frame, 0x68) = 0x1;
                    At<u32>(frame, 0x6C) = v11;
                    u64 v12 = At<u64>(frame, 0xE4);
                    At<u8>(frame, 0x70) = 0x1;
                    At<u64>(frame, 0x108) = 0x0;
                    At<u64>(frame, 0x110) = 0x0;
                    At<u64>(frame, 0x118) = 0x0;
                    At<u32>(frame, 0x120) = 0x0;
                    At<u64>(frame, 0x16C) = v12;
                    Fn_memcpy((frame + 0x138), (u64)(u64)(frame + 0x238), 0x30);
                    At<u8>(frame, 0x168) = 0x1;
                    At<u64>(frame, 0x190) = 0x0;
                    u64 t0 = (u64)(((v8 < (u64)(u64)((frame + 0x98))) ? v8 >= (u64)(u64)((frame + 0x78)) : 0) ? (u64)(u64)((frame + 0x128)) : v8);
                    At<u32>(frame, 0x198) = 0x0;
                    At<u64>(frame, 0x100) = t0;
                    u64 v13 = At<u64>(frame, 0x6C);
                    At<u64>(frame, 0x180) = 0x0;
                    At<u64>(frame, 0x188) = 0x0;
                    At<u64>(frame, 0x1E4) = v13;
                    Fn_memcpy((frame + 0x1B0), (u64)(u64)(frame + 0x38), 0x30);
                    At<u8>(frame, 0x1E0) = 0x1;
                    u64 t1 = (u64)((((u64)(u64)((frame + 0x20)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x0)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x1A0)) : (u64)(u64)a2);
                    At<u64>(frame, 0x178) = t1;
                    u64 v14 = At<u64>((void*)v7, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x20);
                    u64 r6 = ((u64 (*)(u64, void*, void*))v15)(v7, a1, (frame + 0xF0));
                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                        m8 = a2;
                        goto tail7;
                    }
                    m51 = 0x0;
                    goto tail8;
                }
                tail7:;
                {
                    u64 v16 = self->mUnk130;
                    u32 m47;
                    if (!(v16 != 0)) {
                        goto tail9;
                    }
                    {
                        At<u8>(frame, 0x130) = 0x0;
                        At<void*>(frame, 0xF0) = G_71017F3AB0;
                        At<void*>(frame, 0xF8) = m8;
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x28);
                        u64 r7 = ((u64 (*)(u64, void*, void*, void*, f32, f32))v18)(v16, a1, (frame + 0xF0), (frame + 0x1F0), JUNK_S(0), JUNK_S(1));
                        Fn_71005F0D3C((frame + 0xF0));
                        if ((((u32)r7 >> 0) & 1) != 0) {
                            goto tail9;
                        }
                        m47 = 0x0;
                        goto tail10;
                    }
                    tail9:;
                    {
                        u64 v19 = self->mUnk30;
                        u32 v20 = (u32)At<u8>((void*)v19, 0x118);
                        u32 m43;
                        if (v20 == 0) {
                            goto tail11;
                        }
                        {
                            u64 v21 = self->mUnk20;
                            new ((frame + 0xF0)) Result(Fn_7100198C50(a1, v21));
                            u32 v22 = (u32)At<u8>(frame, 0xF4);
                            u64 v23 = At<u64>((void*)v21, 0x90);
                            u64 t2 = (u64)((v22 == 0x0u) ? (u64)((u64)v23 + 0xC) : (u64)(u64)((frame + 0xF0)));
                            u64 t3 = (u64)(a1) + 0x6F0260ull;
                            u64 v24 = At<u64>((void*)t3, 0x0);
                            u32 v25 = At<u32>((void*)t2, 0x0);
                            u64 v26 = At<u64>((void*)v24, 0x30);
                            u64 v27 = At<u64>((void*)v24, 0x38);
                            u64 m30;
                            void* m31;
                            u64 m27;
                            u64 l0 = v26;
                            for (;;) {
                                if ((u8*)v27 == (u8*)l0) {
                                    u64 v28 = At<u64>((void*)v24, 0x570);
                                    u64 v29 = At<u64>((void*)v24, 0x568);
                                    u64 m25;
                                    void* m26;
                                    u64 m22;
                                    u64 l1 = v29;
                                    for (;;) {
                                        if ((u8*)l1 == (u8*)v28) {
                                            u64 v30 = At<u64>((void*)v24, 0xAA8);
                                            u64 v31 = At<u64>((void*)v24, 0xAA0);
                                            u64 v32 = (u64)Got_7101822E08;
                                            u64 m18;
                                            u64 m20;
                                            if (v31 == v30) {
                                                m18 = v32;
                                                m20 = 0x0;
                                                goto tail12;
                                            } else {
                                                u64 l2 = v31;
                                                for (;;) {
                                                    u64 v33 = At<u64>((void*)l2, 0x10);
                                                    u32 v34 = At<u32>((void*)v33, 0xC);
                                                    if (v34 == v25) {
                                                        u64 v35 = At<u64>((void*)l2, 0x18);
                                                        m18 = v35;
                                                        m20 = v33;
                                                        goto tail12;
                                                    } else {
                                                        u64 v36 = At<u64>((void*)l2, 0x8);
                                                        if ((u8*)v30 != (u8*)v36) {
                                                            l2 = v36;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m25 = 0x0;
                                                m26 = (u8*)v32 + 0x8;
                                                m22 = v32;
                                                break;
                                            }
                                            tail12:;
                                            {
                                                m25 = m20;
                                                m26 = (u8*)m18 + 0x8;
                                                m22 = m18;
                                                break;
                                            }
                                        } else {
                                            u64 v37 = At<u64>((void*)l1, 0x10);
                                            u32 v38 = At<u32>((void*)v37, 0xC);
                                            if (v38 == v25) {
                                                u64 v39 = At<u64>((void*)l1, 0x18);
                                                m25 = v37;
                                                m26 = (u8*)v39 + 0x8;
                                                m22 = v39;
                                                break;
                                            } else {
                                                u64 v40 = At<u64>((void*)l1, 0x8);
                                                l1 = v40;
                                                continue;
                                            }
                                        }
                                    }
                                    m30 = m25;
                                    m31 = m26;
                                    m27 = m22;
                                    break;
                                } else {
                                    u64 v41 = At<u64>((void*)l0, 0x10);
                                    u32 v42 = At<u32>((void*)v41, 0xC);
                                    if (v42 == v25) {
                                        u64 v43 = At<u64>((void*)l0, 0x18);
                                        m30 = v41;
                                        m31 = (u8*)v43 + 0x8;
                                        m27 = v43;
                                        break;
                                    } else {
                                        u64 v44 = At<u64>((void*)l0, 0x8);
                                        l0 = v44;
                                        continue;
                                    }
                                }
                            }
                            u64 t4 = (u64)(m30 + 0x3ECFull);
                            __atomic_add_fetch((u32*)((u8*)m31), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m35;
                            u32 t10 = __atomic_sub_fetch((u32*)((u8*)m27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m35 = t10;
                            if ((s32)m35 <= (s32)0x0u) {
                                u64 v45 = At<u64>((void*)m27, 0x0);
                                u64 v46 = At<u64>((void*)v45, 0x8);
                                ((void (*)(u64))v46)(m27);
                            }
                            if (m30 == 0) {
                                goto tail11;
                            }
                            u32 v47 = (u32)At<u8>((void*)t4, 0x0);
                            if (v47 == 0) {
                                goto tail14;
                            } else {
                                u32 v48 = (u32)At<u8>((void*)t4, 0x1);
                                if (v48 != 0) {
                                    goto tail14;
                                } else {
                                    u32 v49 = (u32)At<u8>((void*)t4, 0x2);
                                    if (v49 != 0) {
                                        goto tail14;
                                    } else {
                                        f32 v50 = At<f32>((void*)m30, 0x3ED8);
                                        if (v50 > 0.0f) {
                                            goto tail14;
                                        } else {
                                            goto tail11;
                                        }
                                    }
                                }
                            }
                            tail14:;
                            {
                            }
                            m43 = 0x0;
                            goto tail17;
                        }
                        tail11:;
                        {
                            m43 = 0x1;
                        }
                        tail17:;
                        m47 = m43;
                    }
                    tail10:;
                    m51 = m47;
                }
                tail8:;
                m55 = m51;
            }
            tail6:;
            m60 = m55;
        }
        m134 = m60;
        goto tail18;
    }
    tail0:;
    {
        u32 v51 = (u32)self->mUnkD8;
        u32 m129;
        if (v51 == 0) {
            goto tail19;
        }
        {
            u64 v52 = self->mUnkC8;
            u64 t13 = __atomic_load_n((u64*)((u8*)v52 + 0x38), __ATOMIC_ACQUIRE);
            if (t13 == 0) {
                goto tail19;
            }
            u64 v53 = At<u64>((void*)t13, 0x0);
            if (v53 == 0) {
                goto tail19;
            }
            u32 v54 = (u32)self->mUnk198;
            u32 m118;
            if (v54 != 0) {
                f32 v55 = self->mUnk194;
                f32 v56 = self->mUnk184;
                if (v55 < v56) {
                    goto tail19;
                } else {
                    goto tail21;
                }
            } else {
                goto tail21;
            }
            tail21:;
            {
                u64 v57 = self->mUnk100;
                void* m74;
                u32 m114;
                if (!(v57 != 0)) {
                    m74 = a2;
                    goto tail23;
                }
                {
                    u64 v58 = self->mUnk20;
                    At<u32>(frame, 0x98) = 0x0;
                    At<u64>(frame, 0x88) = 0x0;
                    At<u64>(frame, 0x90) = 0x0;
                    At<u64>(frame, 0x78) = v58;
                    At<u64>(frame, 0x80) = 0x0;
                    Fn_memcpy((frame + 0xB0), (u64)(u64)(frame + 0x238), 0x30);
                    u64 v59 = At<u64>(a2, 0x38);
                    At<u8>(frame, 0xE0) = 0x1;
                    u32 v60 = At<u32>((void*)v58, 0x18);
                    At<u8>(frame, 0xE8) = 0x1;
                    At<u32>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    At<u32>(frame, 0xE4) = v60;
                    At<void*>(frame, 0x0) = a2;
                    At<u64>(frame, 0x8) = 0x0;
                    Fn_memcpy((frame + 0x38), v59, 0x30);
                    u32 v61 = At<u32>(a2, 0x18);
                    At<void*>(frame, 0xF0) = G_71017BE490;
                    At<void*>(frame, 0xF8) = self;
                    At<u8>(frame, 0x68) = 0x1;
                    At<u32>(frame, 0x6C) = v61;
                    u64 v62 = At<u64>(frame, 0xE4);
                    At<u8>(frame, 0x70) = 0x1;
                    At<u64>(frame, 0x108) = 0x0;
                    At<u64>(frame, 0x110) = 0x0;
                    At<u64>(frame, 0x118) = 0x0;
                    At<u32>(frame, 0x120) = 0x0;
                    At<u64>(frame, 0x16C) = v62;
                    Fn_memcpy((frame + 0x138), (u64)(u64)(frame + 0x238), 0x30);
                    At<u8>(frame, 0x168) = 0x1;
                    At<u64>(frame, 0x190) = 0x0;
                    u64 t14 = (u64)(((v58 < (u64)(u64)((frame + 0x98))) ? v58 >= (u64)(u64)((frame + 0x78)) : 0) ? (u64)(u64)((frame + 0x128)) : v58);
                    At<u32>(frame, 0x198) = 0x0;
                    At<u64>(frame, 0x100) = t14;
                    u64 v63 = At<u64>(frame, 0x6C);
                    At<u64>(frame, 0x180) = 0x0;
                    At<u64>(frame, 0x188) = 0x0;
                    At<u64>(frame, 0x1E4) = v63;
                    Fn_memcpy((frame + 0x1B0), (u64)(u64)(frame + 0x38), 0x30);
                    At<u8>(frame, 0x1E0) = 0x1;
                    u64 t15 = (u64)((((u64)(u64)((frame + 0x20)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x0)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x1A0)) : (u64)(u64)a2);
                    At<u64>(frame, 0x178) = t15;
                    u64 v64 = At<u64>((void*)v57, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x20);
                    u64 r15 = ((u64 (*)(u64, void*, void*))v65)(v57, a1, (frame + 0xF0));
                    if (!((((u32)r15 >> 0) & 1) == 0)) {
                        m74 = a2;
                        goto tail23;
                    }
                    m114 = 0x0;
                    goto tail24;
                }
                tail23:;
                {
                    u64 v66 = self->mUnk130;
                    u32 m110;
                    if (!(v66 != 0)) {
                        goto tail25;
                    }
                    {
                        At<u8>(frame, 0x130) = 0x0;
                        At<void*>(frame, 0xF0) = G_71017F3AB0;
                        At<void*>(frame, 0xF8) = m74;
                        u64 v67 = At<u64>((void*)v66, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x28);
                        u64 r16 = ((u64 (*)(u64, void*, void*, void*, f32, f32))v68)(v66, a1, (frame + 0xF0), (frame + 0x1F0), JUNK_S(0), JUNK_S(1));
                        Fn_71005F0D3C((frame + 0xF0));
                        if ((((u32)r16 >> 0) & 1) != 0) {
                            goto tail25;
                        }
                        m110 = 0x0;
                        goto tail26;
                    }
                    tail25:;
                    {
                        u64 v69 = self->mUnk30;
                        u32 v70 = (u32)At<u8>((void*)v69, 0x118);
                        if (v70 == 0) {
                            goto tail27;
                        } else {
                            u64 v71 = self->mUnk20;
                            new ((frame + 0xF0)) Result(Fn_7100198C50(a1, v71));
                            u32 v72 = (u32)At<u8>(frame, 0xF4);
                            u64 v73 = At<u64>((void*)v71, 0x90);
                            u64 t16 = (u64)((v72 == 0x0u) ? (u64)((u64)v73 + 0xC) : (u64)(u64)((frame + 0xF0)));
                            u64 t17 = (u64)(a1) + 0x6F0260ull;
                            u64 v74 = At<u64>((void*)t17, 0x0);
                            u32 v75 = At<u32>((void*)t16, 0x0);
                            u64 v76 = At<u64>((void*)v74, 0x30);
                            u64 v77 = At<u64>((void*)v74, 0x38);
                            u64 m96;
                            void* m97;
                            u64 m93;
                            u64 l3 = v76;
                            for (;;) {
                                if (l3 == v77) {
                                    u64 v78 = At<u64>((void*)v74, 0x570);
                                    u64 v79 = At<u64>((void*)v74, 0x568);
                                    u64 m91;
                                    void* m92;
                                    u64 m88;
                                    u64 l4 = v79;
                                    for (;;) {
                                        if ((u8*)v78 == (u8*)l4) {
                                            u64 v80 = At<u64>((void*)v74, 0xAA8);
                                            u64 v81 = At<u64>((void*)v74, 0xAA0);
                                            u64 v82 = (u64)Got_7101822E08;
                                            u64 m84;
                                            u64 m86;
                                            if (v81 == v80) {
                                                m84 = v82;
                                                m86 = 0x0;
                                                goto tail28;
                                            } else {
                                                u64 l5 = v81;
                                                for (;;) {
                                                    u64 v83 = At<u64>((void*)l5, 0x10);
                                                    u32 v84 = At<u32>((void*)v83, 0xC);
                                                    if (v84 == v75) {
                                                        u64 v85 = At<u64>((void*)l5, 0x18);
                                                        m84 = v85;
                                                        m86 = v83;
                                                        goto tail28;
                                                    } else {
                                                        u64 v86 = At<u64>((void*)l5, 0x8);
                                                        if (v86 != v80) {
                                                            l5 = v86;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m91 = 0x0;
                                                m92 = (u8*)v82 + 0x8;
                                                m88 = v82;
                                                break;
                                            }
                                            tail28:;
                                            {
                                                m91 = m86;
                                                m92 = (u8*)m84 + 0x8;
                                                m88 = m84;
                                                break;
                                            }
                                        } else {
                                            u64 v87 = At<u64>((void*)l4, 0x10);
                                            u32 v88 = At<u32>((void*)v87, 0xC);
                                            if (v88 == v75) {
                                                u64 v89 = At<u64>((void*)l4, 0x18);
                                                m91 = v87;
                                                m92 = (u8*)v89 + 0x8;
                                                m88 = v89;
                                                break;
                                            } else {
                                                u64 v90 = At<u64>((void*)l4, 0x8);
                                                l4 = v90;
                                                continue;
                                            }
                                        }
                                    }
                                    m96 = m91;
                                    m97 = m92;
                                    m93 = m88;
                                    break;
                                } else {
                                    u64 v91 = At<u64>((void*)l3, 0x10);
                                    u32 v92 = At<u32>((void*)v91, 0xC);
                                    if (v92 == v75) {
                                        u64 v93 = At<u64>((void*)l3, 0x18);
                                        m96 = v91;
                                        m97 = (u8*)v93 + 0x8;
                                        m93 = v93;
                                        break;
                                    } else {
                                        u64 v94 = At<u64>((void*)l3, 0x8);
                                        l3 = v94;
                                        continue;
                                    }
                                }
                            }
                            u64 t18 = (u64)(m96 + 0x3ECFull);
                            __atomic_add_fetch((u32*)((u8*)m97), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m101;
                            u32 t24 = __atomic_sub_fetch((u32*)((u8*)m93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m101 = t24;
                            if ((s32)m101 <= (s32)0x0u) {
                                u64 v95 = At<u64>((void*)m93, 0x0);
                                u64 v96 = At<u64>((void*)v95, 0x8);
                                ((void (*)(u64))v96)(m93);
                            }
                            if (m96 == 0) {
                                goto tail27;
                            } else {
                                u32 v97 = (u32)At<u8>((void*)t18, 0x0);
                                if (v97 == 0) {
                                    goto tail19;
                                } else {
                                    u32 v98 = (u32)At<u8>((void*)t18, 0x1);
                                    if (v98 != 0) {
                                        goto tail19;
                                    } else {
                                        u32 v99 = (u32)At<u8>((void*)t18, 0x2);
                                        if (v99 != 0) {
                                            goto tail19;
                                        } else {
                                            f32 v100 = At<f32>((void*)m96, 0x3ED8);
                                            if (v100 > 0.0f) {
                                                goto tail19;
                                            } else {
                                                goto tail27;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        tail27:;
                        {
                        }
                        m110 = 0x1;
                    }
                    tail26:;
                    m114 = m110;
                }
                tail24:;
                m118 = m114;
            }
            m129 = m118;
            goto tail31;
        }
        tail19:;
        {
            m129 = 0x0;
        }
        tail31:;
        m134 = m129;
    }
    tail18:;
    return m134;
}
