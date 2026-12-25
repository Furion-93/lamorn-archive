// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017C28C8[] __asm__("g_71017C28C8");
void Fn_7100326C38(void*, void*) __asm__("Fn_7100326C38");
void Fn_71003DD4E4(void*, u64) __asm__("Fn_71003DD4E4");
u64 Fn_71007D2E0C(u64) __asm__("Fn_71007D2E0C");
u64 Fn_7100864B10(u64, u64) __asm__("Fn_7100864B10");
void Fn_7100E74860(void*, u32, u64, void*, f32, f32, f32, f32, f32) __asm__("Fn_7100E74860");
u64 Fn_7100EF4340(void*) __asm__("Fn_7100EF4340");
u64 Fn_FindEntity5B4E08(u64, u64) __asm__("_Z16FindEntity5B4E08RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init5B4B40(u64, void*, u64, void*, void*, u32) __asm__("_Z10Init5B4B40P9Obj5B4B40PhS1_S1_S1_j");
u64 Fn_Init864B54(u64, void*, void*, void*) __asm__("_Z10Init864B54P9Obj864B54PhS1_S1_");
Result Fn_WithTranslation40C28C(void*, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj115AC78 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Init115AC78(Obj115AC78* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5);

// 0x710115AC78
u32 Init115AC78(Obj115AC78* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 loc40[0x110];
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    u64 v0 = At<u64>(a4, 0x0);
    u32 m247;
    if (v0 == 0) {
        u64 v1 = At<u64>(a3, 0x20);
        u64 r0 = Fn_FindEntity5B4E08(v1, a1);
        u32 m54;
        if (r0 == 0) {
            m54 = 0x0;
        } else {
            u64 v2 = At<u64>((void*)r0, 0xA8);
            u64 v3 = At<u64>((void*)v2, 0x8);
            u32 m46;
            if (v3 == 0) {
                m46 = 0x0;
            } else {
                u64 v4 = self->mUnk08;
                u64 r1 = Fn_7100EF4340((u8*)v4 + 0x2C);
                u64 v5 = self->mUnk08;
                u64 v6 = At<u64>(a4, 0x0);
                u64 v7 = At<u64>(a4, 0x8);
                At<u64>(loc40, 0x68) = v6;
                At<u64>(loc40, 0x70) = v7;
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                new ((loc40 + 0x78)) Result(Fn_Init5B4B40(a1, (u8*)v5 + 0x8, a2, a3, (loc40 + 0x68), 0x0));
                u64 v8 = At<u64>(loc40, 0x70);
                u32 m3;
                u32 t5 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m3 = t5;
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v9 = At<u64>(loc40, 0x70);  // cold
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    ((void (*)(u64))v11)(v9);  // cold
                }
                f32 v12 = At<f32>(loc40, 0x80);
                f32 v13 = At<f32>(loc40, 0x84);
                f32 v14 = At<f32>(loc40, 0x90);
                f32 v15 = At<f32>(loc40, 0x94);
                f32 v16 = At<f32>(loc40, 0xA0);
                f32 v17 = At<f32>(loc40, 0xA4);
                u64 v18 = self->mUnk08;
                At<f32>(loc40, 0x5C) = v13;
                At<f32>(loc40, 0x60) = v15;
                f32 v19 = G_71013BEF24;
                At<f32>(loc40, 0x64) = v17;
                f32 v20 = At<f32>((void*)v18, 0x30);
                f32 v21 = At<f32>((void*)v18, 0x34);
                At<u8>(loc40, 0x2C) = 0x0;
                f32 t8 = v21 * v19;
                Fn_7100E74860((loc40 + 0x30), (u64)(u32)r1, 0xFFFFFFFF, (loc40 + 0x20), v12, v14, v16, t8, v20);
                At<u64>(loc40, 0x10) = 0x0;
                At<u64>(loc40, 0x18) = 0x0;
                u64 r5 = Fn_Init864B54(v3, (loc40 + 0x5C), (loc40 + 0x30), (loc40 + 0x10));
                u32 m36;
                if ((u32)r5 == 0) {
                    u64 v22 = (u64)(s32)At<u32>(loc40, 0x10);  // cold
                    Fn_71003DD4E4(a5, v22);  // cold
                    u64 v23 = (u64)(s32)At<u32>(loc40, 0x10);  // cold
                    if (!((u32)v23 == 0)) {  // cold
                        u64 v24 = At<u64>(loc40, 0x18);  // cold
                        u64 t9 = (u64)(v24 + (v23 << 2));  // cold
                        u64 l0 = v24;  // cold
                        for (;;) {  // cold
                            u64 v25 = At<u64>((void*)v3, 0x0);  // cold
                            u32 v26 = At<u32>((void*)v3, 0x8);  // cold
                            u64 v27 = (u64)(s32)At<u32>((void*)l0, 0x0);  // cold
                            u64 r7 = Fn_7100864B10(v25, (u64)v26);  // cold
                            u64 t10 = (u64)((u8*)r7) + 0x23690ull;  // cold
                            u64 v28 = At<u64>((void*)t10, 0x0);  // cold
                            u64 t11 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x38u);  // cold
                            f32 v29 = At<f32>((void*)t11, 0x8);  // cold
                            u64 v30 = At<u64>((void*)t11, 0x0);  // cold
                            At<u64>(loc4, 0x0) = v30;  // cold
                            At<f32>(loc4, 0x8) = v29;  // cold
                            new ((loc10 + 0x0)) Result(Fn_WithTranslation40C28C(G_71013C0168, (loc4 + 0x0)));  // cold
                            u64 r9 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);  // cold
                            At<u32>((void*)r9, 0x8) = 0x1;  // cold
                            At<void*>((void*)r9, 0x0) = G_71017C28C8;  // cold
                            At<u8>((void*)r9, 0x80) = 0x0;  // cold
                            At<u64>((void*)r9, 0x18) = 0x0;  // cold
                            At<u64>((void*)r9, 0x20) = 0x0;  // cold
                            At<u64>((void*)r9, 0x28) = 0x0;  // cold
                            At<u32>((void*)r9, 0x30) = 0x0;  // cold
                            At<u64>((void*)r9, 0x10) = 0x0;  // cold
                            Fn_memcpy((u8*)r9 + 0x48, (loc10 + 0x0), 0x30);  // cold
                            At<u8>((void*)r9, 0x78) = 0x1;  // cold
                            At<void*>(loc40, 0x0) = (u8*)r9 + 0x10;  // cold
                            At<u64>(loc40, 0x8) = r9;  // cold
                            Fn_7100326C38(a5, (loc40 + 0x0));  // cold
                            u64 v31 = At<u64>(loc40, 0x8);  // cold
                            u32 m5;  // cold
                            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m5 = t13;  // cold
                            if ((s32)m5 <= (s32)0x0u) {  // cold
                                u64 v32 = At<u64>(loc40, 0x8);  // cold
                                u64 v33 = At<u64>((void*)v32, 0x0);  // cold
                                u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                                ((void (*)(u64))v34)(v32);  // cold
                            }
                            if ((u64)((u64)l0 + 0x4) != t9) {  // cold
                                l0 = (u64)((u64)l0 + 0x4);  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v35 = At<u32>(a5, 0x0);  // cold
                    u32 t16 = (u32)(((s32)v35 > (s32)0x0u) ? 1 : 0);  // cold
                    m36 = t16;  // cold
                } else {
                    m36 = 0x0;
                }
                u64 v36 = At<u64>(loc40, 0x18);
                Fn_Free(v36);
                m46 = m36;
            }
            m54 = m46;
        }
        m247 = m54;
    } else {
        u64 r14 = Fn_71007D2E0C(v0);
        u32 m239;
        if (r14 == 0) {
            u64 v37 = At<u64>(a3, 0x20);
            u64 r15 = Fn_FindEntity5B4E08(v37, a1);
            u32 m113;
            if (r15 == 0) {
                m113 = 0x0;
            } else {
                u64 v38 = At<u64>((void*)r15, 0xA8);
                u64 v39 = At<u64>((void*)v38, 0x8);
                u32 m105;
                if (v39 == 0) {
                    m105 = 0x0;
                } else {
                    u64 v40 = self->mUnk08;
                    u64 r16 = Fn_7100EF4340((u8*)v40 + 0x2C);
                    u64 v41 = self->mUnk08;
                    u64 v42 = At<u64>(a4, 0x0);
                    u64 v43 = At<u64>(a4, 0x8);
                    At<u64>(loc40, 0x68) = v42;
                    At<u64>(loc40, 0x70) = v43;
                    __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    new ((loc40 + 0x78)) Result(Fn_Init5B4B40(a1, (u8*)v41 + 0x8, a2, a3, (loc40 + 0x68), 0x0));
                    u64 v44 = At<u64>(loc40, 0x70);
                    u32 m62;
                    u32 t22 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m62 = t22;
                    if ((s32)m62 <= (s32)0x0u) {
                        u64 v45 = At<u64>(loc40, 0x70);  // cold
                        u64 v46 = At<u64>((void*)v45, 0x0);  // cold
                        u64 v47 = At<u64>((void*)v46, 0x8);  // cold
                        ((void (*)(u64))v47)(v45);  // cold
                    }
                    f32 v48 = At<f32>(loc40, 0x80);
                    f32 v49 = At<f32>(loc40, 0x84);
                    f32 v50 = At<f32>(loc40, 0x90);
                    f32 v51 = At<f32>(loc40, 0x94);
                    f32 v52 = At<f32>(loc40, 0xA0);
                    f32 v53 = At<f32>(loc40, 0xA4);
                    u64 v54 = self->mUnk08;
                    At<f32>(loc40, 0x5C) = v49;
                    At<f32>(loc40, 0x60) = v51;
                    f32 v55 = G_71013BEF24;
                    At<f32>(loc40, 0x64) = v53;
                    f32 v56 = At<f32>((void*)v54, 0x30);
                    f32 v57 = At<f32>((void*)v54, 0x34);
                    At<u8>(loc40, 0x2C) = 0x0;
                    f32 t25 = v57 * v55;
                    Fn_7100E74860((loc40 + 0x30), (u64)(u32)r16, 0xFFFFFFFF, (loc40 + 0x20), v48, v50, v52, t25, v56);
                    At<u64>(loc40, 0x10) = 0x0;
                    At<u64>(loc40, 0x18) = 0x0;
                    u64 r20 = Fn_Init864B54(v39, (loc40 + 0x5C), (loc40 + 0x30), (loc40 + 0x10));
                    u32 m95;
                    if ((u32)r20 == 0) {
                        u64 v58 = (u64)(s32)At<u32>(loc40, 0x10);  // cold
                        Fn_71003DD4E4(a5, v58);  // cold
                        u64 v59 = (u64)(s32)At<u32>(loc40, 0x10);  // cold
                        if (!((u32)v59 == 0)) {  // cold
                            u64 v60 = At<u64>(loc40, 0x18);  // cold
                            u64 t26 = (u64)(v60 + (v59 << 2));  // cold
                            u64 l1 = v60;  // cold
                            for (;;) {  // cold
                                u64 v61 = At<u64>((void*)v39, 0x0);  // cold
                                u32 v62 = At<u32>((void*)v39, 0x8);  // cold
                                u64 v63 = (u64)(s32)At<u32>((void*)l1, 0x0);  // cold
                                u64 r22 = Fn_7100864B10(v61, (u64)v62);  // cold
                                u64 t27 = (u64)((u8*)r22) + 0x23690ull;  // cold
                                u64 v64 = At<u64>((void*)t27, 0x0);  // cold
                                u64 t28 = (u64)(v64 + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x38u);  // cold
                                f32 v65 = At<f32>((void*)t28, 0x8);  // cold
                                u64 v66 = At<u64>((void*)t28, 0x0);  // cold
                                At<u64>(loc4, 0x0) = v66;  // cold
                                At<f32>(loc4, 0x8) = v65;  // cold
                                new ((loc10 + 0x0)) Result(Fn_WithTranslation40C28C(G_71013C0168, (loc4 + 0x0)));  // cold
                                u64 r24 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);  // cold
                                At<u32>((void*)r24, 0x8) = 0x1;  // cold
                                At<void*>((void*)r24, 0x0) = G_71017C28C8;  // cold
                                At<u8>((void*)r24, 0x80) = 0x0;  // cold
                                At<u64>((void*)r24, 0x18) = 0x0;  // cold
                                At<u64>((void*)r24, 0x20) = 0x0;  // cold
                                At<u64>((void*)r24, 0x28) = 0x0;  // cold
                                At<u32>((void*)r24, 0x30) = 0x0;  // cold
                                At<u64>((void*)r24, 0x10) = 0x0;  // cold
                                Fn_memcpy((u8*)r24 + 0x48, (loc10 + 0x0), 0x30);  // cold
                                At<u8>((void*)r24, 0x78) = 0x1;  // cold
                                At<void*>(loc40, 0x0) = (u8*)r24 + 0x10;  // cold
                                At<u64>(loc40, 0x8) = r24;  // cold
                                Fn_7100326C38(a5, (loc40 + 0x0));  // cold
                                u64 v67 = At<u64>(loc40, 0x8);  // cold
                                u32 m64;  // cold
                                u32 t30 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                m64 = t30;  // cold
                                if ((s32)m64 <= (s32)0x0u) {  // cold
                                    u64 v68 = At<u64>(loc40, 0x8);  // cold
                                    u64 v69 = At<u64>((void*)v68, 0x0);  // cold
                                    u64 v70 = At<u64>((void*)v69, 0x8);  // cold
                                    ((void (*)(u64))v70)(v68);  // cold
                                }
                                if ((u64)((u64)l1 + 0x4) != t26) {  // cold
                                    l1 = (u64)((u64)l1 + 0x4);  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v71 = At<u32>(a5, 0x0);  // cold
                        u32 t33 = (u32)(((s32)v71 > (s32)0x0u) ? 1 : 0);  // cold
                        m95 = t33;  // cold
                    } else {
                        m95 = 0x0;
                    }
                    u64 v72 = At<u64>(loc40, 0x18);
                    Fn_Free(v72);
                    m105 = m95;
                }
                m113 = m105;
            }
            m239 = m113;
        } else {
            u64 v73 = At<u64>((void*)r14, 0x20);
            u64 r29 = Fn_FindEntity5B4E08(v73, a1);
            u32 m231;
            if (r29 != 0) {
                u64 v74 = At<u64>((void*)r29, 0xA8);
                u64 v75 = At<u64>((void*)v74, 0x8);
                u32 m164;
                if (v75 == 0) {
                    m164 = 0x0;
                } else {
                    u64 v76 = self->mUnk08;
                    u64 r30 = Fn_7100EF4340((u8*)v76 + 0x2C);
                    u64 v77 = self->mUnk08;
                    u64 v78 = At<u64>(a4, 0x0);
                    u64 v79 = At<u64>(a4, 0x8);
                    At<u64>(loc40, 0x68) = v78;
                    At<u64>(loc40, 0x70) = v79;
                    __atomic_add_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    new ((loc40 + 0x78)) Result(Fn_Init5B4B40(a1, (u8*)v77 + 0x8, a2, a3, (loc40 + 0x68), 0x0));
                    u64 v80 = At<u64>(loc40, 0x70);
                    u32 m121;
                    u32 t39 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m121 = t39;
                    if ((s32)m121 <= (s32)0x0u) {
                        u64 v81 = At<u64>(loc40, 0x70);  // cold
                        u64 v82 = At<u64>((void*)v81, 0x0);  // cold
                        u64 v83 = At<u64>((void*)v82, 0x8);  // cold
                        ((void (*)(u64))v83)(v81);  // cold
                    }
                    f32 v84 = At<f32>(loc40, 0x80);
                    f32 v85 = At<f32>(loc40, 0x84);
                    f32 v86 = At<f32>(loc40, 0x90);
                    f32 v87 = At<f32>(loc40, 0x94);
                    f32 v88 = At<f32>(loc40, 0xA0);
                    f32 v89 = At<f32>(loc40, 0xA4);
                    u64 v90 = self->mUnk08;
                    At<f32>(loc40, 0x5C) = v85;
                    At<f32>(loc40, 0x60) = v87;
                    f32 v91 = G_71013BEF24;
                    At<f32>(loc40, 0x64) = v89;
                    f32 v92 = At<f32>((void*)v90, 0x30);
                    f32 v93 = At<f32>((void*)v90, 0x34);
                    At<u8>(loc40, 0x2C) = 0x0;
                    f32 t42 = v93 * v91;
                    Fn_7100E74860((loc40 + 0x30), (u64)(u32)r30, 0xFFFFFFFF, (loc40 + 0x20), v84, v86, v88, t42, v92);
                    At<u64>(loc40, 0x10) = 0x0;
                    At<u64>(loc40, 0x18) = 0x0;
                    u64 r34 = Fn_Init864B54(v75, (loc40 + 0x5C), (loc40 + 0x30), (loc40 + 0x10));
                    u32 m154;
                    if ((u32)r34 == 0) {
                        u64 v94 = (u64)(s32)At<u32>(loc40, 0x10);  // cold
                        Fn_71003DD4E4(a5, v94);  // cold
                        u64 v95 = (u64)(s32)At<u32>(loc40, 0x10);  // cold
                        if (!((u32)v95 == 0)) {  // cold
                            u64 v96 = At<u64>(loc40, 0x18);  // cold
                            u64 t43 = (u64)(v96 + (v95 << 2));  // cold
                            u64 l2 = v96;  // cold
                            for (;;) {  // cold
                                u64 v97 = At<u64>((void*)v75, 0x0);  // cold
                                u32 v98 = At<u32>((void*)v75, 0x8);  // cold
                                u64 v99 = (u64)(s32)At<u32>((void*)l2, 0x0);  // cold
                                u64 r36 = Fn_7100864B10(v97, (u64)v98);  // cold
                                u64 t44 = (u64)((u8*)r36) + 0x23690ull;  // cold
                                u64 v100 = At<u64>((void*)t44, 0x0);  // cold
                                u64 t45 = (u64)(v100 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x38u);  // cold
                                f32 v101 = At<f32>((void*)t45, 0x8);  // cold
                                u64 v102 = At<u64>((void*)t45, 0x0);  // cold
                                At<u64>(loc4, 0x0) = v102;  // cold
                                At<f32>(loc4, 0x8) = v101;  // cold
                                new ((loc10 + 0x0)) Result(Fn_WithTranslation40C28C(G_71013C0168, (loc4 + 0x0)));  // cold
                                u64 r38 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);  // cold
                                At<u32>((void*)r38, 0x8) = 0x1;  // cold
                                At<void*>((void*)r38, 0x0) = G_71017C28C8;  // cold
                                At<u8>((void*)r38, 0x80) = 0x0;  // cold
                                At<u64>((void*)r38, 0x18) = 0x0;  // cold
                                At<u64>((void*)r38, 0x20) = 0x0;  // cold
                                At<u64>((void*)r38, 0x28) = 0x0;  // cold
                                At<u32>((void*)r38, 0x30) = 0x0;  // cold
                                At<u64>((void*)r38, 0x10) = 0x0;  // cold
                                Fn_memcpy((u8*)r38 + 0x48, (loc10 + 0x0), 0x30);  // cold
                                At<u8>((void*)r38, 0x78) = 0x1;  // cold
                                At<void*>(loc40, 0x0) = (u8*)r38 + 0x10;  // cold
                                At<u64>(loc40, 0x8) = r38;  // cold
                                Fn_7100326C38(a5, (loc40 + 0x0));  // cold
                                u64 v103 = At<u64>(loc40, 0x8);  // cold
                                u32 m123;  // cold
                                u32 t47 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                m123 = t47;  // cold
                                if ((s32)m123 <= (s32)0x0u) {  // cold
                                    u64 v104 = At<u64>(loc40, 0x8);  // cold
                                    u64 v105 = At<u64>((void*)v104, 0x0);  // cold
                                    u64 v106 = At<u64>((void*)v105, 0x8);  // cold
                                    ((void (*)(u64))v106)(v104);  // cold
                                }
                                if ((u64)((u64)l2 + 0x4) != t43) {  // cold
                                    l2 = (u64)((u64)l2 + 0x4);  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v107 = At<u32>(a5, 0x0);  // cold
                        u32 t50 = (u32)(((s32)v107 > (s32)0x0u) ? 1 : 0);  // cold
                        m154 = t50;  // cold
                    } else {
                        m154 = 0x0;
                    }
                    u64 v108 = At<u64>(loc40, 0x18);
                    Fn_Free(v108);
                    m164 = m154;
                }
                m231 = m164;
            } else {
                u64 v109 = At<u64>(a3, 0x20);
                u64 r43 = Fn_FindEntity5B4E08(v109, a1);
                u32 m223;
                if (r43 == 0) {
                    m223 = 0x0;
                } else {
                    u64 v110 = At<u64>((void*)r43, 0xA8);
                    u64 v111 = At<u64>((void*)v110, 0x8);
                    u32 m215;
                    if (v111 == 0) {
                        m215 = 0x0;
                    } else {
                        u64 v112 = self->mUnk08;
                        u64 r44 = Fn_7100EF4340((u8*)v112 + 0x2C);
                        u64 v113 = self->mUnk08;
                        u64 v114 = At<u64>(a4, 0x0);
                        u64 v115 = At<u64>(a4, 0x8);
                        At<u64>(loc40, 0x68) = v114;
                        At<u64>(loc40, 0x70) = v115;
                        __atomic_add_fetch((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        new ((loc40 + 0x78)) Result(Fn_Init5B4B40(a1, (u8*)v113 + 0x8, a2, a3, (loc40 + 0x68), 0x0));
                        u64 v116 = At<u64>(loc40, 0x70);
                        u32 m172;
                        u32 t56 = __atomic_sub_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m172 = t56;
                        if ((s32)m172 <= (s32)0x0u) {
                            u64 v117 = At<u64>(loc40, 0x70);  // cold
                            u64 v118 = At<u64>((void*)v117, 0x0);  // cold
                            u64 v119 = At<u64>((void*)v118, 0x8);  // cold
                            ((void (*)(u64))v119)(v117);  // cold
                        }
                        f32 v120 = At<f32>(loc40, 0x80);
                        f32 v121 = At<f32>(loc40, 0x84);
                        f32 v122 = At<f32>(loc40, 0x90);
                        f32 v123 = At<f32>(loc40, 0x94);
                        f32 v124 = At<f32>(loc40, 0xA0);
                        f32 v125 = At<f32>(loc40, 0xA4);
                        u64 v126 = self->mUnk08;
                        At<f32>(loc40, 0x5C) = v121;
                        At<f32>(loc40, 0x60) = v123;
                        f32 v127 = G_71013BEF24;
                        At<f32>(loc40, 0x64) = v125;
                        f32 v128 = At<f32>((void*)v126, 0x30);
                        f32 v129 = At<f32>((void*)v126, 0x34);
                        At<u8>(loc40, 0x2C) = 0x0;
                        f32 t59 = v129 * v127;
                        Fn_7100E74860((loc40 + 0x30), (u64)(u32)r44, 0xFFFFFFFF, (loc40 + 0x20), v120, v122, v124, t59, v128);
                        At<u64>(loc40, 0x10) = 0x0;
                        At<u64>(loc40, 0x18) = 0x0;
                        u64 r48 = Fn_Init864B54(v111, (loc40 + 0x5C), (loc40 + 0x30), (loc40 + 0x10));
                        u32 m205;
                        if ((u32)r48 == 0) {
                            u64 v130 = (u64)(s32)At<u32>(loc40, 0x10);  // cold
                            Fn_71003DD4E4(a5, v130);  // cold
                            u64 v131 = (u64)(s32)At<u32>(loc40, 0x10);  // cold
                            if (!((u32)v131 == 0)) {  // cold
                                u64 v132 = At<u64>(loc40, 0x18);  // cold
                                u64 t60 = (u64)(v132 + (v131 << 2));  // cold
                                u64 l3 = v132;  // cold
                                for (;;) {  // cold
                                    u64 v133 = At<u64>((void*)v111, 0x0);  // cold
                                    u32 v134 = At<u32>((void*)v111, 0x8);  // cold
                                    u64 v135 = (u64)(s32)At<u32>((void*)l3, 0x0);  // cold
                                    u64 r50 = Fn_7100864B10(v133, (u64)v134);  // cold
                                    u64 t61 = (u64)((u8*)r50) + 0x23690ull;  // cold
                                    u64 v136 = At<u64>((void*)t61, 0x0);  // cold
                                    u64 t62 = (u64)(v136 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x38u);  // cold
                                    f32 v137 = At<f32>((void*)t62, 0x8);  // cold
                                    u64 v138 = At<u64>((void*)t62, 0x0);  // cold
                                    At<u64>(loc4, 0x0) = v138;  // cold
                                    At<f32>(loc4, 0x8) = v137;  // cold
                                    new ((loc10 + 0x0)) Result(Fn_WithTranslation40C28C(G_71013C0168, (loc4 + 0x0)));  // cold
                                    u64 r52 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);  // cold
                                    At<u32>((void*)r52, 0x8) = 0x1;  // cold
                                    At<void*>((void*)r52, 0x0) = G_71017C28C8;  // cold
                                    At<u8>((void*)r52, 0x80) = 0x0;  // cold
                                    At<u64>((void*)r52, 0x18) = 0x0;  // cold
                                    At<u64>((void*)r52, 0x20) = 0x0;  // cold
                                    At<u64>((void*)r52, 0x28) = 0x0;  // cold
                                    At<u32>((void*)r52, 0x30) = 0x0;  // cold
                                    At<u64>((void*)r52, 0x10) = 0x0;  // cold
                                    Fn_memcpy((u8*)r52 + 0x48, (loc10 + 0x0), 0x30);  // cold
                                    At<u8>((void*)r52, 0x78) = 0x1;  // cold
                                    At<void*>(loc40, 0x0) = (u8*)r52 + 0x10;  // cold
                                    At<u64>(loc40, 0x8) = r52;  // cold
                                    Fn_7100326C38(a5, (loc40 + 0x0));  // cold
                                    u64 v139 = At<u64>(loc40, 0x8);  // cold
                                    u32 m174;  // cold
                                    u32 t64 = __atomic_sub_fetch((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    m174 = t64;  // cold
                                    if ((s32)m174 <= (s32)0x0u) {  // cold
                                        u64 v140 = At<u64>(loc40, 0x8);  // cold
                                        u64 v141 = At<u64>((void*)v140, 0x0);  // cold
                                        u64 v142 = At<u64>((void*)v141, 0x8);  // cold
                                        ((void (*)(u64))v142)(v140);  // cold
                                    }
                                    if ((u64)((u64)l3 + 0x4) != t60) {  // cold
                                        l3 = (u64)((u64)l3 + 0x4);  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v143 = At<u32>(a5, 0x0);  // warm 1
                            u32 t67 = (u32)(((s32)v143 > (s32)0x0u) ? 1 : 0);  // warm 1
                            m205 = t67;  // warm 1
                        } else {
                            m205 = 0x0;
                        }
                        u64 v144 = At<u64>(loc40, 0x18);
                        Fn_Free(v144);
                        m215 = m205;
                    }
                    m223 = m215;
                }
                m231 = m223;
            }
            m239 = m231;
        }
        m247 = m239;
    }
    return m247;
}
