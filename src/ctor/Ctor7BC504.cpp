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

extern u8 G_7100F773C0[] __asm__("g_7100F773C0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CC3F8[] __asm__("g_71017CC3F8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710066AA94(u64) __asm__("Fn_710066AA94") NOCAPTURE;
Result Fn_71007BC9F8(void*) __asm__("Fn_71007BC9F8") NOCAPTURE;
u64 Fn_ReserveHeapSharedInline81C730(u64, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
u64 Fn_SharedPtrArray81C730_PushMove(u64, void*) __asm__("_ZN20SharedPtrArray81C7308PushMoveEP10TSharedPtrIvE") NOCAPTURE;
void Fn_SharedRaw7BCA1C_C2EPv(void*, u64) __asm__("_ZN15SharedRaw7BCA1CC2EPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7BC504 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x14];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x10];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0xC];
    u8 mUnk124;  // 0x124
    u8 mPad125[0x3];
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mUnk134;  // 0x134
};

u64 Fn_71007BC504(Obj7BC504* self, u64 a1) __asm__("Fn_71007BC504");

// 0x71007BC504
u64 Fn_71007BC504(Obj7BC504* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017CC3F8;
    self->mUnk70 = G_7100F773C0;
    self->mUnk78 = 0x0;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkB0 = 0xFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    new ((frame + 0x20)) Result(Fn_71007BC9F8((u8*)v0 + 0x28));
    u32 v1 = (u32)At<u8>(frame, 0x20);
    u64 m0;
    if (v1 == 0) {
        m0 = 0x0;
    } else {
        u64 v2 = At<u64>(frame, 0x28);
        At<u8>(frame, 0x20) = 0x0;
        m0 = v2;
    }
    Fn_SharedRaw7BCA1C_C2EPv((u8*)self + 0xB8, m0);
    u32 v3 = (u32)At<u8>(frame, 0x20);
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x28);
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64))v6)(v4);
        }
    }
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    u64 v7 = self->mUnk30;
    new ((frame + 0x20)) Result(Fn_71007BC9F8((u8*)v7 + 0x58));
    u32 v8 = (u32)At<u8>(frame, 0x20);
    u64 m13;
    if (v8 == 0) {
        m13 = 0x0;
    } else {
        u64 v9 = At<u64>(frame, 0x28);
        At<u8>(frame, 0x20) = 0x0;
        m13 = v9;
    }
    Fn_SharedRaw7BCA1C_C2EPv((u8*)self + 0xD8, m13);
    u32 v10 = (u32)At<u8>(frame, 0x20);
    if (v10 != 0) {
        u64 v11 = At<u64>(frame, 0x28);
        if (!(v11 == 0)) {
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            ((void (*)(u64))v13)(v11);
        }
    }
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    u64 v14 = self->mUnk30;
    new ((frame + 0x20)) Result(Fn_71007BC9F8((u8*)v14 + 0x88));
    u32 v15 = (u32)At<u8>(frame, 0x20);
    u64 m26;
    if (v15 == 0) {
        m26 = 0x0;
    } else {
        u64 v16 = At<u64>(frame, 0x28);
        At<u8>(frame, 0x20) = 0x0;
        m26 = v16;
    }
    Fn_SharedRaw7BCA1C_C2EPv((u8*)self + 0xF8, m26);
    u32 v17 = (u32)At<u8>(frame, 0x20);
    if (v17 != 0) {
        u64 v18 = At<u64>(frame, 0x28);
        if (!(v18 == 0)) {
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            ((void (*)(u64))v20)(v18);
        }
    }
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk128 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk124 = 0x0;
    self->mUnk130 = 0xFFFFFFFF;
    u64 v21 = self->mUnk30;
    self->mUnk134 = 0x0;
    u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x18);
    Fn_ReserveHeapSharedInline81C730((u64)((u64)self + 0xC8), v22);
    u64 v23 = self->mUnk30;
    u64 v24 = (u64)(s32)At<u32>((void*)v23, 0x18);
    u64 m76;
    u64 m75;
    if ((u32)v24 == 0) {
        m76 = v23;
        m75 = (u64)((u64)self + 0x108);
    } else {
        u64 v25 = At<u64>((void*)v23, 0x20);
        At<void*>(frame, 0x8) = (u8*)self + 0x108;
        u64 v26 = At<u64>(G_7101822E08, 0);
        u64 t0 = (u64)(v25 + (v24 << 4));
        u64 l0 = v25;
        for (;;) {
            new ((frame + 0x10)) Result(Fn_710066AA94(l0));
            u32 v27 = (u32)At<u8>(frame, 0x10);
            if (v27 == 0) {
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = v26;
                __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            } else {
                u64 v28 = At<u64>(frame, 0x18);
                At<u8>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x20) = v28;
                At<u64>(frame, 0x28) = 0x0;
                if (v28 == 0) {
                    At<u64>(frame, 0x28) = v26;
                    __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r12, 0x8) = 0x1;
                    At<void*>((void*)r12, 0x0) = G_71017C2E50;
                    At<u64>((void*)r12, 0x10) = v28;
                    At<u64>(frame, 0x28) = r12;
                }
            }
            Fn_SharedPtrArray81C730_PushMove((u64)((u64)self + 0xC8), (frame + 0x20));
            u64 v29 = At<u64>(frame, 0x28);
            u32 m44;
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m44 = t10;
            if ((s32)m44 <= (s32)0x0u) {
                u64 v30 = At<u64>(frame, 0x28);
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x8);
                ((void (*)(u64))v32)(v30);
            }
            u32 v33 = (u32)At<u8>(frame, 0x10);
            if (v33 != 0) {
                u64 v34 = At<u64>(frame, 0x18);
                if (!(v34 == 0)) {
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x8);
                    ((void (*)(u64))v36)(v34);
                }
            }
            if ((u64)((u64)l0 + 0x10) != t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                break;
            }
        }
        u64 v37 = self->mUnk30;
        u64 v38 = At<u64>(frame, 0x8);
        m76 = v37;
        m75 = v38;
    }
    u64 v39 = (u64)(s32)At<u32>((void*)m76, 0x48);
    Fn_ReserveHeapSharedInline81C730((u64)((u64)self + 0xE8), v39);
    u64 v40 = self->mUnk30;
    u64 v41 = (u64)(s32)At<u32>((void*)v40, 0x48);
    u64 m114;
    if ((u32)v41 != 0) {
        u64 v42 = At<u64>((void*)v40, 0x50);
        u64 v43 = At<u64>(G_7101822E08, 0);
        u64 t13 = (u64)(v42 + (v41 << 4));
        u64 l1 = v42;
        for (;;) {
            new ((frame + 0x10)) Result(Fn_710066AA94(l1));
            u32 v44 = (u32)At<u8>(frame, 0x10);
            if (v44 == 0) {
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = v43;
                __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            } else {
                u64 v45 = At<u64>(frame, 0x18);
                At<u8>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x20) = v45;
                At<u64>(frame, 0x28) = 0x0;
                if (v45 == 0) {
                    At<u64>(frame, 0x28) = v43;
                    __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    u64 r18 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r18, 0x8) = 0x1;
                    At<void*>((void*)r18, 0x0) = G_71017C2E50;
                    At<u64>((void*)r18, 0x10) = v45;
                    At<u64>(frame, 0x28) = r18;
                }
            }
            Fn_SharedPtrArray81C730_PushMove((u64)((u64)self + 0xE8), (frame + 0x20));
            u64 v46 = At<u64>(frame, 0x28);
            u32 m82;
            u32 t23 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m82 = t23;
            if ((s32)m82 <= (s32)0x0u) {
                u64 v47 = At<u64>(frame, 0x28);
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                ((void (*)(u64))v49)(v47);
            }
            u32 v50 = (u32)At<u8>(frame, 0x10);
            if (v50 != 0) {
                u64 v51 = At<u64>(frame, 0x18);
                if (!(v51 == 0)) {
                    u64 v52 = At<u64>((void*)v51, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x8);
                    ((void (*)(u64))v53)(v51);
                }
            }
            if ((u64)((u64)l1 + 0x10) == t13) {
                break;
            } else {
                l1 = (u64)((u64)l1 + 0x10);
                continue;
            }
        }
        u64 v54 = self->mUnk30;
        m114 = v54;
    } else {
        m114 = v40;
    }
    u64 v55 = (u64)(s32)At<u32>((void*)m114, 0x78);
    u64 r22 = Fn_ReserveHeapSharedInline81C730(m75, v55);
    u64 v56 = self->mUnk30;
    u64 v57 = (u64)(s32)At<u32>((void*)v56, 0x78);
    u64 m149;
    if ((u32)v57 != 0) {
        u64 v58 = At<u64>((void*)v56, 0x80);
        u64 v59 = At<u64>(G_7101822E08, 0);
        u64 t26 = (u64)(v58 + (v57 << 4));
        u64 m143;
        u64 l2 = v58;
        for (;;) {
            new ((frame + 0x10)) Result(Fn_710066AA94(l2));
            u32 v60 = (u32)At<u8>(frame, 0x10);
            if (v60 == 0) {
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = v59;
                __atomic_add_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            } else {
                u64 v61 = At<u64>(frame, 0x18);
                At<u8>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x20) = v61;
                At<u64>(frame, 0x28) = 0x0;
                if (v61 == 0) {
                    At<u64>(frame, 0x28) = v59;
                    __atomic_add_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    u64 r24 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r24, 0x8) = 0x1;
                    At<void*>((void*)r24, 0x0) = G_71017C2E50;
                    At<u64>((void*)r24, 0x10) = v61;
                    At<u64>(frame, 0x28) = r24;
                }
            }
            u64 r25 = Fn_SharedPtrArray81C730_PushMove(m75, (frame + 0x20));
            u64 v62 = At<u64>(frame, 0x28);
            u32 m120;
            u32 t36 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m120 = t36;
            u64 m125;
            if ((s32)m120 <= (s32)0x0u) {
                u64 v63 = At<u64>(frame, 0x28);
                u64 v64 = At<u64>((void*)v63, 0x0);
                u64 v65 = At<u64>((void*)v64, 0x8);
                u64 r26 = ((u64 (*)(u64))v65)(v63);
                m125 = r26;
            } else {
                m125 = r25;
            }
            u32 v66 = (u32)At<u8>(frame, 0x10);
            u64 m137;
            if (v66 != 0) {
                u64 v67 = At<u64>(frame, 0x18);
                u64 m131;
                if (v67 == 0) {
                    m131 = v67;
                } else {
                    u64 v68 = At<u64>((void*)v67, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x8);
                    u64 r27 = ((u64 (*)(u64))v69)(v67);
                    m131 = r27;
                }
                m137 = m131;
            } else {
                m137 = m125;
            }
            if ((u64)((u64)l2 + 0x10) == t26) {
                m143 = m137;
                break;
            } else {
                l2 = (u64)((u64)l2 + 0x10);
                continue;
            }
        }
        m149 = m143;
    } else {
        m149 = r22;
    }
    return m149;
}
