// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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
extern u8 G_71017BD620[] __asm__("g_71017BD620");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71017CA158[] __asm__("g_71017CA158");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F0080[] __asm__("g_71017F0080");  // "lvY"
extern u8 G_71017F00C0[] __asm__("g_71017F00C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBF40F0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct RetBF40F0 {
    u8 mPad0[0x18];
};

RetBF40F0 InitBF40F0(ObjBF40F0* self, u8* a1);

// 0x7100BF40F0
RetBF40F0 InitBF40F0(ObjBF40F0* self, u8* a1) {
    alignas(16) u8 frame[0x130];
    RetBF40F0 ret;
    At<void*>(frame, 0x8) = &ret;
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(G_7101822E08, 0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017BD620;
    At<void*>((void*)r0, 0x10) = G_71017F0080;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnk10;
    At<u32>(frame, 0xA8) = 0xE28DE490;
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
    u64 m19;
    if ((u32)v3 == 0) {
        u64 v4 = At<u64>(G_7101822E08, 0);  // warm 300
        At<u64>(frame, 0x10) = v4;  // warm 300
        m19 = 0x0;  // warm 300
    } else {
        Fn_7100085A70((frame + 0x88), (frame + 0x20), t12, (frame + 0x38));
        u64 v5 = At<u64>(frame, 0x20);
        u64 v6 = At<u64>(frame, 0x28);
        At<void*>(frame, 0x10) = G_7101825338;
        u64 m18;
        if (v5 == v6) {
            m18 = 0x0;
        } else {
            u32 v7 = At<u32>(frame, 0x80);
            u64 m17;
            if ((u32)(v7 + 0x1u) == 0) {
                m17 = 0x0;
            } else {
                u64 m16;
                EntityBase* ent0 = FindAliveEntityRare((EntityWorld*)a1, v7);
                if (!ent0) {
                    u64 v9 = At<u64>(G_7101822E08, 0);
                    At<u64>(frame, 0x10) = v9;
                    m16 = 0x0;
                } else {
                    u64 m15;
                    u64 m14;
                    u64 v8 = (u64)ent0;
                    u64 v14 = At<u64>((void*)v8, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x68);
                    new ((frame + 0x20)) Result(((Result (*)(u64, void*))v15)(v8, a1));
                    u64 v16 = At<u64>(frame, 0x20);
                    u64 v17 = At<u64>(G_7101822E08, 0);
                    u64 m10;
                    if (v16 == 0) {
                        At<u64>(frame, 0x10) = v17;  // cold
                        m10 = 0x0;  // cold
                    } else {
                        u32 m7;
                        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m7 = t18;
                        if ((s32)m7 <= (s32)0x0u) {
                            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                            u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                            ((void (*)(u64))v19)(v17);  // cold
                        }
                        u64 v20 = At<u64>(frame, 0x20);
                        u64 v21 = At<u64>(frame, 0x28);
                        At<u64>(frame, 0x10) = v21;
                        At<u64>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0x28) = v17;
                        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m10 = v20;
                    }
                    u64 v22 = At<u64>(frame, 0x28);
                    u32 m13;
                    u32 t26 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m13 = t26;
                    if (!((s32)m13 > (s32)0x0u)) {
                        u64 v23 = At<u64>(frame, 0x28);
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        ((void (*)(u64))v25)(v23);
                    }
                    m14 = m10;
                    m15 = m14;
                    m16 = m15;
                }
                m17 = m16;
            }
            m18 = m17;
        }
        m19 = m18;
    }
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>(frame, 0xB8) = 0x9042A665;
    At<void*>(frame, 0x18) = G_71017BDB50;
    u64 v26 = self->mUnk10;
    At<u32>(frame, 0xA8) = 0x850E370B;
    At<void*>(frame, 0xC0) = (frame + 0x18);
    u64 v27 = At<u64>((void*)v26, 0x58);
    u64 v28 = (u64)(s32)At<u32>((void*)v26, 0x50);
    At<void*>(frame, 0x30) = (frame + 0x88);
    At<void*>(frame, 0x98) = self;
    At<void*>(frame, 0xA0) = (u8*)a1 + 0x38;
    u64 t33 = (u64)(v27 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0xB0) = 0x0;
    At<u8>(frame, 0x50) = 0x0;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x90) = (u8*)v26 + 0x40;
    At<u32>(frame, 0x58) = 0xFFFFFFFF;
    At<u32>(frame, 0x80) = 0xFFFFFFFF;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x20) = v27;
    At<u64>(frame, 0x28) = t33;
    u64 m48;
    u64 m46;
    if ((u32)v28 == 0) {
        u64 v29 = At<u64>(G_7101822E08, 0);
        m48 = v29;
        m46 = 0x0;
    } else {
        Fn_7100085A70((frame + 0x88), (frame + 0x20), t33, (frame + 0x38));
        u64 v30 = At<u64>(frame, 0x20);
        u64 v31 = At<u64>(frame, 0x28);
        u64 m45;
        u64 m43;
        if (v30 == v31) {
            m45 = (u64)(u64)G_7101825338;
            m43 = 0x0;
        } else {
            u32 v32 = At<u32>(frame, 0x80);
            u64 m42;
            u64 m40;
            u64 m39;
            u64 m37;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v32);
            if (!ent1) {
                m39 = (u64)(u64)G_7101825338;  // cold
                m37 = 0x0;  // cold
            } else {
                u64 m36;
                u64 m34;
                u64 m33;
                u64 m31;
                u64 v33 = (u64)ent1;
                u64 v36 = At<u64>((void*)v33, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x68);
                new ((frame + 0x20)) Result(((Result (*)(u64, void*))v37)(v33, a1));
                u64 v38 = At<u64>(frame, 0x20);
                u64 v39 = At<u64>(G_7101822E08, 0);
                u64 m27;
                u64 m26;
                if (v38 == 0) {
                    m27 = v39;  // cold
                    m26 = 0x0;  // cold
                } else {
                    u32 m23;
                    u32 t39 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m23 = t39;
                    if ((s32)m23 <= (s32)0x0u) {
                        u64 v40 = At<u64>((void*)v39, 0x0);  // cold
                        u64 v41 = At<u64>((void*)v40, 0x8);  // cold
                        ((void (*)(u64))v41)(v39);  // cold
                    }
                    u64 v42 = At<u64>(frame, 0x20);
                    u64 v43 = At<u64>(frame, 0x28);
                    At<u64>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x28) = v39;
                    __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m27 = v43;
                    m26 = v42;
                }
                u64 v44 = At<u64>(frame, 0x28);
                u32 m30;
                u32 t47 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m30 = t47;
                if (!((s32)m30 > (s32)0x0u)) {
                    u64 v45 = At<u64>(frame, 0x28);
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x8);
                    ((void (*)(u64))v47)(v45);
                }
                m33 = m27;
                m31 = m26;
                m36 = m33;
                m34 = m31;
                m39 = m36;
                m37 = m34;
            }
            m42 = m39;
            m40 = m37;
            m45 = m42;
            m43 = m40;
        }
        m48 = m45;
        m46 = m43;
    }
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r9 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<void*>((void*)r9, 0x10) = G_71017E3790;
    At<u32>((void*)r9, 0x8) = 0x1;
    At<void*>((void*)r9, 0x0) = G_71017CA158;
    At<void*>((void*)r9, 0x18) = (u8*)r0 + 0x10;
    At<u64>((void*)r9, 0x20) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r9, 0x10) = G_71017F00C0;
    u64 v48 = At<u64>(frame, 0x10);
    At<u64>((void*)r9, 0x28) = m19;
    At<u64>((void*)r9, 0x30) = v48;
    __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r9, 0x38) = m46;
    At<u64>((void*)r9, 0x40) = m48;
    __atomic_add_fetch((u32*)((u8*)m48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v49 = At<u64>((void*)r9, 0x28);
    At<u8>((void*)r9, 0x48) = 0x0;
    u64 v50 = At<u64>((void*)v49, 0x0);
    u64 v51 = At<u64>((void*)v50, 0x48);
    u64 r10 = ((u64 (*)(u64))v51)(v49);
    u64 v52 = At<u64>((void*)r9, 0x38);
    u64 v53 = At<u64>((void*)v52, 0x0);
    u64 v54 = At<u64>((void*)v53, 0x48);
    u64 r11 = ((u64 (*)(u64))v54)(v52);
    u32 t66 = (u32)((r10 <= r11) ? 1 : 0);
    At<u8>((void*)r9, 0x48) = (u8)t66;
    u64 v55 = At<u64>(frame, 0x8);
    At<void*>((void*)v55, 0x0) = (u8*)r9 + 0x10;
    At<u64>((void*)v55, 0x8) = r9;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m60;
    u32 t72 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m60 = t72;
    u64 m65;
    if ((s32)m60 <= (s32)0x0u) {
        u64 v56 = At<u64>((void*)v0, 0x0);  // cold
        u64 v57 = At<u64>((void*)v56, 0x8);  // cold
        u64 r12 = ((u64 (*)(u64))v57)(v0);  // cold
        m65 = r12;  // cold
    } else {
        m65 = r11;
    }
    u32 m67;
    u32 t76 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m67 = t76;
    u64 m73;
    if ((s32)m67 <= (s32)0x0u) {
        u64 v58 = At<u64>((void*)r0, 0x0);  // cold
        u64 v59 = At<u64>((void*)v58, 0x8);  // cold
        u64 r13 = ((u64 (*)(u64))v59)(r0);  // cold
        m73 = r13;  // cold
    } else {
        m73 = m65;
    }
    u32 m75;
    u32 t80 = __atomic_sub_fetch((u32*)((u8*)m48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m75 = t80;
    u64 m81;
    if ((s32)m75 <= (s32)0x0u) {
        u64 v60 = At<u64>((void*)m48, 0x0);  // cold
        u64 v61 = At<u64>((void*)v60, 0x8);  // cold
        u64 r14 = ((u64 (*)(u64))v61)(m48);  // cold
        m81 = r14;  // cold
    } else {
        m81 = m73;
    }
    u32 m83;
    u32 t84 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m83 = t84;
    u64 m89;
    if ((s32)m83 <= (s32)0x0u) {
        u64 v62 = At<u64>(frame, 0x10);  // cold
        u64 v63 = At<u64>((void*)v62, 0x0);  // cold
        u64 v64 = At<u64>((void*)v63, 0x8);  // cold
        u64 r15 = ((u64 (*)(u64))v64)(v62);  // cold
        m89 = r15;  // cold
    } else {
        m89 = m81;
    }
    u32 m91;
    u32 t88 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m91 = t88;
    u64 m97;
    if ((s32)m91 <= (s32)0x0u) {
        u64 v65 = At<u64>((void*)r0, 0x0);  // cold
        u64 v66 = At<u64>((void*)v65, 0x8);  // cold
        u64 r16 = ((u64 (*)(u64))v66)(r0);  // cold
        m97 = r16;  // cold
    } else {
        m97 = m89;
    }
    return ret;
}
