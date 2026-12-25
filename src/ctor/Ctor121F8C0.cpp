// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179FA90[] __asm__("g_710179FA90");
extern u8 G_71017C20C8[] __asm__("g_71017C20C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u32 Fn_710010E8D4(u64, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, u32, f32, f32, f32, f32) __asm__("Fn_710010E8D4");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj121F8C0 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Fn_710121F8C0(Obj121F8C0* self, u8* a1, u8* a2) __asm__("Fn_710121F8C0");

// 0x710121F8C0
u32 Fn_710121F8C0(Obj121F8C0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u8* l0 = (u8*)(v0);
        u8* e1 = (u8*)((u64)(l0 + (t3)));
        for (;;) {
            u32 v3 = At<u32>(l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if ((u64)l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m148;
    if ((u32)(v5 + 0x1u) == 0) {
        m148 = 0xFFFFFFFF;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u32 m143;
        if (v6 == 0) {
            m143 = 0xFFFFFFFF;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u32 m137;
            if (v7 != v5) {
                m137 = 0xFFFFFFFF;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u32 m131;
                if (t11 != 0x2u) {
                    m131 = 0xFFFFFFFF;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r0 = ((u32 (*)(u64))v10)(v6);
                    u32 m125;
                    if (r0 != 0x21C57D2Bu) {
                        m125 = 0xFFFFFFFF;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r1 = ((u32 (*)(u64))v12)(v6);
                        u32 m119;
                        if (r1 != 0x21C57D2Bu) {
                            m119 = 0xFFFFFFFF;
                        } else {
                            u64 v13 = self->mUnk6F02B8;
                            u32 m113;
                            if (v13 == 0) {
                                m113 = 0xFFFFFFFF;
                            } else {
                                u32 v14 = At<u32>((void*)v6, 0x140);
                                u32 m107;
                                if ((u32)(v14 + 0x1u) == 0) {
                                    m107 = 0xFFFFFFFF;
                                } else {
                                    u64 t12 = (u64)((u64)v14 & 0x7FFull);
                                    u64 t13 = (u64)&((u64*)(v13))[t12];
                                    u64 v15 = At<u64>((void*)t13, 0x10);
                                    u32 m101;
                                    if (v15 == 0) {
                                        m101 = 0xFFFFFFFF;
                                    } else {
                                        u32 v16 = At<u32>((void*)v15, 0x0);
                                        u32 m95;
                                        if (v16 != v14) {
                                            m95 = 0xFFFFFFFF;
                                        } else {
                                            u64 v17 = At<u64>(a2, 0x0);
                                            u32 m89;
                                            if (v17 == 0) {
                                                m89 = 0xFFFFFFFF;
                                            } else {
                                                u64 v18 = At<u64>((void*)v17, 0x0);
                                                u64 v19 = At<u64>((void*)v18, 0x30);
                                                new ((frame + 0x90)) Result(((Result (*)(u64, void*))v19)(v17, a2));
                                                u64 v20 = At<u64>(frame, 0x98);
                                                u32 m83;
                                                if (v20 == 0) {
                                                    u32 v21 = (u32)At<u8>(frame, 0x90);
                                                    if (!(v21 == 0)) {
                                                        u64 v22 = At<u64>(frame, 0x98);
                                                        if (!(v22 == 0)) {
                                                            u64 v23 = At<u64>((void*)v22, 0x0);
                                                            u64 v24 = At<u64>((void*)v23, 0x8);
                                                            ((void (*)(u64))v24)(v22);
                                                        }
                                                    }
                                                    m83 = 0xFFFFFFFF;
                                                } else {
                                                    u64 v25 = At<u64>((void*)v20, 0x0);
                                                    u64 v26 = At<u64>((void*)v25, 0x20);
                                                    new ((frame + 0x80)) Result(((Result (*)(u64, u64))v26)(v20, v6));
                                                    u64 v27 = At<u64>(frame, 0x80);
                                                    u32 m77;
                                                    if (v27 == 0) {
                                                        ReleaseRefAtWarm100((u8*)frame + 0x88);
                                                        u32 v32 = (u32)At<u8>(frame, 0x90);
                                                        if (!(v32 == 0)) {
                                                            u64 v33 = At<u64>(frame, 0x98);
                                                            if (!(v33 == 0)) {
                                                                u64 v34 = At<u64>((void*)v33, 0x0);
                                                                u64 v35 = At<u64>((void*)v34, 0x8);
                                                                ((void (*)(u64))v35)(v33);
                                                            }
                                                        }
                                                        m77 = 0xFFFFFFFF;
                                                    } else {
                                                        u64 v36 = self->mUnk6F02B8;
                                                        u64 m19;
                                                        u64 m18;
                                                        if (v36 == 0) {
                                                            Fn_710017316C(self);  // cold
                                                            u64 v37 = self->mUnk6F02B8;  // cold
                                                            u64 v38 = At<u64>(frame, 0x80);  // cold
                                                            m19 = v38;  // cold
                                                            m18 = v37;  // cold
                                                        } else {
                                                            m19 = v27;
                                                            m18 = v36;
                                                        }
                                                        At<u32>(frame, 0x78) = 0x0;
                                                        u64 v39 = At<u64>(G_71013BFAC4, 0);
                                                        u32 v40 = At<u32>(G_71013BFAC4, 0x8);
                                                        At<u64>(frame, 0x70) = 0x0;
                                                        At<u64>(frame, 0x60) = v39;
                                                        At<u32>(frame, 0x68) = v40;
                                                        Floats4f r8 = Fn_memcpy((frame + 0x30), G_71013C0168, 0x30);
                                                        u64 v41 = At<u64>(a1, 0x90);
                                                        u64 v42 = At<u64>(frame, 0x88);
                                                        u32 v43 = At<u32>((void*)v41, 0xC);
                                                        At<u32>(frame, 0xBC) = v43;
                                                        At<u64>(frame, 0x20) = m19;
                                                        At<u64>(frame, 0x28) = v42;
                                                        __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        u32 r9 = Fn_710010E8D4(m18, (frame + 0x20), (u8*)v15 + 0x150, (frame + 0x70), (frame + 0x60), (frame + 0x30), (u8*)v6 + 0x18, (frame + 0xBC), (u8*)v15 + 0x198, (u8*)v15 + 0x1A8, (u8*)v15 + 0x1B8, 0x1, 1.0f, r8.f1, r8.f2, r8.f3);
                                                        ReleaseRefAtWarm100((u8*)frame + 0x28);
                                                        if (!((u32)(r9 + 0x1u) == 0)) {
                                                            u32 t26 = (u32)(r9 & 0x7FFu);
                                                            u64 t27 = (u64)&((u64*)(m18))[(u64)(u32)t26];
                                                            u64 v48 = At<u64>((void*)t27, 0x10);
                                                            if (!(v48 == 0)) {
                                                                u32 v49 = At<u32>((void*)v48, 0x0);
                                                                if (!(v49 != r9)) {
                                                                    u64 r11 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                                                    u64 v50 = (u64)Got_7101822E08;
                                                                    At<void*>((void*)r11, 0x0) = G_71017C20C8;
                                                                    At<u32>((void*)r11, 0x8) = 0x1;
                                                                    At<void*>((void*)r11, 0x10) = G_710179FA90;
                                                                    __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    u64 v51 = At<u64>((void*)v48, 0x188);
                                                                    if (!(v51 == (u64)((u64)r11 + 0x10))) {
                                                                        u64 v52 = At<u64>((void*)v48, 0x190);
                                                                        u32 m29;
                                                                        u32 t33 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        m29 = t33;
                                                                        if (!((s32)m29 > (s32)0x0u)) {
                                                                            u64 v53 = At<u64>((void*)v48, 0x190);
                                                                            u64 v54 = At<u64>((void*)v53, 0x0);
                                                                            u64 v55 = At<u64>((void*)v54, 0x8);
                                                                            ((void (*)(u64))v55)(v53);
                                                                        }
                                                                        At<void*>((void*)v48, 0x188) = (u8*)r11 + 0x10;
                                                                        At<u64>((void*)v48, 0x190) = r11;
                                                                        __atomic_add_fetch((u32*)((u8*)r11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    }
                                                                    u64 v56 = At<u64>((void*)v48, 0x18);
                                                                    u64 t40 = (u64)(v56 | 0x80000000ull);
                                                                    At<u64>((void*)v48, 0x18) = t40;
                                                                    u32 m38;
                                                                    u32 t42 = __atomic_sub_fetch((u32*)((u8*)r11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m38 = t42;
                                                                    if (!((s32)m38 > (s32)0x0u)) {
                                                                        u64 v57 = At<u64>((void*)r11, 0x0);
                                                                        u64 v58 = At<u64>((void*)v57, 0x8);
                                                                        ((void (*)(u64))v58)(r11);
                                                                    }
                                                                    ReleaseRefWarm100((void*)v50);
                                                                    u32 v61 = (u32)At<u8>((void*)v48, 0x148);
                                                                    if (!(v61 == 0)) {
                                                                        u64 v62 = At<u64>((void*)v48, 0x18);
                                                                        At<u8>((void*)v48, 0x148) = 0x0;
                                                                        u64 t49 = (u64)(v62 | 0x800000ull);
                                                                        At<u64>((void*)v48, 0x18) = t49;
                                                                    }
                                                                    u32 v63 = At<u32>((void*)v48, 0x10);
                                                                    u32 t50 = (u32)(v63 | 0x2u);
                                                                    if (!(t50 == 0x2u)) {
                                                                        u64 v64 = At<u64>((void*)v48, 0x18);
                                                                        At<u32>((void*)v48, 0x10) = 0x0;
                                                                        u64 t51 = (u64)(v64 | 0x4000000ull);
                                                                        At<u64>((void*)v48, 0x18) = t51;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        ReleaseRefAtWarm100((u8*)frame + 0x88);
                                                        u32 v69 = (u32)At<u8>(frame, 0x90);
                                                        if (!(v69 == 0)) {
                                                            u64 v70 = At<u64>(frame, 0x98);
                                                            if (!(v70 == 0)) {
                                                                u64 v71 = At<u64>((void*)v70, 0x0);
                                                                u64 v72 = At<u64>((void*)v71, 0x8);
                                                                ((void (*)(u64))v72)(v70);
                                                            }
                                                        }
                                                        m77 = r9;
                                                    }
                                                    m83 = m77;
                                                }
                                                m89 = m83;
                                            }
                                            m95 = m89;
                                        }
                                        m101 = m95;
                                    }
                                    m107 = m101;
                                }
                                m113 = m107;
                            }
                            m119 = m113;
                        }
                        m125 = m119;
                    }
                    m131 = m125;
                }
                m137 = m131;
            }
            m143 = m137;
        }
        m148 = m143;
    }
    return m148;
}
