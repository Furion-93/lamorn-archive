// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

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
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71017C9B88[] __asm__("g_71017C9B88");
extern u8 G_71017C9BB8[] __asm__("g_71017C9BB8");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017EFBA0[] __asm__("g_71017EFBA0");
extern u8 G_71017EFBE0[] __asm__("g_71017EFBE0");  // "$Pe"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBF30D0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct RetBF30D0 {
    u8 mPad0[0x18];
};

RetBF30D0 InitBF30D0(ObjBF30D0* self, u8* a1);

// 0x7100BF30D0
RetBF30D0 InitBF30D0(ObjBF30D0* self, u8* a1) {
    alignas(16) u8 frame[0x130];
    RetBF30D0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    u64 v0 = (u64)Got_7101822E08;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017C9BB8;
    At<void*>((void*)r0, 0x10) = G_71017EFBA0;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>(frame, 0x8) = &ret;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnk10;
    At<u32>(frame, 0xA8) = 0xC75C5430;
    At<void*>(frame, 0xC0) = (frame + 0x18);
    At<void*>(frame, 0x30) = (frame + 0x88);
    u64 v2 = At<u64>((void*)v1, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x50);
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x90) = (u8*)v1 + 0x40;
    At<u64>(frame, 0xB0) = 0x0;
    At<void*>(frame, 0x98) = self;
    At<void*>(frame, 0xA0) = (u8*)a1 + 0x38;
    u64 t12 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<u32>(frame, 0xB8) = 0x9042A665;
    At<u8>(frame, 0x50) = 0x0;
    At<u32>(frame, 0x58) = 0xFFFFFFFF;
    At<u32>(frame, 0x80) = 0xFFFFFFFF;
    At<u64>(frame, 0x28) = t12;
    At<void*>(frame, 0x18) = G_71017BDB50;
    At<u64>(frame, 0x20) = v2;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    u64 m27;
    u64 m28;
    if ((u32)v3 == 0) {
        u64 v4 = (u64)Got_7101822E08;
        m27 = 0x0;
        m28 = v4;
    } else {
        Fn_7100085A70((frame + 0x88), (frame + 0x20), t12, (frame + 0x38));
        u64 v5 = At<u64>(frame, 0x20);
        u64 v6 = At<u64>(frame, 0x28);
        u64 m25;
        u64 m26;
        if (v5 == v6) {
            m25 = 0x0;
            m26 = (u64)(u64)G_7101825338;
        } else {
            u32 v7 = At<u32>(frame, 0x80);
            u64 m23;
            u64 m24;
            u64 m21;
            u64 m22;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v7);
            if (!ent0) {
                m21 = 0x0;  // cold
                m22 = (u64)(u64)G_7101825338;  // cold
            } else {
                u64 m19;
                u64 m20;
                u64 m17;
                u64 m18;
                u64 v8 = (u64)ent0;
                u64 v11 = At<u64>((void*)v8, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x68);
                new ((frame + 0x20)) Result(((Result (*)(u64, void*))v12)(v8, a1));
                u64 v13 = At<u64>(frame, 0x20);
                u64 v14 = (u64)Got_7101822E08;
                u64 m11;
                u64 m12;
                if (v13 == 0) {
                    m11 = 0x0;  // warm 3
                    m12 = v14;  // warm 3
                } else {
                    ReleaseRefWarm100((void*)v14);
                    u64 v17 = At<u64>(frame, 0x20);
                    u64 v18 = At<u64>(frame, 0x28);
                    At<u64>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x28) = v14;
                    __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m11 = v17;
                    m12 = v18;
                }
                u64 v19 = At<u64>(frame, 0x28);
                u32 m15;
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m15 = t26;
                u64 m16;
                if ((s32)m15 > (s32)0x0u) {
                    m16 = m11;
                } else {
                    u64 v20 = At<u64>(frame, 0x28);
                    At<u64>(frame, 0x10) = m11;
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    ((void (*)(u64))v22)(v20);
                    u64 v23 = At<u64>(frame, 0x10);
                    m16 = v23;
                }
                m17 = m16;
                m18 = m12;
                m19 = m17;
                m20 = m18;
                m21 = m19;
                m22 = m20;
            }
            m23 = m21;
            m24 = m22;
            m25 = m23;
            m26 = m24;
        }
        m27 = m25;
        m28 = m26;
    }
    At<u64>(frame, 0x10) = m27;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v24 = self->mUnk10;
    At<u32>(frame, 0xB8) = 0x9042A665;
    At<u32>(frame, 0xA8) = 0x40C9CB84;
    At<void*>(frame, 0xC0) = (frame + 0x18);
    At<void*>(frame, 0x30) = (frame + 0x88);
    u64 v25 = At<u64>((void*)v24, 0x58);
    u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x50);
    At<void*>(frame, 0x18) = G_71017BDB50;
    At<void*>(frame, 0x98) = self;
    At<void*>(frame, 0xA0) = (u8*)a1 + 0x38;
    u64 t33 = (u64)(v25 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0xB0) = 0x0;
    At<u8>(frame, 0x50) = 0x0;
    At<u32>(frame, 0x58) = 0xFFFFFFFF;
    At<u32>(frame, 0x80) = 0xFFFFFFFF;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x90) = (u8*)v24 + 0x40;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x20) = v25;
    At<u64>(frame, 0x28) = t33;
    u64 m57;
    u64 m55;
    u64 m58;
    if ((u32)v26 == 0) {
        u64 v27 = (u64)Got_7101822E08;
        u64 v28 = At<u64>(frame, 0x8);
        m57 = v27;
        m55 = 0x0;
        m58 = v28;
    } else {
        Fn_7100085A70((frame + 0x88), (frame + 0x20), t33, (frame + 0x38));
        u64 v29 = At<u64>(frame, 0x20);
        u64 v30 = At<u64>(frame, 0x28);
        u64 v31 = At<u64>(frame, 0x8);
        u64 m54;
        u64 m52;
        if ((u8*)v30 == (u8*)v29) {
            m54 = (u64)(u64)G_7101825338;
            m52 = 0x0;
        } else {
            u32 v32 = At<u32>(frame, 0x80);
            u64 m51;
            u64 m49;
            if ((u32)(v32 + 0x1u) == 0) {
                m51 = (u64)(u64)G_7101825338;
                m49 = 0x0;
            } else {
                u64 t34 = (u64)((u64)v32 & 0x1FFFFull);
                u64 t35 = (u64)((u64)(u64)a1 + (t34 << 4));
                u64 t36 = (u64)((u8*)t35) + 0x570160ull;
                u64 v33 = At<u64>((void*)t36, 0x0);
                u64 m48;
                u64 m46;
                if (v33 == 0) {
                    m48 = (u64)(u64)G_7101825338;  // warm 5
                    m46 = 0x0;  // warm 5
                } else {
                    u32 v34 = At<u32>((void*)v33, 0x18);
                    u64 m45;
                    u64 m43;
                    if (v34 != v32) {
                        m45 = (u64)(u64)G_7101825338;  // warm 6
                        m43 = 0x0;  // warm 6
                    } else {
                        u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                        u32 t37 = (u32)(v35 & 0x6u);
                        u64 m42;
                        u64 m40;
                        if (t37 != 0x2u) {
                            m42 = (u64)(u64)G_7101825338;  // warm 7
                            m40 = 0x0;  // warm 7
                        } else {
                            u64 v36 = At<u64>((void*)v33, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x68);
                            new ((frame + 0x20)) Result(((Result (*)(u64, void*))v37)(v33, a1));
                            u64 v38 = At<u64>(frame, 0x20);
                            u64 v39 = (u64)Got_7101822E08;
                            u64 m36;
                            u64 m35;
                            if (v38 == 0) {
                                m36 = v39;  // warm 8
                                m35 = 0x0;  // warm 8
                            } else {
                                ReleaseRefWarm100((void*)v39);
                                u64 v42 = At<u64>(frame, 0x20);
                                u64 v43 = At<u64>(frame, 0x28);
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = v39;
                                __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m36 = v43;
                                m35 = v42;
                            }
                            u64 v44 = At<u64>(frame, 0x28);
                            u32 m39;
                            u32 t47 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m39 = t47;
                            if (!((s32)m39 > (s32)0x0u)) {
                                u64 v45 = At<u64>(frame, 0x28);
                                u64 v46 = At<u64>((void*)v45, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                ((void (*)(u64))v47)(v45);
                            }
                            m42 = m36;
                            m40 = m35;
                        }
                        m45 = m42;
                        m43 = m40;
                    }
                    m48 = m45;
                    m46 = m43;
                }
                m51 = m48;
                m49 = m46;
            }
            m54 = m51;
            m52 = m49;
        }
        m57 = m54;
        m55 = m52;
        m58 = v31;
    }
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r9 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
    At<void*>((void*)r9, 0x10) = G_71017E3790;
    At<u32>((void*)r9, 0x8) = 0x1;
    At<void*>((void*)r9, 0x0) = G_71017C9B88;
    At<void*>((void*)r9, 0x18) = (u8*)r0 + 0x10;
    At<u64>((void*)r9, 0x20) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r9, 0x10) = G_71017EFBE0;
    u64 v48 = At<u64>(frame, 0x10);
    At<u64>((void*)r9, 0x28) = v48;
    At<u64>((void*)r9, 0x30) = m28;
    __atomic_add_fetch((u32*)((u8*)m28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r9, 0x38) = m55;
    At<u64>((void*)r9, 0x40) = m57;
    __atomic_add_fetch((u32*)((u8*)m57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)m58, 0x0) = (u8*)r9 + 0x10;
    At<u64>((void*)m58, 0x8) = r9;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m70;
    u32 t71 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m70 = t71;
    u64 m71;
    if ((s32)m70 <= (s32)0x0u) {
        u64 v49 = At<u64>((void*)v0, 0x0);  // warm 10
        u64 v50 = At<u64>((void*)v49, 0x8);  // warm 10
        u64 r10 = ((u64 (*)(u64))v50)(v0);  // warm 10
        m71 = r10;  // warm 10
    } else {
        m71 = r9;
    }
    u32 m73;
    u32 t75 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m73 = t75;
    u64 m75;
    if ((s32)m73 <= (s32)0x0u) {
        u64 v51 = At<u64>((void*)r0, 0x0);  // warm 11
        u64 v52 = At<u64>((void*)v51, 0x8);  // warm 11
        u64 r11 = ((u64 (*)(u64))v52)(r0);  // warm 11
        m75 = r11;  // warm 11
    } else {
        m75 = m71;
    }
    u32 m77;
    u32 t79 = __atomic_sub_fetch((u32*)((u8*)m57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m77 = t79;
    u64 m79;
    if ((s32)m77 <= (s32)0x0u) {
        u64 v53 = At<u64>((void*)m57, 0x0);  // warm 12
        u64 v54 = At<u64>((void*)v53, 0x8);  // warm 12
        u64 r12 = ((u64 (*)(u64))v54)(m57);  // warm 12
        m79 = r12;  // warm 12
    } else {
        m79 = m75;
    }
    u32 m81;
    u32 t83 = __atomic_sub_fetch((u32*)((u8*)m28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m81 = t83;
    u64 m83;
    if ((s32)m81 <= (s32)0x0u) {
        u64 v55 = At<u64>((void*)m28, 0x0);  // warm 13
        u64 v56 = At<u64>((void*)v55, 0x8);  // warm 13
        u64 r13 = ((u64 (*)(u64))v56)(m28);  // warm 13
        m83 = r13;  // warm 13
    } else {
        m83 = m79;
    }
    u32 m85;
    u32 t87 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m85 = t87;
    u64 m87;
    if ((s32)m85 <= (s32)0x0u) {
        u64 v57 = At<u64>((void*)r0, 0x0);  // warm 14
        u64 v58 = At<u64>((void*)v57, 0x8);  // warm 14
        u64 r14 = ((u64 (*)(u64))v58)(r0);  // warm 14
        m87 = r14;  // warm 14
    } else {
        m87 = m83;
    }
    return ret;
}
