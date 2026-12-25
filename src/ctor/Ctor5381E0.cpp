// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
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
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017B5220[] __asm__("g_71017B5220");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_710046A9E4(void*, void*, u64) __asm__("Fn_710046A9E4");
void Fn_71005388DC(u64, u64) __asm__("Fn_71005388DC");
Result Fn_71005389B0(void*, void*) __asm__("Fn_71005389B0");
u32 Fn_710058AEC0(void*) __asm__("Fn_710058AEC0");
void Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadVector3(u64, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5381E0 {
    u32 mUnk00;  // 0x00
};

void Fn_71005381E0(Obj5381E0* self, u8* a1) __asm__("Fn_71005381E0");

// 0x71005381E0
void Fn_71005381E0(Obj5381E0* self, u8* a1) {
    alignas(16) u8 frame[0x100];
    u32 r0 = Fn_710058AEC0(a1);
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s32)r0);
    Fn_71005388DC((u64)(u64)self, t0);
    At<u32>(frame, 0x1C) = r0;
    if (!((s32)r0 < (s32)0x1u)) {
        At<void*>(frame, 0x8) = (frame + 0x48);
        At<void*>(frame, 0x10) = (frame + 0x58);
        u64 v1 = G_7101822E08;
        u64 l0 = (u64)(u64)self;
        u64 l1 = 0x68;
        u64 l2 = (u64)(u64)G_71013BF994;
        u64 l3 = 0x0;
        for (;;) {
            Fn_7100144F8C((frame + 0x20), a1);
            u32 v2 = (u32)At<u8>(a1, 0x29);
            At<u64>(frame, 0x30) = l2;
            At<u32>(frame, 0x88) = 0x0;
            At<u64>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x40) = 0x0;
            u32 m6;
            if (v2 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x88), 0x4, 0x0);  // cold
                u32 v3 = At<u32>(frame, 0x88);  // cold
                m6 = v3;  // cold
            } else {
                u64 v4 = At<u64>(a1, 0x20);
                u64 v5 = At<u64>(a1, 0x8);
                u64 t1 = (u64)((u8*)v4) + v5;
                u32 v6 = At<u32>((void*)t1, 0x0);
                At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
                u64 v7 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
                m6 = v6;
            }
            u32 v8 = At<u32>(a1, 0x38);
            u32 m7;
            if (v8 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);  // warm 1
                m7 = t2;  // warm 1
            } else {
                m7 = m6;
            }
            if ((s32)m7 >= (s32)0x1u) {
                u32 t3 = (u32)(m7 + 0x1u);
                u64 t4 = (u64)((u64)t3 + 0x10ull);
                u64 r4 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
                At<void*>(frame, 0x30) = (u8*)r4 + 0x10;
                At<u64>(frame, 0x38) = r4;
                At<u64>((void*)r4, 0x0) = (u64)t3;
                u64 v9 = At<u64>(frame, 0x38);
                At<u32>((void*)v9, 0x8) = 0x1;
                At<u64>(frame, 0x40) = (u64)m7;
                u64 v10 = At<u64>(frame, 0x30);
                Fn_CInputStream_Read(a1, v10, (u64)m7, 0x0);
                u64 v11 = At<u64>(frame, 0x30);
                u64 t5 = (u64)((u8*)v11) + (u64)(u32)m7;
                At<u8>((void*)t5, 0x0) = 0x0;
            }
            u32 v12 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x88) = 0x0;
            u32 m21;
            if (v12 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x88), 0x4, 0x0);  // warm 2
                u32 v13 = At<u32>(frame, 0x88);  // warm 2
                m21 = v13;  // warm 2
            } else {
                u64 v14 = At<u64>(a1, 0x20);
                u64 v15 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v14) + v15;
                u32 v16 = At<u32>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v15 + 0x4;
                u64 v17 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v17 + 0x4;
                m21 = v16;
            }
            u32 v18 = At<u32>(a1, 0x38);
            u32 m22;
            if (v18 == 0) {
                u32 t7 = (u32)__builtin_bswap32(m21);  // warm 3
                m22 = t7;  // warm 3
            } else {
                m22 = m21;
            }
            At<u32>(frame, 0x48) = m22;
            u32 v19 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x88) = 0x0;
            u32 m29;
            u32 m30;
            if (v19 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x88), 0x4, 0x0);  // warm 4
                u32 v20 = At<u32>(frame, 0x88);  // warm 4
                u32 v21 = At<u32>(a1, 0x38);  // warm 4
                m29 = v21;  // warm 4
                m30 = v20;  // warm 4
            } else {
                u64 v22 = At<u64>(a1, 0x20);
                u64 v23 = At<u64>(a1, 0x8);
                u64 t8 = (u64)((u8*)v22) + v23;
                u32 v24 = At<u32>((void*)t8, 0x0);
                At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                u64 v25 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v25 + 0x4;
                m29 = v18;
                m30 = v24;
            }
            u32 m31;
            if (m29 == 0) {
                u32 t9 = (u32)__builtin_bswap32(m30);  // warm 5
                m31 = t9;  // warm 5
            } else {
                m31 = m30;
            }
            At<u32>(frame, 0x4C) = m31;
            u32 v26 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x88) = 0x0;
            u32 m38;
            u32 m39;
            if (v26 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x88), 0x4, 0x0);  // warm 6
                u32 v27 = At<u32>(frame, 0x88);  // warm 6
                u32 v28 = At<u32>(a1, 0x38);  // warm 6
                m38 = v28;  // warm 6
                m39 = v27;  // warm 6
            } else {
                u64 v29 = At<u64>(a1, 0x20);
                u64 v30 = At<u64>(a1, 0x8);
                u64 t10 = (u64)((u8*)v29) + v30;
                u32 v31 = At<u32>((void*)t10, 0x0);
                At<void*>(a1, 0x8) = (u8*)v30 + 0x4;
                u64 v32 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v32 + 0x4;
                m38 = m29;
                m39 = v31;
            }
            u32 m40;
            if (m38 == 0) {
                u32 t11 = (u32)__builtin_bswap32(m39);  // warm 7
                m40 = t11;  // warm 7
            } else {
                m40 = m39;
            }
            At<u32>(frame, 0x50) = m40;
            u32 v33 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x88) = 0x0;
            u32 m47;
            u32 m48;
            if (v33 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x88), 0x4, 0x0);  // warm 8
                u32 v34 = At<u32>(frame, 0x88);  // warm 8
                u32 v35 = At<u32>(a1, 0x38);  // warm 8
                m47 = v35;  // warm 8
                m48 = v34;  // warm 8
            } else {
                u64 v36 = At<u64>(a1, 0x20);
                u64 v37 = At<u64>(a1, 0x8);
                u64 t12 = (u64)((u8*)v36) + v37;
                u32 v38 = At<u32>((void*)t12, 0x0);
                At<void*>(a1, 0x8) = (u8*)v37 + 0x4;
                u64 v39 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v39 + 0x4;
                m47 = m38;
                m48 = v38;
            }
            u32 m49;
            if (m47 == 0) {
                u32 t13 = (u32)__builtin_bswap32(m48);  // warm 9
                m49 = t13;  // warm 9
            } else {
                m49 = m48;
            }
            u64 v40 = At<u64>(frame, 0x10);
            At<u32>(frame, 0x54) = m49;
            Fn_ReadVector3(v40, a1);
            At<u64>(frame, 0x68) = 0x0;
            At<u64>(frame, 0x70) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(frame, 0x78) = 0x0;
            At<u64>(frame, 0x80) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v41 = (u32)At<u8>(a1, 0x29);
            At<u64>(frame, 0x88) = 0x0;
            u64 m60;
            if (v41 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x88), 0x8, 0x0);  // warm 10
                u64 v42 = At<u64>(frame, 0x88);  // warm 10
                m60 = v42;  // warm 10
            } else {
                u64 v43 = At<u64>(a1, 0x20);
                u64 v44 = At<u64>(a1, 0x8);
                u64 t22 = (u64)((u8*)v43) + v44;
                u64 v45 = At<u64>((void*)t22, 0x0);
                At<void*>(a1, 0x8) = (u8*)v44 + 0x8;
                u64 v46 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v46 + 0x8;
                m60 = v45;
            }
            u32 v47 = At<u32>(a1, 0x38);
            u64 m61;
            if (v47 == 0) {
                u64 t23 = (u64)__builtin_bswap64(m60);  // warm 11
                m61 = t23;  // warm 11
            } else {
                m61 = m60;
            }
            if (!((s64)m61 < (s64)0x1ull)) {
                u64 r12 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
                At<u32>((void*)r12, 0x8) = 0x1;
                At<void*>((void*)r12, 0x0) = G_71017B5220;
                Fn_710046A9E4((u8*)r12 + 0x10, a1, m61);
                u64 v48 = At<u64>(frame, 0x68);
                u64 m78;
                if (v48 == (u64)((u64)r12 + 0x10)) {
                    m78 = r12;
                } else {
                    ReleaseRefAt((u8*)frame + 0x70);
                    At<void*>(frame, 0x68) = (u8*)r12 + 0x10;
                    At<u64>(frame, 0x70) = r12;
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m78 = v1;
                }
                ReleaseRef((void*)m78);
            }
            u32 v55 = (u32)At<u8>(a1, 0x29);
            At<u64>(frame, 0x88) = 0x0;
            u64 m101;
            if (v55 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x88), 0x8, 0x0);  // warm 14
                u64 v56 = At<u64>(frame, 0x88);  // warm 14
                m101 = v56;  // warm 14
            } else {
                u64 v57 = At<u64>(a1, 0x20);
                u64 v58 = At<u64>(a1, 0x8);
                u64 t36 = (u64)((u8*)v57) + v58;
                u64 v59 = At<u64>((void*)t36, 0x0);
                At<void*>(a1, 0x8) = (u8*)v58 + 0x8;
                u64 v60 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v60 + 0x8;
                m101 = v59;
            }
            u32 v61 = At<u32>(a1, 0x38);
            u64 m102;
            if (v61 == 0) {
                u64 t37 = (u64)__builtin_bswap64(m101);  // warm 15
                m102 = t37;  // warm 15
            } else {
                m102 = m101;
            }
            At<u64>(frame, 0x98) = m102;
            if ((s64)m102 >= (s64)0x1ull) {
                new ((frame + 0x88)) Result(Fn_71005389B0(a1, (frame + 0x98)));  // warm 16
                u64 v62 = At<u64>(frame, 0x78);  // warm 16
                u64 v63 = At<u64>(frame, 0x88);  // warm 16
                if (!(v62 == v63)) {  // warm 16
                    u64 v64 = At<u64>(frame, 0x80);  // warm 16
                    u32 m104;  // warm 16
                    u32 t39 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 16
                    m104 = t39;  // warm 16
                    if ((s32)m104 <= (s32)0x0u) {  // warm 16
                        u64 v65 = At<u64>(frame, 0x80);  // warm 16
                        u64 v66 = At<u64>((void*)v65, 0x0);  // warm 16
                        u64 v67 = At<u64>((void*)v66, 0x8);  // warm 16
                        ((void (*)(u64))v67)(v65);  // warm 16
                    }
                    u64 v68 = At<u64>(frame, 0x88);  // warm 17
                    u64 v69 = At<u64>(frame, 0x90);  // warm 17
                    At<u64>(frame, 0x88) = 0x0;  // warm 17
                    At<u64>(frame, 0x90) = v1;  // warm 17
                    At<u64>(frame, 0x78) = v68;  // warm 17
                    At<u64>(frame, 0x80) = v69;  // warm 17
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 17
                }
                u64 v70 = At<u64>(frame, 0x90);  // warm 18
                u32 m110;  // warm 18
                u32 t47 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 18
                m110 = t47;  // warm 18
                if (!((s32)m110 > (s32)0x0u)) {  // warm 18
                    u64 v71 = At<u64>(frame, 0x90);  // warm 18
                    u64 v72 = At<u64>((void*)v71, 0x0);  // warm 18
                    u64 v73 = At<u64>((void*)v72, 0x8);  // warm 18
                    ((void (*)(u64))v73)(v71);  // warm 18
                }
            }
            u32 v74 = At<u32>((void*)l0, 0x0);
            u32 v75 = At<u32>((void*)l0, 0x4);
            u32 m111;
            if ((s32)v74 >= (s32)v75) {
                u32 t50 = (u32)(v75 << 1);  // warm 19
                u32 t51 = (u32)((v75 == 0x0u) ? 0x4u : t50);  // warm 19
                u64 t52 = (u64)(s32)t51;  // warm 19
                Fn_71005388DC(l0, t52);  // warm 19
                u32 v76 = At<u32>((void*)l0, 0x0);  // warm 19
                m111 = v76;  // warm 19
            } else {
                m111 = v74;
            }
            u64 v77 = At<u64>((void*)l0, 0x8);
            u32 t53 = (u32)(m111 + 0x1u);
            At<u32>((void*)l0, 0x0) = t53;
            u64 v78 = At<u64>(frame, 0x20);
            u64 v79 = At<u64>(frame, 0x28);
            u64 t54 = (u64)(s32)m111;
            u64 v80 = At<u64>(frame, 0x8);
            u64 t55 = (u64)(v77 + (u64)(s64)(s32)m111 * (u64)(s64)(s32)(u32)l1);
            At<u64>((void*)t55, 0x0) = v78;
            At<u64>((void*)t55, 0x8) = v79;
            u64 v81 = At<u64>(frame, 0x30);
            At<u64>((void*)t55, 0x10) = v81;
            u64 v82 = At<u64>(frame, 0x38);
            At<u64>((void*)t55, 0x18) = v82;
            u64 v83 = At<u64>(frame, 0x40);
            At<u64>((void*)t55, 0x20) = v83;
            At<u64>(frame, 0x30) = l2;
            At<u64>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x40) = 0x0;
            u64 v84 = At<u64>((void*)v80, 0x10);
            u64 v85 = At<u64>((void*)v80, 0x0);
            u64 v86 = At<u64>((void*)v80, 0x8);
            u32 v87 = At<u32>((void*)v80, 0x18);
            At<u32>((void*)t55, 0x40) = v87;
            At<u64>((void*)t55, 0x30) = v86;
            At<u64>((void*)t55, 0x38) = v84;
            At<u64>((void*)t55, 0x28) = v85;
            u64 v88 = At<u64>(frame, 0x68);
            At<u64>((void*)t55, 0x48) = v88;
            u64 v89 = At<u64>(frame, 0x70);
            At<u64>((void*)t55, 0x50) = v89;
            At<u64>(frame, 0x68) = 0x0;
            At<u64>(frame, 0x70) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 t60 = (u64)(v77 + (u64)(s64)(s32)(u32)t54 * (u64)(s64)(s32)(u32)l1);
            u64 v90 = At<u64>(frame, 0x78);
            At<u64>((void*)t60, 0x58) = v90;
            u64 v91 = At<u64>(frame, 0x80);
            At<u64>((void*)t60, 0x60) = v91;
            At<u64>(frame, 0x78) = 0x0;
            At<u64>(frame, 0x80) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            ReleaseRefAt((u8*)frame + 0x80);
            ReleaseRefAt((u8*)frame + 0x70);
            u64 v100 = At<u64>(frame, 0x38);
            if (v100 != 0) {
                u32 m122;
                u32 t73 = __atomic_fetch_sub((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m122 = (u32)(t73 != 0x1u);
                if (!(m122 != 0)) {
                    u64 v101 = At<u64>(frame, 0x38);
                    Fn_Free(v101);
                }
            }
            u32 v102 = At<u32>(frame, 0x1C);
            u32 t77 = (u32)((u32)l3 + 0x1u);
            if (t77 != v102) {
                l3 = (u64)t77;
                continue;
            } else {
                break;
            }
        }
    }
}
