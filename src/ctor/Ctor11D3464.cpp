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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100F236D4(void*, u64) __asm__("Fn_7100F236D4");
Result Fn_7101162A3C(u64) __asm__("Fn_7101162A3C");
Result Fn_Init1172E44(u64) __asm__("_Z11Init1172E44P10Obj1172E44");
Result Fn_Init1173B64(u64) __asm__("_Z11Init1173B64P10Obj1173B64");

struct Obj11D3464 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
};

void Fn_71011D3464(Obj11D3464* self, u8* a1) __asm__("Fn_71011D3464");

// 0x71011D3464
void Fn_71011D3464(Obj11D3464* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk00;
    u64 v1 = (u64)Got_7101822E08;
    u64 m11;
    u64 m10;
    if (v0 == 0) {
        m11 = 0x0;  // cold
        m10 = v1;  // cold
    } else {
        new ((frame + 0x40)) Result(Fn_Init1173B64(v0));
        u64 v2 = At<u64>(frame, 0x40);
        u64 v3 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = v1;
        m11 = v2;
        m10 = v3;
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v4 = At<u64>(a1, 0x0);
    u64 m52;
    if (v4 == m11) {
        m52 = m10;
    } else {
        u64 v5 = At<u64>(a1, 0x8);
        u32 m20;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m20 = t5;
        if ((s32)m20 <= (s32)0x0u) {
            u64 v6 = At<u64>(a1, 0x8);  // warm 1
            u64 v7 = At<u64>((void*)v6, 0x0);  // warm 1
            u64 v8 = At<u64>((void*)v7, 0x8);  // warm 1
            ((void (*)(u64))v8)(v6);  // warm 1
        }
        At<u64>(a1, 0x0) = m11;
        At<u64>(a1, 0x8) = m10;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m52 = v1;
    }
    u32 m61;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m61 = t13;
    if ((s32)m61 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)m52, 0x0);  // warm 300
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 300
        ((void (*)(u64))v10)(m52);  // warm 300
    }
    if (!(v0 == 0)) {
        u64 v11 = At<u64>(frame, 0x48);
        u32 m81;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m81 = t17;
        if ((s32)m81 <= (s32)0x0u) {
            u64 v12 = At<u64>(frame, 0x48);  // warm 3
            u64 v13 = At<u64>((void*)v12, 0x0);  // warm 3
            u64 v14 = At<u64>((void*)v13, 0x8);  // warm 3
            ((void (*)(u64))v14)(v12);  // warm 3
        }
    }
    u64 v15 = self->mUnk10;
    u64 v16 = (u64)Got_7101822E08;
    u64 m130;
    u64 m129;
    if (v15 == 0) {
        m130 = 0x0;  // warm 4
        m129 = v16;  // warm 4
    } else {
        new ((frame + 0x30)) Result(Fn_Init1172E44(v15));
        u64 v17 = At<u64>(frame, 0x30);
        u64 v18 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = v16;
        m130 = v17;
        m129 = v18;
    }
    __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v19 = At<u64>(a1, 0x10);
    u64 m173;
    if (v19 == m130) {
        m173 = m129;
    } else {
        u64 v20 = At<u64>(a1, 0x18);
        u32 m141;
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m141 = t25;
        if ((s32)m141 <= (s32)0x0u) {
            u64 v21 = At<u64>(a1, 0x18);  // warm 5
            u64 v22 = At<u64>((void*)v21, 0x0);  // warm 5
            u64 v23 = At<u64>((void*)v22, 0x8);  // warm 5
            ((void (*)(u64))v23)(v21);  // warm 5
        }
        At<u64>(a1, 0x10) = m130;
        At<u64>(a1, 0x18) = m129;
        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m173 = v16;
    }
    u32 m182;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)m173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m182 = t33;
    if ((s32)m182 <= (s32)0x0u) {
        u64 v24 = At<u64>((void*)m173, 0x0);  // warm 6
        u64 v25 = At<u64>((void*)v24, 0x8);  // warm 6
        ((void (*)(u64))v25)(m173);  // warm 6
    }
    if (!(v15 == 0)) {
        u64 v26 = At<u64>(frame, 0x38);
        u32 m202;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m202 = t37;
        if ((s32)m202 <= (s32)0x0u) {
            u64 v27 = At<u64>(frame, 0x38);  // warm 7
            u64 v28 = At<u64>((void*)v27, 0x0);  // warm 7
            u64 v29 = At<u64>((void*)v28, 0x8);  // warm 7
            ((void (*)(u64))v29)(v27);  // warm 7
        }
    }
    u64 v30 = self->mUnk20;
    u64 v31 = (u64)Got_7101822E08;
    u64 m251;
    u64 m250;
    if (v30 == 0) {
        m251 = 0x0;  // warm 8
        m250 = v31;  // warm 8
    } else {
        new ((frame + 0x20)) Result(Fn_7101162A3C(v30));
        u64 v32 = At<u64>(frame, 0x20);
        u64 v33 = At<u64>(frame, 0x28);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = v31;
        m251 = v32;
        m250 = v33;
    }
    __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v34 = At<u64>(a1, 0x20);
    u64 m294;
    if (v34 == m251) {
        m294 = m250;
    } else {
        u64 v35 = At<u64>(a1, 0x28);
        u32 m262;
        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m262 = t45;
        if ((s32)m262 <= (s32)0x0u) {
            u64 v36 = At<u64>(a1, 0x28);  // warm 9
            u64 v37 = At<u64>((void*)v36, 0x0);  // warm 9
            u64 v38 = At<u64>((void*)v37, 0x8);  // warm 9
            ((void (*)(u64))v38)(v36);  // warm 9
        }
        At<u64>(a1, 0x20) = m251;
        At<u64>(a1, 0x28) = m250;
        __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m294 = v31;
    }
    u32 m303;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)m294 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m303 = t53;
    if ((s32)m303 <= (s32)0x0u) {
        u64 v39 = At<u64>((void*)m294, 0x0);  // warm 10
        u64 v40 = At<u64>((void*)v39, 0x8);  // warm 10
        ((void (*)(u64))v40)(m294);  // warm 10
    }
    if (!(v30 == 0)) {
        u64 v41 = At<u64>(frame, 0x28);
        u32 m323;
        u32 t57 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m323 = t57;
        if ((s32)m323 <= (s32)0x0u) {
            u64 v42 = At<u64>(frame, 0x28);  // warm 11
            u64 v43 = At<u64>((void*)v42, 0x0);  // warm 11
            u64 v44 = At<u64>((void*)v43, 0x8);  // warm 11
            ((void (*)(u64))v44)(v42);  // warm 11
        }
    }
    u64 v45 = (u64)(s32)self->mUnk40;
    Fn_7100F236D4((u8*)a1 + 0x30, v45);
    u32 v46 = self->mUnk40;
    if (!((s32)v46 < (s32)0x1u)) {
        u64 l0 = 0x0;
        for (;;) {
            u64 v47 = self->mUnk48;
            u64 t60 = (u64)(l0 << 4);
            u64 t61 = (u64)((u8*)v47) + t60;
            u64 v48 = At<u64>((void*)t61, 0x0);
            u64 m361;
            u64 m360;
            if (v48 == 0) {
                m361 = 0x0;
                m360 = v31;
            } else {
                u64 v49 = At<u64>((void*)v48, 0x0);
                u64 v50 = At<u64>((void*)v49, 0x20);
                new ((frame + 0x10)) Result(((Result (*)(u64))v50)(v48));
                u64 v51 = At<u64>(frame, 0x10);
                u64 v52 = At<u64>(frame, 0x18);
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = v31;
                m361 = v51;
                m360 = v52;
            }
            __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v53 = At<u64>(a1, 0x48);
            u64 t66 = (u64)&((Stride<16>*)(v53))[l0];
            u64 v54 = At<u64>((void*)t66, 0x0);
            u64 m384;
            if (v54 == m361) {
                m384 = m360;
            } else {
                u64 v55 = At<u64>((void*)t66, 0x8);
                u32 m367;
                u32 t68 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m367 = t68;
                if ((s32)m367 <= (s32)0x0u) {
                    u64 v56 = At<u64>((void*)t66, 0x8);
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x8);
                    ((void (*)(u64))v58)(v56);
                }
                At<u64>((void*)t66, 0x0) = m361;
                At<u64>((void*)t66, 0x8) = m360;
                __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m384 = v31;
            }
            u32 m389;
            u32 t76 = __atomic_sub_fetch((u32*)((u8*)m384 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m389 = t76;
            if ((s32)m389 <= (s32)0x0u) {
                u64 v59 = At<u64>((void*)m384, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x8);
                ((void (*)(u64))v60)(m384);
            }
            if (!(v48 == 0)) {
                u64 v61 = At<u64>(frame, 0x18);
                u32 m399;
                u32 t80 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m399 = t80;
                if ((s32)m399 <= (s32)0x0u) {
                    u64 v62 = At<u64>(frame, 0x18);  // warm 12
                    u64 v63 = At<u64>((void*)v62, 0x0);  // warm 12
                    u64 v64 = At<u64>((void*)v63, 0x8);  // warm 12
                    ((void (*)(u64))v64)(v62);  // warm 12
                }
            }
            u64 v65 = (u64)(s32)self->mUnk40;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v65) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                l0 = nl0;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v66 = (u64)(s32)self->mUnk60;
    Fn_7100F236D4((u8*)a1 + 0x50, v66);
    u32 v67 = self->mUnk60;
    if (!((s32)v67 < (s32)0x1u)) {
        u64 l2 = 0x0;
        for (;;) {
            u64 v68 = self->mUnk68;
            u64 t83 = (u64)(l2 << 4);
            u64 t84 = (u64)((u8*)v68) + t83;
            u64 v69 = At<u64>((void*)t84, 0x0);
            u64 m444;
            u64 m443;
            if (v69 == 0) {
                m444 = 0x0;
                m443 = v31;
            } else {
                u64 v70 = At<u64>((void*)v69, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x20);
                new ((frame + 0x0)) Result(((Result (*)(u64))v71)(v69));
                u64 v72 = At<u64>(frame, 0x0);
                u64 v73 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v31;
                m444 = v72;
                m443 = v73;
            }
            __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v74 = At<u64>(a1, 0x68);
            u64 t89 = (u64)&((Stride<16>*)(v74))[l2];
            u64 v75 = At<u64>((void*)t89, 0x0);
            u64 m467;
            if (v75 == m444) {
                m467 = m443;
            } else {
                u64 v76 = At<u64>((void*)t89, 0x8);
                u32 m450;
                u32 t91 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m450 = t91;
                if ((s32)m450 <= (s32)0x0u) {
                    u64 v77 = At<u64>((void*)t89, 0x8);
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x8);
                    ((void (*)(u64))v79)(v77);
                }
                At<u64>((void*)t89, 0x0) = m444;
                At<u64>((void*)t89, 0x8) = m443;
                __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m467 = v31;
            }
            u32 m472;
            u32 t99 = __atomic_sub_fetch((u32*)((u8*)m467 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m472 = t99;
            if ((s32)m472 <= (s32)0x0u) {
                u64 v80 = At<u64>((void*)m467, 0x0);
                u64 v81 = At<u64>((void*)v80, 0x8);
                ((void (*)(u64))v81)(m467);
            }
            if (!(v69 == 0)) {
                u64 v82 = At<u64>(frame, 0x8);
                u32 m482;
                u32 t103 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m482 = t103;
                if ((s32)m482 <= (s32)0x0u) {
                    u64 v83 = At<u64>(frame, 0x8);  // warm 13
                    u64 v84 = At<u64>((void*)v83, 0x0);  // warm 13
                    u64 v85 = At<u64>((void*)v84, 0x8);  // warm 13
                    ((void (*)(u64))v85)(v83);  // warm 13
                }
            }
            u64 v86 = (u64)(s32)self->mUnk60;
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v86) {
                u64 nl2 = (u64)((u64)l2 + 0x1);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v87 = (u32)self->mUnk70;
    At<u8>(a1, 0x70) = (u8)v87;
}
