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
extern u8 G_7101776998[] __asm__("g_7101776998");
extern u8 G_71017769C8[] __asm__("g_71017769C8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182FB50 __asm__("g_710182FB50");
Result Fn_710032D100(void*) __asm__("Fn_710032D100");
void Fn_710032F308(void*, u64) __asm__("Fn_710032F308");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj32CD54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

struct Ret32CD54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret32CD54 Fn_710032CD54(Obj32CD54* self, u8* a1) __asm__("Fn_710032CD54");

// 0x710032CD54
Ret32CD54 Fn_710032CD54(Obj32CD54* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    Ret32CD54 ret;
    u64 v0 = G_710182FB50;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_nn_os((u8*)v0 + 0x1C020);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x1C040);
    u64 m135;
    u64 m134;
    if ((u32)v1 == 0) {
        u64 r1 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
        At<void*>((void*)r1, 0x0) = G_7101776998;
        At<u32>((void*)r1, 0x8) = 0x1;
        u32 v2 = self->mUnk10;
        At<void*>((void*)r1, 0x10) = G_71017769C8;
        u64 v3 = self->mUnk00;
        u64 v4 = self->mUnk08;
        At<u32>((void*)r1, 0x28) = v2;
        At<u64>((void*)r1, 0x30) = 0x0;
        At<void*>((void*)r1, 0x38) = G_7101825338;
        At<u64>((void*)r1, 0x18) = v3;
        At<u64>((void*)r1, 0x20) = v4;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u8>((void*)r1, 0x40) = 0x0;
        u32 m5;
        u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m5 = t9;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v5 = At<u64>(G_7101825338, 0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(void*))v6)(G_7101825338);  // cold
        }
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m11;
        u32 t17 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m11 = t17;
        if ((s32)m11 <= (s32)0x0u) {
            u64 v7 = At<u64>(G_7101825338, 0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            ((void (*)(void*))v8)(G_7101825338);  // cold
        }
        u64 v9 = (u64)(s32)At<u32>((void*)v0, 0x1C040);
        u64 v10 = (u64)(s32)At<u32>((void*)v0, 0x1C044);
        u64 m17;
        u64 m18;
        if ((u64)((u64)v9 + 0x1) > v10) {
            u32 t20 = (u32)((u32)v10 << 1);  // cold
            u32 t21 = (u32)((t20 > 0x1u) ? t20 : 0x0u + 1);  // cold
            u64 t22 = (u64)(s32)t21;  // cold
            u64 l0 = t22;  // cold
            for (;;) {  // cold
                u64 t23 = (u64)(l0 << 1);  // cold
                if (l0 < (u64)((u64)v9 + 0x1)) {  // cold
                    l0 = t23;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_710032F308((u8*)v0 + 0x1C040, l0);  // cold
            u32 v11 = At<u32>((void*)v0, 0x1C040);  // cold
            u32 v12 = At<u32>((void*)v0, 0x1C044);  // cold
            m17 = (u64)v11;  // cold
            m18 = (u64)v12;  // cold
        } else {
            m17 = v9;
            m18 = v10;
        }
        u64 m21;
        if ((s32)(u32)m17 >= (s32)(u32)m18) {
            u32 t24 = (u32)((u32)m18 << 1);  // cold
            u32 t25 = (u32)(((u32)m18 == 0x0u) ? 0x4u : t24);  // cold
            u64 t26 = (u64)(s32)t25;  // cold
            Fn_710032F308((u8*)v0 + 0x1C040, t26);  // cold
            u32 v13 = At<u32>((void*)v0, 0x1C040);  // cold
            m21 = (u64)v13;  // cold
        } else {
            m21 = m17;
        }
        u64 v14 = At<u64>((void*)v0, 0x1C048);
        u32 t27 = (u32)((u32)m21 + 0x1u);
        At<u32>((void*)v0, 0x1C040) = t27;
        u64 t28 = (u64)(v14 + ((u64)(s32)(u32)m21 << 4));
        At<void*>((void*)t28, 0x0) = (u8*)r1 + 0x10;
        At<u64>((void*)t28, 0x8) = r1;
        __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_nn_os_3((u8*)v0 + 0x1C020);
        new ((frame + 0x0)) Result(Fn_710032D100(self));
        u64 v15 = At<u64>((void*)r1, 0x30);
        u64 v16 = At<u64>(frame, 0x0);
        if (!(v15 == v16)) {
            u64 v17 = At<u64>((void*)r1, 0x38);
            u32 m25;
            u32 t34 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m25 = t34;
            if ((s32)m25 <= (s32)0x0u) {
                u64 v18 = At<u64>((void*)r1, 0x38);  // cold
                u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                ((void (*)(u64))v20)(v18);  // cold
            }
            u64 v21 = At<u64>(frame, 0x0);
            u64 v22 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x0) = 0x0;
            At<void*>(frame, 0x8) = G_7101825338;
            At<u64>((void*)r1, 0x30) = v21;
            At<u64>((void*)r1, 0x38) = v22;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v23 = At<u64>(frame, 0x8);
        u32 m31;
        u32 t42 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t42;
        if ((s32)m31 <= (s32)0x0u) {
            u64 v24 = At<u64>(frame, 0x8);  // cold
            u64 v25 = At<u64>((void*)v24, 0x0);  // cold
            u64 v26 = At<u64>((void*)v25, 0x8);  // cold
            ((void (*)(u64))v26)(v24);  // cold
        }
        At<u8>(a1, 0x0) = 0x1;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m135 = (u64)((u64)r1 + 0x10);
        m134 = r1;
    } else {
        u64 v27 = At<u64>((void*)v0, 0x1C048);
        u64 t49 = (u64)(v1 << 4);
        u64 v28 = self->mUnk00;
        u64 v29 = self->mUnk08;
        u64 m133;
        u64 m132;
        u64 l1 = v27;
        u64 l2 = t49;
        for (;;) {
            u64 v30 = At<u64>((void*)l1, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x8);
            if (v31 == v28) {
                u64 v32 = At<u64>((void*)v30, 0x10);
                if (v32 != v29) {
                    u64 t50 = (u64)(l2 - 0x10ull);
                    if (l2 != 0x10ull) {
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        u64 nl2 = t50;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        u64 r10 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                        At<void*>((void*)r10, 0x0) = G_7101776998;
                        At<u32>((void*)r10, 0x8) = 0x1;
                        u32 v33 = self->mUnk10;
                        At<void*>((void*)r10, 0x10) = G_71017769C8;
                        u64 v34 = self->mUnk00;
                        u64 v35 = self->mUnk08;
                        At<u32>((void*)r10, 0x28) = v33;
                        At<u64>((void*)r10, 0x30) = 0x0;
                        At<void*>((void*)r10, 0x38) = G_7101825338;
                        At<u64>((void*)r10, 0x18) = v34;
                        At<u64>((void*)r10, 0x20) = v35;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        At<u8>((void*)r10, 0x40) = 0x0;
                        u32 m37;
                        u32 t56 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m37 = t56;
                        if ((s32)m37 <= (s32)0x0u) {
                            u64 v36 = At<u64>(G_7101825338, 0);  // cold
                            u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                            ((void (*)(void*))v37)(G_7101825338);  // cold
                        }
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m43;
                        u32 t64 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m43 = t64;
                        if ((s32)m43 <= (s32)0x0u) {
                            u64 v38 = At<u64>(G_7101825338, 0);  // cold
                            u64 v39 = At<u64>((void*)v38, 0x8);  // cold
                            ((void (*)(void*))v39)(G_7101825338);  // cold
                        }
                        u64 v40 = (u64)(s32)At<u32>((void*)v0, 0x1C040);
                        u64 v41 = (u64)(s32)At<u32>((void*)v0, 0x1C044);
                        u64 m49;
                        u64 m50;
                        if ((u64)((u64)v40 + 0x1) > v41) {
                            u32 t67 = (u32)((u32)v41 << 1);  // cold
                            u32 t68 = (u32)((t67 > 0x1u) ? t67 : 0x0u + 1);  // cold
                            u64 t69 = (u64)(s32)t68;  // cold
                            u64 l3 = t69;  // cold
                            for (;;) {  // cold
                                u64 t70 = (u64)(l3 << 1);  // cold
                                if (l3 < (u64)((u64)v40 + 0x1)) {  // cold
                                    l3 = t70;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_710032F308((u8*)v0 + 0x1C040, l3);  // cold
                            u32 v42 = At<u32>((void*)v0, 0x1C040);  // cold
                            u32 v43 = At<u32>((void*)v0, 0x1C044);  // cold
                            m49 = (u64)v42;  // cold
                            m50 = (u64)v43;  // cold
                        } else {
                            m49 = v40;
                            m50 = v41;
                        }
                        u64 m53;
                        if ((s32)(u32)m49 >= (s32)(u32)m50) {
                            u32 t71 = (u32)((u32)m50 << 1);  // cold
                            u32 t72 = (u32)(((u32)m50 == 0x0u) ? 0x4u : t71);  // cold
                            u64 t73 = (u64)(s32)t72;  // cold
                            Fn_710032F308((u8*)v0 + 0x1C040, t73);  // cold
                            u32 v44 = At<u32>((void*)v0, 0x1C040);  // cold
                            m53 = (u64)v44;  // cold
                        } else {
                            m53 = m49;
                        }
                        u64 v45 = At<u64>((void*)v0, 0x1C048);
                        u32 t74 = (u32)((u32)m53 + 0x1u);
                        At<u32>((void*)v0, 0x1C040) = t74;
                        u64 t75 = (u64)(v45 + ((u64)(s32)(u32)m53 << 4));
                        At<void*>((void*)t75, 0x0) = (u8*)r10 + 0x10;
                        At<u64>((void*)t75, 0x8) = r10;
                        __atomic_add_fetch((u32*)((u8*)r10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_nn_os_3((u8*)v0 + 0x1C020);
                        new ((frame + 0x0)) Result(Fn_710032D100(self));
                        u64 v46 = At<u64>((void*)r10, 0x30);
                        u64 v47 = At<u64>(frame, 0x0);
                        if (!(v46 == v47)) {
                            u64 v48 = At<u64>((void*)r10, 0x38);
                            u32 m57;
                            u32 t81 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m57 = t81;
                            if ((s32)m57 <= (s32)0x0u) {
                                u64 v49 = At<u64>((void*)r10, 0x38);  // cold
                                u64 v50 = At<u64>((void*)v49, 0x0);  // cold
                                u64 v51 = At<u64>((void*)v50, 0x8);  // cold
                                ((void (*)(u64))v51)(v49);  // cold
                            }
                            u64 v52 = At<u64>(frame, 0x0);
                            u64 v53 = At<u64>(frame, 0x8);
                            At<u64>(frame, 0x0) = 0x0;
                            At<void*>(frame, 0x8) = G_7101825338;
                            At<u64>((void*)r10, 0x30) = v52;
                            At<u64>((void*)r10, 0x38) = v53;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v54 = At<u64>(frame, 0x8);
                        u32 m63;
                        u32 t89 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m63 = t89;
                        if ((s32)m63 <= (s32)0x0u) {
                            u64 v55 = At<u64>(frame, 0x8);  // cold
                            u64 v56 = At<u64>((void*)v55, 0x0);  // cold
                            u64 v57 = At<u64>((void*)v56, 0x8);  // cold
                            ((void (*)(u64))v57)(v55);  // cold
                        }
                        At<u8>(a1, 0x0) = 0x1;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m133 = (u64)((u64)r10 + 0x10);
                        m132 = r10;
                        break;
                    }
                } else {
                    u32 v58 = self->mUnk10;
                    u32 v59 = At<u32>((void*)v30, 0x18);
                    if (v59 != v58) {
                        u64 t96 = (u64)(l2 - 0x10ull);
                        if (l2 != 0x10ull) {
                            u64 nl1 = (u64)((u64)l1 + 0x10);
                            u64 nl2 = t96;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            u64 r19 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                            At<void*>((void*)r19, 0x0) = G_7101776998;
                            At<u32>((void*)r19, 0x8) = 0x1;
                            u32 v60 = self->mUnk10;
                            At<void*>((void*)r19, 0x10) = G_71017769C8;
                            u64 v61 = self->mUnk00;
                            u64 v62 = self->mUnk08;
                            At<u32>((void*)r19, 0x28) = v60;
                            At<u64>((void*)r19, 0x30) = 0x0;
                            At<void*>((void*)r19, 0x38) = G_7101825338;
                            At<u64>((void*)r19, 0x18) = v61;
                            At<u64>((void*)r19, 0x20) = v62;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u8>((void*)r19, 0x40) = 0x0;
                            u32 m69;
                            u32 t102 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m69 = t102;
                            if ((s32)m69 <= (s32)0x0u) {
                                u64 v63 = At<u64>(G_7101825338, 0);  // cold
                                u64 v64 = At<u64>((void*)v63, 0x8);  // cold
                                ((void (*)(void*))v64)(G_7101825338);  // cold
                            }
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m75;
                            u32 t110 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m75 = t110;
                            if ((s32)m75 <= (s32)0x0u) {
                                u64 v65 = At<u64>(G_7101825338, 0);  // cold
                                u64 v66 = At<u64>((void*)v65, 0x8);  // cold
                                ((void (*)(void*))v66)(G_7101825338);  // cold
                            }
                            u64 v67 = (u64)(s32)At<u32>((void*)v0, 0x1C040);
                            u64 v68 = (u64)(s32)At<u32>((void*)v0, 0x1C044);
                            u64 m81;
                            u64 m82;
                            if ((u64)((u64)v67 + 0x1) > v68) {
                                u32 t113 = (u32)((u32)v68 << 1);  // cold
                                u32 t114 = (u32)((t113 > 0x1u) ? t113 : 0x0u + 1);  // cold
                                u64 t115 = (u64)(s32)t114;  // cold
                                u64 l4 = t115;  // cold
                                for (;;) {  // cold
                                    u64 t116 = (u64)(l4 << 1);  // cold
                                    if (l4 < (u64)((u64)v67 + 0x1)) {  // cold
                                        l4 = t116;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_710032F308((u8*)v0 + 0x1C040, l4);  // cold
                                u32 v69 = At<u32>((void*)v0, 0x1C040);  // cold
                                u32 v70 = At<u32>((void*)v0, 0x1C044);  // cold
                                m81 = (u64)v69;  // cold
                                m82 = (u64)v70;  // cold
                            } else {
                                m81 = v67;
                                m82 = v68;
                            }
                            u64 m85;
                            if ((s32)(u32)m81 >= (s32)(u32)m82) {
                                u32 t117 = (u32)((u32)m82 << 1);  // cold
                                u32 t118 = (u32)(((u32)m82 == 0x0u) ? 0x4u : t117);  // cold
                                u64 t119 = (u64)(s32)t118;  // cold
                                Fn_710032F308((u8*)v0 + 0x1C040, t119);  // cold
                                u32 v71 = At<u32>((void*)v0, 0x1C040);  // cold
                                m85 = (u64)v71;  // cold
                            } else {
                                m85 = m81;
                            }
                            u64 v72 = At<u64>((void*)v0, 0x1C048);
                            u32 t120 = (u32)((u32)m85 + 0x1u);
                            At<u32>((void*)v0, 0x1C040) = t120;
                            u64 t121 = (u64)(v72 + ((u64)(s32)(u32)m85 << 4));
                            At<void*>((void*)t121, 0x0) = (u8*)r19 + 0x10;
                            At<u64>((void*)t121, 0x8) = r19;
                            __atomic_add_fetch((u32*)((u8*)r19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_nn_os_3((u8*)v0 + 0x1C020);
                            new ((frame + 0x0)) Result(Fn_710032D100(self));
                            u64 v73 = At<u64>((void*)r19, 0x30);
                            u64 v74 = At<u64>(frame, 0x0);
                            if (!(v73 == v74)) {
                                u64 v75 = At<u64>((void*)r19, 0x38);
                                u32 m89;
                                u32 t127 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m89 = t127;
                                if ((s32)m89 <= (s32)0x0u) {
                                    u64 v76 = At<u64>((void*)r19, 0x38);  // cold
                                    u64 v77 = At<u64>((void*)v76, 0x0);  // cold
                                    u64 v78 = At<u64>((void*)v77, 0x8);  // cold
                                    ((void (*)(u64))v78)(v76);  // cold
                                }
                                u64 v79 = At<u64>(frame, 0x0);
                                u64 v80 = At<u64>(frame, 0x8);
                                At<u64>(frame, 0x0) = 0x0;
                                At<void*>(frame, 0x8) = G_7101825338;
                                At<u64>((void*)r19, 0x30) = v79;
                                At<u64>((void*)r19, 0x38) = v80;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                            u64 v81 = At<u64>(frame, 0x8);
                            u32 m95;
                            u32 t135 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m95 = t135;
                            if ((s32)m95 <= (s32)0x0u) {
                                u64 v82 = At<u64>(frame, 0x8);  // cold
                                u64 v83 = At<u64>((void*)v82, 0x0);  // cold
                                u64 v84 = At<u64>((void*)v83, 0x8);  // cold
                                ((void (*)(u64))v84)(v82);  // cold
                            }
                            At<u8>(a1, 0x0) = 0x1;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m133 = (u64)((u64)r19 + 0x10);
                            m132 = r19;
                            break;
                        }
                    } else {
                        At<u8>(a1, 0x0) = 0x0;
                        u64 v85 = At<u64>((void*)l1, 0x0);
                        u64 v86 = At<u64>((void*)l1, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_nn_os_3((u8*)v0 + 0x1C020);
                        m133 = v85;
                        m132 = v86;
                        break;
                    }
                }
            } else {
                u64 t146 = (u64)(l2 - 0x10ull);
                if (l2 != 0x10ull) {
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    u64 nl2 = t146;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    u64 r29 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                    At<void*>((void*)r29, 0x0) = G_7101776998;
                    At<u32>((void*)r29, 0x8) = 0x1;
                    u32 v87 = self->mUnk10;
                    At<void*>((void*)r29, 0x10) = G_71017769C8;
                    u64 v88 = self->mUnk00;
                    u64 v89 = self->mUnk08;
                    At<u32>((void*)r29, 0x28) = v87;
                    At<u64>((void*)r29, 0x30) = 0x0;
                    At<void*>((void*)r29, 0x38) = G_7101825338;
                    At<u64>((void*)r29, 0x18) = v88;
                    At<u64>((void*)r29, 0x20) = v89;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u8>((void*)r29, 0x40) = 0x0;
                    u32 m103;
                    u32 t152 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m103 = t152;
                    if ((s32)m103 <= (s32)0x0u) {
                        u64 v90 = At<u64>(G_7101825338, 0);  // cold
                        u64 v91 = At<u64>((void*)v90, 0x8);  // cold
                        ((void (*)(void*))v91)(G_7101825338);  // cold
                    }
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m109;
                    u32 t160 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m109 = t160;
                    if ((s32)m109 <= (s32)0x0u) {
                        u64 v92 = At<u64>(G_7101825338, 0);  // cold
                        u64 v93 = At<u64>((void*)v92, 0x8);  // cold
                        ((void (*)(void*))v93)(G_7101825338);  // cold
                    }
                    u64 v94 = (u64)(s32)At<u32>((void*)v0, 0x1C040);
                    u64 v95 = (u64)(s32)At<u32>((void*)v0, 0x1C044);
                    u64 m115;
                    u64 m116;
                    if ((u64)((u64)v94 + 0x1) > v95) {
                        u32 t163 = (u32)((u32)v95 << 1);  // cold
                        u32 t164 = (u32)((t163 > 0x1u) ? t163 : 0x0u + 1);  // cold
                        u64 t165 = (u64)(s32)t164;  // cold
                        u64 l5 = t165;  // cold
                        for (;;) {  // cold
                            u64 t166 = (u64)(l5 << 1);  // cold
                            if (l5 < (u64)((u64)v94 + 0x1)) {  // cold
                                l5 = t166;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_710032F308((u8*)v0 + 0x1C040, l5);  // cold
                        u32 v96 = At<u32>((void*)v0, 0x1C040);  // cold
                        u32 v97 = At<u32>((void*)v0, 0x1C044);  // cold
                        m115 = (u64)v96;  // cold
                        m116 = (u64)v97;  // cold
                    } else {
                        m115 = v94;
                        m116 = v95;
                    }
                    u64 m119;
                    if ((s32)(u32)m115 >= (s32)(u32)m116) {
                        u32 t167 = (u32)((u32)m116 << 1);  // cold
                        u32 t168 = (u32)(((u32)m116 == 0x0u) ? 0x4u : t167);  // cold
                        u64 t169 = (u64)(s32)t168;  // cold
                        Fn_710032F308((u8*)v0 + 0x1C040, t169);  // cold
                        u32 v98 = At<u32>((void*)v0, 0x1C040);  // cold
                        m119 = (u64)v98;  // cold
                    } else {
                        m119 = m115;
                    }
                    u64 v99 = At<u64>((void*)v0, 0x1C048);
                    u32 t170 = (u32)((u32)m119 + 0x1u);
                    At<u32>((void*)v0, 0x1C040) = t170;
                    u64 t171 = (u64)(v99 + ((u64)(s32)(u32)m119 << 4));
                    At<void*>((void*)t171, 0x0) = (u8*)r29 + 0x10;
                    At<u64>((void*)t171, 0x8) = r29;
                    __atomic_add_fetch((u32*)((u8*)r29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    Fn_nn_os_3((u8*)v0 + 0x1C020);
                    new ((frame + 0x0)) Result(Fn_710032D100(self));
                    u64 v100 = At<u64>((void*)r29, 0x30);
                    u64 v101 = At<u64>(frame, 0x0);
                    if (!(v100 == v101)) {
                        u64 v102 = At<u64>((void*)r29, 0x38);
                        u32 m123;
                        u32 t177 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m123 = t177;
                        if ((s32)m123 <= (s32)0x0u) {
                            u64 v103 = At<u64>((void*)r29, 0x38);  // cold
                            u64 v104 = At<u64>((void*)v103, 0x0);  // cold
                            u64 v105 = At<u64>((void*)v104, 0x8);  // cold
                            ((void (*)(u64))v105)(v103);  // cold
                        }
                        u64 v106 = At<u64>(frame, 0x0);
                        u64 v107 = At<u64>(frame, 0x8);
                        At<u64>(frame, 0x0) = 0x0;
                        At<void*>(frame, 0x8) = G_7101825338;
                        At<u64>((void*)r29, 0x30) = v106;
                        At<u64>((void*)r29, 0x38) = v107;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v108 = At<u64>(frame, 0x8);
                    u32 m129;
                    u32 t185 = __atomic_sub_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m129 = t185;
                    if ((s32)m129 <= (s32)0x0u) {
                        u64 v109 = At<u64>(frame, 0x8);  // cold
                        u64 v110 = At<u64>((void*)v109, 0x0);  // cold
                        u64 v111 = At<u64>((void*)v110, 0x8);  // cold
                        ((void (*)(u64))v111)(v109);  // cold
                    }
                    At<u8>(a1, 0x0) = 0x1;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m133 = (u64)((u64)r29 + 0x10);
                    m132 = r29;
                    break;
                }
            }
        }
        m135 = m133;
        m134 = m132;
    }
    u32 m137;
    u32 t193 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m137 = t193;
    if ((s32)m137 <= (s32)0x0u) {
        u64 v112 = At<u64>(G_7101825338, 0);  // cold
        u64 v113 = At<u64>((void*)v112, 0x8);  // cold
        ((void (*)(void*))v113)(G_7101825338);  // cold
    }
    ret.mUnk00 = m135;
    ret.mUnk08 = m134;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m141;
    u32 t201 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m141 = t201;
    if ((s32)m141 <= (s32)0x0u) {
        u64 v114 = At<u64>(G_7101825338, 0);  // cold
        u64 v115 = At<u64>((void*)v114, 0x8);  // cold
        ((void (*)(void*))v115)(G_7101825338);  // cold
    }
    return ret;
}
