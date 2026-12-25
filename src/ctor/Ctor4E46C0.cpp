// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_7101944BB0[] __asm__("g_7101944BB0") __attribute__((aligned(8)));
extern u8 G_7101944BC8[] __asm__("g_7101944BC8") __attribute__((aligned(8)));
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71004E498C(u64, void*, void*) __asm__("Fn_71004E498C");
u64 Fn_71004E4990(u64, void*, u64) __asm__("Fn_71004E4990");
void Fn_71004E4994(u64, u64, f32, f32, f32, f32) __asm__("Fn_71004E4994");
u64 Fn_FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");
u64 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
Result Fn_TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj4E46C0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init4E46C0(Obj4E46C0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// M: equiv on 12 hand-made states (tools/synth/Link4E46C0.py, --real --no-step-in --max-insns 200000): no
// difference at 91 % / 91 %; a wrong matrix scale, handle source or match check is caught (the kind flag goes
// to an empty function, Fn_71004E4990).
// 0x71004E46C0
u64 Init4E46C0(Obj4E46C0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xB0];
    u64 r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk10;
    At<u32>(frame, 0x88) = 0xD13D41F0;
    At<u32>(frame, 0x98) = 0xF6A30345;
    At<void*>(frame, 0x10) = (frame + 0x68);
    At<u64>(frame, 0x90) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(frame, 0x68) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x70) = (u8*)v0 + 0x40;
    At<u64>(frame, 0xA0) = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u8>(frame, 0x30) = 0x0;
    At<void*>(frame, 0x78) = self;
    At<void*>(frame, 0x80) = (u8*)a1 + 0x38;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x0) = v1;
    At<u64>(frame, 0x8) = t0;
    u64 m143;
    if ((u32)v2 == 0) {
        m143 = r0;
    } else {
        u64 r1 = Fn_7100085A70((frame + 0x68), (frame + 0x0), t0, (frame + 0x18));
        u64 v3 = At<u64>(frame, 0x0);
        u64 v4 = At<u64>(frame, 0x8);
        u64 m124;
        if (v3 == v4) {
            m124 = r1;
        } else {
            u32 v5 = At<u32>(frame, 0x60);
            u64 m109;
            u64 m96;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v5);
            if (!ent0) {
                m96 = r1;
            } else {
                u64 m83;
                u64 m70;
                u64 v6 = (u64)ent0;
                u64 v9 = self->mUnk10;
                u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x30);
                u64 m57;
                if ((u32)v10 == 0) {
                    m57 = r1;
                } else {
                    u64 v11 = At<u64>((void*)v9, 0x38);
                    u64 t5 = (u64)(v11 + (v10 << 6));
                    u64 m48;
                    u64 l0 = v11;
                    u64 l1 = 0x0;
                    for (;;) {
                        u32 v12 = At<u32>((void*)l0, 0x18);
                        u64 m13;
                        if ((u32)(v12 + 0x1u) == 0) {
                            u64 r2 = Fn_FindGuidHandle((u8*)a1 + 0x38, (u8*)l0 + 0x8);  // cold
                            if ((u32)((u32)r2 + 0x1u) != 0) {  // cold
                                m13 = r2;  // cold
                                goto tail0;  // cold
                            } else {
                                goto tail1;  // cold
                            }
                            tail1:;
                            {
                                if ((u64)((u64)l0 + 0x40) != t5) {  // cold
                                    l0 = (u64)((u64)l0 + 0x40);  // cold
                                    continue;
                                } else {
                                    if ((((u32)l1 >> 0) & 1) == 0) {  // cold
                                        m48 = r2;  // cold
                                        break;
                                    } else {
                                        u8 t6 = __atomic_load_n((u8*)(G_7101944BC8), __ATOMIC_ACQUIRE);  // cold
                                        if ((((u32)t6 >> 0) & 1) == 0) {  // cold
                                            u64 r3 = Fn___cxa_guard_acquire(G_7101944BC8);  // cold
                                            if (!((u32)r3 == 0)) {  // cold
                                                At<u64>(G_7101944BB0, 0) = 0xBF000000BF000000;  // cold
                                                At<u32>(G_7101944BB0, 0x8) = 0xBF000000;  // cold
                                                At<u64>(G_7101944BB0, 0xC) = 0x3F0000003F000000;  // cold
                                                At<u32>(G_7101944BB0, 0x14) = 0x3F000000;  // cold
                                                Fn___cxa_guard_release(G_7101944BC8);  // cold
                                            }
                                        }
                                        u64 v13 = self->mUnk20;  // cold
                                        u64 v14 = At<u64>((void*)v13, 0x38);  // cold
                                        f32 v15 = At<f32>((void*)v14, 0x38);  // cold
                                        f32 v16 = At<f32>((void*)v14, 0x30);  // cold
                                        f32 v17 = At<f32>((void*)v14, 0x34);  // cold
                                        f32 v18 = At<f32>((void*)v14, 0x0);  // cold
                                        f32 v19 = At<f32>((void*)v14, 0x4);  // cold
                                        f32 t7 = v17 * v19;  // cold
                                        f32 v20 = At<f32>((void*)v14, 0x10);  // cold
                                        f32 v21 = At<f32>((void*)v14, 0x14);  // cold
                                        f32 t8 = v17 * v21;  // cold
                                        f32 v22 = At<f32>((void*)v14, 0x20);  // cold
                                        f32 v23 = At<f32>((void*)v14, 0x24);  // cold
                                        f32 t9 = v17 * v23;  // cold
                                        f32 v24 = At<f32>((void*)v14, 0x8);  // cold
                                        f32 v25 = At<f32>((void*)v14, 0xC);  // cold
                                        f32 t10 = v16 * v18;  // cold
                                        f32 v26 = At<f32>((void*)v14, 0x18);  // cold
                                        f32 v27 = At<f32>((void*)v14, 0x1C);  // cold
                                        f32 t11 = v16 * v20;  // cold
                                        f32 t12 = v16 * v22;  // cold
                                        f32 t13 = v15 * v24;  // cold
                                        At<f32>(frame, 0x0) = t10;  // cold
                                        At<f32>(frame, 0x4) = t7;  // cold
                                        f32 v28 = At<f32>((void*)v14, 0x28);  // cold
                                        f32 v29 = At<f32>((void*)v14, 0x2C);  // cold
                                        At<f32>(frame, 0x10) = t11;  // cold
                                        At<f32>(frame, 0x14) = t8;  // cold
                                        f32 t14 = v15 * v26;  // cold
                                        At<f32>(frame, 0x20) = t12;  // cold
                                        At<f32>(frame, 0x24) = t9;  // cold
                                        At<f32>(frame, 0x8) = t13;  // cold
                                        At<f32>(frame, 0xC) = v25;  // cold
                                        f32 t15 = v15 * v28;  // cold
                                        At<f32>(frame, 0x18) = t14;  // cold
                                        At<f32>(frame, 0x1C) = v27;  // cold
                                        At<f32>(frame, 0x28) = t15;  // cold
                                        At<f32>(frame, 0x2C) = v29;  // cold
                                        new ((frame + 0x68)) Result(Fn_TransformAabb(G_7101944BB0, (frame + 0x0)));  // cold
                                        Fn_71004E498C(v6, a1, (frame + 0x68));  // cold
                                        u32 v30 = (u32)self->mUnk1C;  // cold
                                        u32 t16 = (u32)(v30 & 0xF8u);  // cold
                                        u32 t17 = (u32)((t16 == 0xD8u) ? 1 : 0);  // cold
                                        u64 r7 = Fn_71004E4990(v6, a1, (u64)t17);  // cold
                                        m48 = r7;  // cold
                                        break;
                                    }
                                }
                            }
                        } else {
                            m13 = (u64)v12;
                            goto tail0;
                        }
                        tail0:;
                        {
                            u32 t18 = (u32)((u32)m13 & 0x1FFFFu);
                            u64 t19 = (u64)(((u64)t18 & 0xFFFFFFFF) << 4);
                            u64 t20 = (u64)((u8*)a1 + 0x570160) + t19;
                            u64 v31 = At<u64>((void*)t20, 0x0);
                            u64 m28;
                            if (v31 == 0) {
                                m28 = m13;  // cold
                                goto tail4;  // cold
                            } else {
                                u32 v32 = At<u32>((void*)v31, 0x18);
                                if (v32 != (u32)m13) {
                                    m28 = m13;  // cold
                                    goto tail4;  // cold
                                } else {
                                    u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                                    u32 t21 = (u32)(v33 & 0x6u);
                                    if (t21 != 0x2u) {
                                        m28 = m13;  // cold
                                        goto tail4;  // cold
                                    } else {
                                        u64 v34 = At<u64>((void*)v31, 0x0);
                                        u64 v35 = At<u64>((void*)v34, 0x10);
                                        u64 r8 = ((u64 (*)(u64))v35)(v31);
                                        if ((u32)r8 != 0x83CC17AAu) {
                                            m28 = r8;  // cold
                                            goto tail4;  // cold
                                        } else {
                                            u32 v36 = At<u32>((void*)v6, 0x18);
                                            Fn_71004E4994(v31, (u64)v36, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                            if ((u64)((u64)l0 + 0x40) != t5) {
                                                u64 nl0 = (u64)((u64)l0 + 0x40);
                                                u64 nl1 = 0x1;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                u8 t22 = __atomic_load_n((u8*)(G_7101944BC8), __ATOMIC_ACQUIRE);
                                                if ((((u32)t22 >> 0) & 1) == 0) {
                                                    u64 r10 = Fn___cxa_guard_acquire(G_7101944BC8);  // cold
                                                    if (!((u32)r10 == 0)) {  // cold
                                                        At<u64>(G_7101944BB0, 0) = 0xBF000000BF000000;  // cold
                                                        At<u32>(G_7101944BB0, 0x8) = 0xBF000000;  // cold
                                                        At<u64>(G_7101944BB0, 0xC) = 0x3F0000003F000000;  // cold
                                                        At<u32>(G_7101944BB0, 0x14) = 0x3F000000;  // cold
                                                        Fn___cxa_guard_release(G_7101944BC8);  // cold
                                                    }
                                                }
                                                u64 v37 = self->mUnk20;
                                                u64 v38 = At<u64>((void*)v37, 0x38);
                                                f32 v39 = At<f32>((void*)v38, 0x38);
                                                f32 v40 = At<f32>((void*)v38, 0x30);
                                                f32 v41 = At<f32>((void*)v38, 0x34);
                                                f32 v42 = At<f32>((void*)v38, 0x0);
                                                f32 v43 = At<f32>((void*)v38, 0x4);
                                                f32 t23 = v41 * v43;
                                                f32 v44 = At<f32>((void*)v38, 0x10);
                                                f32 v45 = At<f32>((void*)v38, 0x14);
                                                f32 t24 = v41 * v45;
                                                f32 v46 = At<f32>((void*)v38, 0x20);
                                                f32 v47 = At<f32>((void*)v38, 0x24);
                                                f32 t25 = v41 * v47;
                                                f32 v48 = At<f32>((void*)v38, 0x8);
                                                f32 v49 = At<f32>((void*)v38, 0xC);
                                                f32 t26 = v40 * v42;
                                                f32 v50 = At<f32>((void*)v38, 0x18);
                                                f32 v51 = At<f32>((void*)v38, 0x1C);
                                                f32 t27 = v40 * v44;
                                                f32 t28 = v40 * v46;
                                                f32 t29 = v39 * v48;
                                                At<f32>(frame, 0x0) = t26;
                                                At<f32>(frame, 0x4) = t23;
                                                f32 v52 = At<f32>((void*)v38, 0x28);
                                                f32 v53 = At<f32>((void*)v38, 0x2C);
                                                At<f32>(frame, 0x10) = t27;
                                                At<f32>(frame, 0x14) = t24;
                                                f32 t30 = v39 * v50;
                                                At<f32>(frame, 0x20) = t28;
                                                At<f32>(frame, 0x24) = t25;
                                                At<f32>(frame, 0x8) = t29;
                                                At<f32>(frame, 0xC) = v49;
                                                f32 t31 = v39 * v52;
                                                At<f32>(frame, 0x18) = t30;
                                                At<f32>(frame, 0x1C) = v51;
                                                At<f32>(frame, 0x28) = t31;
                                                At<f32>(frame, 0x2C) = v53;
                                                new ((frame + 0x68)) Result(Fn_TransformAabb(G_7101944BB0, (frame + 0x0)));
                                                Fn_71004E498C(v6, a1, (frame + 0x68));
                                                u32 v54 = (u32)self->mUnk1C;
                                                u32 t32 = (u32)(v54 & 0xF8u);
                                                u32 t33 = (u32)((t32 == 0xD8u) ? 1 : 0);
                                                u64 r14 = Fn_71004E4990(v6, a1, (u64)t33);
                                                m48 = r14;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            tail4:;
                            {
                                if ((u64)((u64)l0 + 0x40) != t5) {
                                    l0 = (u64)((u64)l0 + 0x40);
                                    continue;
                                } else {
                                    if ((((u32)l1 >> 0) & 1) == 0) {
                                        m48 = m28;
                                        break;
                                    } else {
                                        u8 t34 = __atomic_load_n((u8*)(G_7101944BC8), __ATOMIC_ACQUIRE);
                                        if ((((u32)t34 >> 0) & 1) == 0) {
                                            u64 r15 = Fn___cxa_guard_acquire(G_7101944BC8);  // cold
                                            if (!((u32)r15 == 0)) {  // cold
                                                At<u64>(G_7101944BB0, 0) = 0xBF000000BF000000;  // cold
                                                At<u32>(G_7101944BB0, 0x8) = 0xBF000000;  // cold
                                                At<u64>(G_7101944BB0, 0xC) = 0x3F0000003F000000;  // cold
                                                At<u32>(G_7101944BB0, 0x14) = 0x3F000000;  // cold
                                                Fn___cxa_guard_release(G_7101944BC8);  // cold
                                            }
                                        }
                                        u64 v55 = self->mUnk20;
                                        u64 v56 = At<u64>((void*)v55, 0x38);
                                        f32 v57 = At<f32>((void*)v56, 0x38);
                                        f32 v58 = At<f32>((void*)v56, 0x30);
                                        f32 v59 = At<f32>((void*)v56, 0x34);
                                        f32 v60 = At<f32>((void*)v56, 0x0);
                                        f32 v61 = At<f32>((void*)v56, 0x4);
                                        f32 t35 = v59 * v61;
                                        f32 v62 = At<f32>((void*)v56, 0x10);
                                        f32 v63 = At<f32>((void*)v56, 0x14);
                                        f32 t36 = v59 * v63;
                                        f32 v64 = At<f32>((void*)v56, 0x20);
                                        f32 v65 = At<f32>((void*)v56, 0x24);
                                        f32 t37 = v59 * v65;
                                        f32 v66 = At<f32>((void*)v56, 0x8);
                                        f32 v67 = At<f32>((void*)v56, 0xC);
                                        f32 t38 = v58 * v60;
                                        f32 v68 = At<f32>((void*)v56, 0x18);
                                        f32 v69 = At<f32>((void*)v56, 0x1C);
                                        f32 t39 = v58 * v62;
                                        f32 t40 = v58 * v64;
                                        f32 t41 = v57 * v66;
                                        At<f32>(frame, 0x0) = t38;
                                        At<f32>(frame, 0x4) = t35;
                                        f32 v70 = At<f32>((void*)v56, 0x28);
                                        f32 v71 = At<f32>((void*)v56, 0x2C);
                                        At<f32>(frame, 0x10) = t39;
                                        At<f32>(frame, 0x14) = t36;
                                        f32 t42 = v57 * v68;
                                        At<f32>(frame, 0x20) = t40;
                                        At<f32>(frame, 0x24) = t37;
                                        At<f32>(frame, 0x8) = t41;
                                        At<f32>(frame, 0xC) = v67;
                                        f32 t43 = v57 * v70;
                                        At<f32>(frame, 0x18) = t42;
                                        At<f32>(frame, 0x1C) = v69;
                                        At<f32>(frame, 0x28) = t43;
                                        At<f32>(frame, 0x2C) = v71;
                                        new ((frame + 0x68)) Result(Fn_TransformAabb(G_7101944BB0, (frame + 0x0)));
                                        Fn_71004E498C(v6, a1, (frame + 0x68));
                                        u32 v72 = (u32)self->mUnk1C;
                                        u32 t44 = (u32)(v72 & 0xF8u);
                                        u32 t45 = (u32)((t44 == 0xD8u) ? 1 : 0);
                                        u64 r19 = Fn_71004E4990(v6, a1, (u64)t45);
                                        m48 = r19;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m57 = m48;
                }
                m70 = m57;
                m83 = m70;
                m96 = m83;
            }
            m109 = m96;
            m124 = m109;
        }
        m143 = m124;
    }
    return m143;
}
