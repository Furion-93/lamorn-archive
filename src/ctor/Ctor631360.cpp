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
extern u8 G_71017B2200[] __asm__("g_71017B2200");
extern u8 G_71017B7058[] __asm__("g_71017B7058");
extern u8 G_71017B7158[] __asm__("g_71017B7158");
extern u8 G_71017B71F8[] __asm__("g_71017B71F8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71006318FC(u64) __asm__("Fn_71006318FC");
u64 Fn_7100631904(void*, void*, u64, u64) __asm__("Fn_7100631904");
u64 Fn_7100631A24(void*, void*, u64, u64) __asm__("Fn_7100631A24");
u64 Fn_7100631D98(u64) __asm__("Fn_7100631D98");
u64 Fn_EventQueue_PushBack(u64, void*) __asm__("_ZN10EventQueue8PushBackERK5Event");
Result Fn_Init631C90(u64, u64) __asm__("_Z10Init631C90P9Obj631C90m");
Result Fn_Init631DA0(u64, u64) __asm__("_Z10Init631DA0P9Obj631DA0m");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj631360 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

u64 Fn_7100631360(Obj631360* self, u64 a1) __asm__("Fn_7100631360");

// 0x7100631360
u64 Fn_7100631360(Obj631360* self, u64 a1) {
    alignas(8) u8 loc8[0x78];
    u64 v0 = self->mUnk38;
    u64 m152;
    if (v0 == 0) {
        m152 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u8*)v0) + 0x6F0934ull;
        u32 v1 = At<u32>((void*)t0, 0x0);
        u64 m150;
        if (v1 != 0xBu) {
            m150 = (u64)(u64)self;
        } else {
            u64 v2 = At<u64>((void*)v0, 0x10);
            u64 v3 = At<u64>((void*)v2, 0x8);
            u64 t1 = (u64)((u8*)v3) + 0x7F5D0ull;
            u64 v4 = At<u64>((void*)t1, 0x0);
            u32 v5 = At<u32>((void*)v4, 0x2AC);
            u64 m107;
            u64 m105;
            if (v5 != 0) {
                u64 v6 = At<u64>((void*)v4, 0x290);
                u64 v7 = At<u64>((void*)v4, 0x298);
                u64 v8 = (u64)(s32)At<u32>((void*)v4, 0x2A8);
                u64 t2 = (u64)(v7 - v8);
                u64 t3 = (u64)((v7 < v8) ? v7 : t2);
                u64 t4 = (u64)(v6 + (t3 << 4));
                u64 v9 = At<u64>((void*)t4, 0x0);
                u64 v10 = At<u64>((void*)t4, 0x8);
                __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 r0 = Fn_7100631A24((u8*)v4 + 0x290, (u8*)v4 + 0x290, 0x0, 0x1);
                u64 m100;
                if (v9 == 0) {
                    m100 = r0;
                } else {
                    u32 v11 = At<u32>((void*)v9, 0x0);
                    u64 m96;
                    if ((s32)v11 <= (s32)0x1Bu) {
                        u64 m46;
                        if (v11 == 0x1Bu) {
                            u64 r1 = Fn_71006318FC(v9);
                            u64 v12 = At<u64>((void*)r1, 0x0);
                            u64 v13 = At<u64>((void*)r1, 0x8);
                            new ((loc8 + 0x0)) Result(Fn_Init631C90(v12, v13));
                            u64 r3 = Fn_EventQueue_PushBack(a1, (loc8 + 0x0));
                            u64 v14 = At<u64>(loc8, 0x10);
                            u32 m3;
                            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3 = t10;
                            u64 m8;
                            if ((s32)m3 > (s32)0x0u) {
                                m8 = r3;
                            } else {
                                u64 v15 = At<u64>(loc8, 0x10);
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x8);
                                u64 r4 = ((u64 (*)(u64))v17)(v15);
                                m8 = r4;
                            }
                            m46 = m8;
                        } else {
                            u64 m42;
                            if (v11 == 0x1Au) {
                                u64 r5 = Fn_7100631D98(v9);
                                u64 v18 = At<u64>((void*)r5, 0x0);
                                u64 v19 = At<u64>((void*)r5, 0x8);
                                new ((loc8 + 0x0)) Result(Fn_Init631DA0(v18, v19));
                                u64 r7 = Fn_EventQueue_PushBack(a1, (loc8 + 0x0));
                                u64 v20 = At<u64>(loc8, 0x10);
                                u32 m11;
                                u32 t14 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m11 = t14;
                                u64 m16;
                                if ((s32)m11 > (s32)0x0u) {
                                    m16 = r7;
                                } else {
                                    u64 v21 = At<u64>(loc8, 0x10);
                                    u64 v22 = At<u64>((void*)v21, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0x8);
                                    u64 r8 = ((u64 (*)(u64))v23)(v21);
                                    m16 = r8;
                                }
                                m42 = m16;
                            } else {
                                u64 m38;
                                if ((u32)(v11 + 0x1u) == 0) {
                                    m38 = r0;
                                } else {
                                    u64 r9 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                                    At<u32>((void*)r9, 0x18) = v11;
                                    At<void*>((void*)r9, 0x0) = G_71017B2200;
                                    At<u32>((void*)r9, 0x8) = 0x1;
                                    At<void*>((void*)r9, 0x10) = G_71017B7058;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m21;
                                    u32 t22 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m21 = t22;
                                    if ((s32)m21 <= (s32)0x0u) {
                                        u64 v24 = At<u64>(G_7101825338, 0);
                                        u64 v25 = At<u64>((void*)v24, 0x8);
                                        ((void (*)(void*))v25)(G_7101825338);
                                    }
                                    At<u64>(loc8, 0x10) = r9;
                                    At<u64>(loc8, 0x0) = 0xE00000001;
                                    At<void*>(loc8, 0x8) = (u8*)r9 + 0x10;
                                    __atomic_add_fetch((u32*)((u8*)r9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m26;
                                    u32 t30 = __atomic_sub_fetch((u32*)((u8*)r9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m26 = t30;
                                    if ((s32)m26 <= (s32)0x0u) {
                                        u64 v26 = At<u64>((void*)r9, 0x0);
                                        u64 v27 = At<u64>((void*)v26, 0x8);
                                        ((void (*)(u64))v27)(r9);
                                    }
                                    u64 r12 = Fn_EventQueue_PushBack(a1, (loc8 + 0x0));
                                    u64 v28 = At<u64>(loc8, 0x10);
                                    u32 m31;
                                    u32 t34 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m31 = t34;
                                    u64 m36;
                                    if ((s32)m31 > (s32)0x0u) {
                                        m36 = r12;
                                    } else {
                                        u64 v29 = At<u64>(loc8, 0x10);
                                        u64 v30 = At<u64>((void*)v29, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x8);
                                        u64 r13 = ((u64 (*)(u64))v31)(v29);
                                        m36 = r13;
                                    }
                                    m38 = m36;
                                }
                                m42 = m38;
                            }
                            m46 = m42;
                        }
                        m96 = m46;
                    } else {
                        u32 m89;
                        u64 m82;
                        if (v11 != 0x1Cu) {
                            u64 r14 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                            At<u32>((void*)r14, 0x18) = v11;
                            At<void*>((void*)r14, 0x0) = G_71017B2200;
                            At<u32>((void*)r14, 0x8) = 0x1;
                            At<void*>((void*)r14, 0x10) = G_71017B7058;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m53;
                            u32 t42 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m53 = t42;
                            if ((s32)m53 <= (s32)0x0u) {
                                u64 v32 = At<u64>(G_7101825338, 0);
                                u64 v33 = At<u64>((void*)v32, 0x8);
                                ((void (*)(void*))v33)(G_7101825338);
                            }
                            At<u64>(loc8, 0x10) = r14;
                            At<u64>(loc8, 0x0) = 0xE00000001;
                            At<void*>(loc8, 0x8) = (u8*)r14 + 0x10;
                            __atomic_add_fetch((u32*)((u8*)r14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m58;
                            u32 t50 = __atomic_sub_fetch((u32*)((u8*)r14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m58 = t50;
                            if ((s32)m58 <= (s32)0x0u) {
                                u64 v34 = At<u64>((void*)r14, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                ((void (*)(u64))v35)(r14);
                            }
                            u64 r17 = Fn_EventQueue_PushBack(a1, (loc8 + 0x0));
                            u64 v36 = At<u64>(loc8, 0x10);
                            u32 m63;
                            u32 t54 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m63 = t54;
                            m89 = m63;
                            m82 = r17;
                        } else {
                            u64 v37 = At<u64>((void*)v9, 0x4);
                            u64 v38 = At<u64>((void*)v9, 0xC);
                            u64 r18 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            u64 v39 = At<u64>(G_7101822E08, 0);
                            At<void*>((void*)r18, 0x0) = G_71017B7158;
                            At<u32>((void*)r18, 0x8) = 0x1;
                            At<u64>((void*)r18, 0x18) = v37;
                            At<u64>((void*)r18, 0x20) = v38;
                            At<void*>((void*)r18, 0x10) = G_71017B71F8;
                            __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>(loc8, 0x10) = r18;
                            At<u64>(loc8, 0x0) = 0x1C00000001;
                            At<void*>(loc8, 0x8) = (u8*)r18 + 0x10;
                            __atomic_add_fetch((u32*)((u8*)r18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m69;
                            u32 t66 = __atomic_sub_fetch((u32*)((u8*)r18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m69 = t66;
                            if ((s32)m69 <= (s32)0x0u) {
                                u64 v40 = At<u64>((void*)r18, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x8);
                                ((void (*)(u64))v41)(r18);
                            }
                            u32 m73;
                            u32 t70 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m73 = t70;
                            if ((s32)m73 <= (s32)0x0u) {
                                u64 v42 = At<u64>((void*)v39, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x8);
                                ((void (*)(u64))v43)(v39);
                            }
                            u64 r21 = Fn_EventQueue_PushBack(a1, (loc8 + 0x0));
                            u64 v44 = At<u64>(loc8, 0x10);
                            u32 m77;
                            u32 t74 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m77 = t74;
                            m89 = m77;
                            m82 = r21;
                        }
                        u64 m94;
                        if ((s32)m89 > (s32)0x0u) {
                            m94 = m82;
                        } else {
                            u64 v45 = At<u64>(loc8, 0x10);
                            u64 v46 = At<u64>((void*)v45, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x8);
                            u64 r22 = ((u64 (*)(u64))v47)(v45);
                            m94 = r22;
                        }
                        m96 = m94;
                    }
                    m100 = m96;
                }
                m107 = v10;
                m105 = m100;
            } else {
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m107 = (u64)(u64)G_7101825338;
                m105 = (u64)(u64)self;
            }
            u64 v48 = At<u64>((void*)v0, 0x10);
            u64 v49 = At<u64>((void*)v48, 0x8);
            u64 t81 = (u64)((u8*)v49) + 0x7F5D0ull;
            u64 v50 = At<u64>((void*)t81, 0x0);
            u32 v51 = At<u32>((void*)v50, 0x2CC);
            u64 m144;
            if (v51 != 0) {
                u64 v52 = At<u64>((void*)v50, 0x2B0);
                u64 v53 = At<u64>((void*)v50, 0x2B8);
                u64 v54 = (u64)(s32)At<u32>((void*)v50, 0x2C8);
                u64 t82 = (u64)((v53 < v54) ? 0x0ull : v54);
                u64 t83 = (u64)(v53 - t82);
                u64 t84 = (u64)((u8*)v52) + (t83 << 2);
                u32 v55 = At<u32>((void*)t84, 0x0);
                u64 r23 = Fn_7100631904((u8*)v50 + 0x2B0, (u8*)v50 + 0x2B0, 0x0, 0x1);
                u64 m141;
                if ((u32)(v55 + 0x1u) == 0) {
                    m141 = r23;
                } else {
                    u64 v56 = At<u64>(G_7101822E08, 0);
                    u64 m132;
                    u64 l0 = (u64)v55;
                    for (;;) {
                        u64 r24 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        At<u32>((void*)r24, 0x18) = (u32)l0;
                        At<u32>((void*)r24, 0x8) = 0x1;
                        At<void*>((void*)r24, 0x10) = G_71017B7058;
                        At<void*>((void*)r24, 0x0) = G_71017B2200;
                        __atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m111;
                        u32 t90 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m111 = t90;
                        if ((s32)m111 <= (s32)0x0u) {
                            u64 v57 = At<u64>((void*)v56, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x8);
                            ((void (*)(u64))v58)(v56);
                        }
                        At<u64>(loc8, 0x0) = 0xF00000001;
                        At<void*>(loc8, 0x8) = (u8*)r24 + 0x10;
                        At<u64>(loc8, 0x10) = r24;
                        __atomic_add_fetch((u32*)((u8*)r24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m116;
                        u32 t98 = __atomic_sub_fetch((u32*)((u8*)r24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m116 = t98;
                        if ((s32)m116 <= (s32)0x0u) {
                            u64 v59 = At<u64>((void*)r24, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x8);
                            ((void (*)(u64))v60)(r24);
                        }
                        u64 r27 = Fn_EventQueue_PushBack(a1, (loc8 + 0x0));
                        u64 v61 = At<u64>(loc8, 0x10);
                        u32 m121;
                        u32 t102 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m121 = t102;
                        u64 m126;
                        if ((s32)m121 <= (s32)0x0u) {
                            u64 v62 = At<u64>(loc8, 0x10);
                            u64 v63 = At<u64>((void*)v62, 0x0);
                            u64 v64 = At<u64>((void*)v63, 0x8);
                            u64 r28 = ((u64 (*)(u64))v64)(v62);
                            m126 = r28;
                        } else {
                            m126 = r27;
                        }
                        u64 v65 = At<u64>((void*)v0, 0x10);
                        u64 v66 = At<u64>((void*)v65, 0x8);
                        u64 t105 = (u64)((u8*)v66) + 0x7F5D0ull;
                        u64 v67 = At<u64>((void*)t105, 0x0);
                        u32 v68 = At<u32>((void*)v67, 0x2CC);
                        if (v68 == 0) {
                            m132 = m126;
                            break;
                        } else {
                            u64 v69 = At<u64>((void*)v67, 0x2B0);
                            u64 v70 = At<u64>((void*)v67, 0x2B8);
                            u64 v71 = (u64)(s32)At<u32>((void*)v67, 0x2C8);
                            u64 t106 = (u64)((v70 < v71) ? 0x0ull : v71);
                            u64 t107 = (u64)(v70 - t106);
                            u64 t108 = (u64)((u8*)v69) + (t107 << 2);
                            u32 v72 = At<u32>((void*)t108, 0x0);
                            u64 r29 = Fn_7100631904((u8*)v67 + 0x2B0, (u8*)v67 + 0x2B0, 0x0, 0x1);
                            if ((u32)(v72 + 0x1u) != 0) {
                                l0 = (u64)v72;
                                continue;
                            } else {
                                m132 = r29;
                                break;
                            }
                        }
                    }
                    m141 = m132;
                }
                m144 = m141;
            } else {
                m144 = m105;
            }
            u32 m147;
            u32 t110 = __atomic_sub_fetch((u32*)((u8*)m107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m147 = t110;
            u64 m148;
            if ((s32)m147 <= (s32)0x0u) {
                u64 v73 = At<u64>((void*)m107, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x8);
                u64 r30 = ((u64 (*)(u64))v74)(m107);
                m148 = r30;
            } else {
                m148 = m144;
            }
            m150 = m148;
        }
        m152 = m150;
    }
    return m152;
}
