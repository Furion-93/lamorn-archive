// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100152B18(void*, u64, u32, void*) __asm__("Fn_7100152B18");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_ReserveHeapU16(void*, u64) __asm__("_Z14ReserveHeapU16P12PolicyVectorIt16HeapInlinePolicyEm");
void Fn_SendStateFrom(void*, u32, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj1527CC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x14C];
    u32 mUnk184;  // 0x184
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x8];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x8];
    u64 mUnk1B8;  // 0x1B8
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x4C];
    u32 mUnk21C;  // 0x21C
    u32 mUnk220;  // 0x220
    u8 mPad224[0x4C];
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u8 mPad290[0x20];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x4];
    u64 mUnk2B8;  // 0x2B8
};

u32 Fn_71001527CC(Obj1527CC* self, u64 a1, u64 a2) __asm__("Fn_71001527CC");

// 0x71001527CC
u32 Fn_71001527CC(Obj1527CC* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk184;
    u32 v1 = self->mUnk188;
    u64 m174;
    if ((s32)v0 >= (s32)v1) {
        goto tail0;
    }
    {
        u64 v2 = self->mUnk30;
        u32 v3 = self->mUnk220;
        u32 v4 = At<u32>((void*)v2, 0x50);
        if ((v4 != 0x0u) ? (s32)v3 >= (s32)v4 : 0) {
            goto tail0;
        }
        u64 v5 = self->mUnk198;
        u64 v6 = (u64)(s32)self->mUnk190;
        u64 m0;
        u64 m127;
        if ((u32)v6 == 0) {
            m0 = v5;
            goto tail2;
        } else {
            u64 t0 = (u64)(v6 << 2);
            u64 l0 = v5;
            u64 l1 = t0;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x0);
                if (v7 == 0) {
                    m0 = l0;
                    goto tail2;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
        }
        tail2:;
        {
            u64 t2 = (u64)(v5 + (v6 << 2));
            if ((u8*)m0 == (u8*)t2) {
                goto tail0;
            }
            u64 t3 = (u64)(m0 - v5);
            u64 t4 = (u64)(t3 >> 2);
            u64 m15;
            if ((u64)a2 != 0) {
                m15 = a2;
                goto tail4;
            } else {
                u64 v8 = self->mUnk270;
                u64 v9 = self->mUnk278;
                u64 v10 = self->mUnk280;
                u64 m3;
                if (v8 != 0) {
                    u64 t5 = (u64)(v10 & 0x1ull);
                    m3 = t5;
                    goto tail5;
                } else {
                    u64 t6 = (u64)(v10 & 0x1ull);
                    u64 t7 = (u64)(t6 | v9);
                    u32 t8 = (u32)(((v10 != 0x0ull) ? t7 == 0x0ull : 1) ? 1 : 0);
                    if ((v9 != 0) || (t8 == 0)) {
                        m3 = t6;
                        goto tail5;
                    } else {
                        u64 v11 = self->mUnk288;
                        if (v11 != 0) {
                            m3 = t6;
                            goto tail5;
                        } else {
                            u64 v12 = self->mUnk20;
                            u64 v13 = At<u64>((void*)v12, 0x38);
                            m15 = v13;
                            goto tail4;
                        }
                    }
                }
                tail5:;
                {
                    u64 t9 = (u64)(v8 + (u64)((s64)v10 >> 1));
                    u64 m6;
                    if (m3 == 0) {
                        m6 = v9;
                    } else {
                        u64 v14 = At<u64>((void*)t9, 0x0);
                        u64 t10 = (u64)((u8*)v14) + v9;
                        u64 v15 = At<u64>((void*)t10, 0x0);
                        m6 = v15;
                    }
                    new ((frame + 0x8)) Result(((Result (*)(u64, u64, u64))m6)(t9, a1, (u64)(u32)t4));
                    u32 v16 = (u32)At<u8>(frame, 0x38);
                    if (v16 == 0) {
                        goto tail0;
                    } else {
                        m15 = (u64)(u64)(frame + 0x8);
                        goto tail4;
                    }
                }
            }
            tail4:;
            {
                Fn_memcpy((u64)(u64)(frame + 0x40), m15, 0x30);
                u64 v17 = self->mUnk1B8;
                u64 t11 = (u64)((t3 >> 2) & 0xFFFF);
                u64 t12 = (u64)(v17 + (u64)(u64)(u32)(u32)t11 * (u64)(u64)(u32)0x30u);
                Fn_memcpy(t12, (u64)(u64)(frame + 0x40), 0x30);
                u64 v18 = self->mUnk198;
                u64 t13 = (u64)((u8*)v18) + (t11 << 2);
                At<u32>((void*)t13, 0x0) = 0x1;
                u32 v19 = self->mUnk21C;
                u32 t14 = (u32)(v19 + 0x1u);
                self->mUnk21C = t14;
                u64 v20 = self->mUnk1A8;
                u64 t15 = (u64)((u8*)v20) + (t11 << 2);
                At<u32>((void*)t15, 0x0) = v19;
                u32 v21 = self->mUnk1C0;
                u32 v22 = self->mUnk1C4;
                u32 m34;
                if ((s32)v21 >= (s32)v22) {
                    u32 t16 = (u32)(v22 << 1);  // cold
                    u32 t17 = (u32)((v22 == 0x0u) ? 0x4u : t16);  // cold
                    u64 t18 = (u64)(s32)t17;  // cold
                    Fn_ReserveHeapU16((u8*)self + 0x1C0, t18);  // cold
                    u32 v23 = self->mUnk1C0;  // cold
                    m34 = v23;  // cold
                } else {
                    m34 = v21;
                }
                u64 v24 = self->mUnk1C8;
                u32 t19 = (u32)(m34 + 0x1u);
                self->mUnk1C0 = t19;
                u64 t20 = (u64)((u8*)v24) + ((u64)(s32)m34 << 1);
                At<u16>((void*)t20, 0x0) = (u16)(u32)t4;
                u64 v25 = self->mUnk1B8;
                u64 t21 = (u64)(v25 + (u64)(u64)(u32)(u32)t11 * (u64)(u64)(u32)0x30u);
                f32 v26 = At<f32>((void*)t21, 0xC);
                f32 v27 = At<f32>((void*)t21, 0x1C);
                f32 v28 = At<f32>((void*)t21, 0x2C);
                At<f32>(frame, 0x8) = v26;
                At<f32>(frame, 0xC) = v27;
                At<f32>(frame, 0x10) = v28;
                Fn_7100152B18((u8*)self + 0xC0, a1, (u64)(u32)t4, (frame + 0x8));
                u32 v29 = self->mUnk184;
                u32 t22 = (u32)(v29 + 0x1u);
                u32 v30 = self->mUnk220;
                self->mUnk184 = t22;
                u32 t23 = (u32)(v30 + 0x1u);
                self->mUnk220 = t23;
                u64 v31 = (u64)(s32)self->mUnk2B0;
                if (!((u32)v31 == 0)) {
                    u64 v32 = self->mUnk2B8;
                    u64 t24 = (u64)(v32 + (v31 << 5));
                    u64 l2 = v32;
                    for (;;) {
                        u64 v33 = At<u64>((void*)l2, 0x0);
                        u64 v34 = At<u64>((void*)l2, 0x8);
                        u64 v35 = At<u64>((void*)l2, 0x10);
                        u64 t25 = (u64)(v33 + (u64)((s64)v35 >> 1));
                        u64 m36;
                        if ((((u32)v35 >> 0) & 1) == 0) {
                            m36 = v34;
                        } else {
                            u64 v36 = At<u64>((void*)t25, 0x0);
                            u64 t26 = (u64)((u8*)v36) + v34;
                            u64 v37 = At<u64>((void*)t26, 0x0);
                            m36 = v37;
                        }
                        ((void (*)(u64, u64, u64))m36)(t25, a1, (u64)(u32)t4);
                        if ((u8*)((u64)l2 + 0x20) != (u8*)t24) {
                            l2 = (u64)((u64)l2 + 0x20);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v38 = self->mUnk18;
                At<u32>(frame, 0x8) = v38;
                At<u8>(frame, 0x3C) = 0x1;
                Fn_memcpy((u64)(u64)(frame + 0xC), (u64)(u64)(frame + 0x40), 0x30);
                At<u64>(frame, 0x70) = 0x0;
                At<void*>(frame, 0x78) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v39 = self->mUnk10;
                u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x30);
                if (!((u32)v40 == 0)) {
                    u64 v41 = At<u64>((void*)v39, 0x38);
                    u64 t31 = (u64)(v40 << 6);
                    u64 l3 = v41;
                    u64 l4 = t31;
                    for (;;) {
                        u32 v42 = At<u32>((void*)l3, 0x0);
                        if (v42 == 0xAF1F4F8Cu) {
                            Fn_FireConnection(self, a1, l3, (frame + 0x70), (frame + 0x8));
                        }
                        u64 t32 = (u64)(l4 - 0x40ull);
                        if (l4 != 0x40ull) {
                            u64 nl3 = (u64)((u64)l3 + 0x40);
                            u64 nl4 = t32;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v43 = At<u64>(frame, 0x78);
                u32 m85;
                u32 t34 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m85 = t34;
                if ((s32)m85 <= (s32)0x0u) {
                    u64 v44 = At<u64>(frame, 0x78);  // warm 1
                    u64 v45 = At<u64>((void*)v44, 0x0);  // warm 1
                    u64 v46 = At<u64>((void*)v45, 0x8);  // warm 1
                    ((void (*)(u64))v46)(v44);  // warm 1
                }
                u32 v47 = self->mUnk184;
                if (v47 == 0x1u) {
                    Fn_SendStateFrom(self, 0x4393E0BA, a1, (frame + 0x8));
                }
            }
            m127 = t4;
        }
        m174 = m127;
        goto tail11;
    }
    tail0:;
    {
        m174 = 0xFFFF;
    }
    tail11:;
    return (u32)m174;
}
