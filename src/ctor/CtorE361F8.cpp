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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001370E0(void*) __asm__("Fn_71001370E0");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
Result Fn_7100165454(u64, u64, u64, u64, u64, u32, void*) __asm__("Fn_7100165454");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
u64 Fn_7100185F34(u64, u64, void*) __asm__("Fn_7100185F34");
void Fn_71002D6D70(void*, u64) __asm__("Fn_71002D6D70");
Result Fn_7100A225C4(void*, u64) __asm__("Fn_7100A225C4");
u64 Fn_7100D9C300() __asm__("Fn_7100D9C300");
void Fn_7100E36BC4(u64, void*) __asm__("Fn_7100E36BC4");
void Fn_7100E36C54(u64, void*, void*) __asm__("Fn_7100E36C54");
u64 Fn_NodePool18638C_Add(void*, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE361F8 {
    u8 mPad0[0xA0];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    u8 mPadE4[0x10];
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
};

void Fn_7100E361F8(ObjE361F8* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100E361F8");

// 0x7100E361F8
void Fn_7100E361F8(ObjE361F8* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc38[0x450];
    alignas(8) u8 loc28[0x10];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    alignas(4) u8 loc4[0x4];
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(loc38, 0x440) = 0x0;
    At<u64>(loc38, 0x448) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100185F04((loc38 + 0x0));
    u64 r1 = Fn_NodePool18638C_Add((loc38 + 0x0), 0x3E, 0x0);
    At<u64>(loc28, 0x0) = 0x0;
    At<u64>(loc28, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r2 = Fn_7100185F34(r1, 0x18, (loc28 + 0x0));
    At<u64>(loc18, 0x0) = 0x0;
    At<u64>(loc18, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r3 = Fn_7100185F34(r2, 0x19, (loc18 + 0x0));
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r4 = Fn_7100185F34(r3, 0x1A, (loc8 + 0x0));
    At<u32>(loc4, 0x0) = 0x6C;
    Fn_7100E36BC4(r4, (loc4 + 0x0));
    u64 v1 = At<u64>(loc8, 0x8);
    u32 m9;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t17;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v2 = At<u64>(loc8, 0x8);  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64))v4)(v2);  // cold
    }
    u64 v5 = At<u64>(loc18, 0x8);
    u32 m17;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t21;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v6 = At<u64>(loc18, 0x8);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = At<u64>(loc28, 0x8);
    u32 m25;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t25;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v10 = At<u64>(loc28, 0x8);  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(v10);  // cold
    }
    u64 r9 = Fn_7100D9C300();
    new ((loc28 + 0x0)) Result(Fn_71001392A0((loc38 + 0x0), r9, 0x0, 0x0));
    u64 v13 = At<u64>(loc28, 0x0);
    At<u64>(loc28, 0x0) = 0x0;
    Fn_71002D6D70((loc38 + 0x440), v13);
    u64 v14 = At<u64>(loc28, 0x0);
    if (!(v14 == 0)) {
        At<u64>(loc28, 0x0) = 0x0;
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x8);
        ((void (*)(u64))v16)(v14);
    }
    Fn_NodePool_Clear((loc38 + 0x0));
    u64 v17 = At<u64>(a1, 0x0);
    u64 v18 = At<u64>((void*)v17, 0x18);
    u64 r14 = ((u64 (*)(void*))v18)(a1);
    u32 v19 = At<u32>((void*)r14, 0x14);
    self->mUnkF4 = v19;
    u64 v20 = At<u64>(a1, 0x0);
    u64 v21 = At<u64>((void*)v20, 0x18);
    u64 r15 = ((u64 (*)(void*))v21)(a1);
    u32 v22 = At<u32>((void*)r15, 0x18);
    self->mUnkF8 = v22;
    u64 l0 = 0x0;
    u64 l1 = (u64)(u64)self;
    for (;;) {
        u32 v23 = self->mUnkF4;
        u32 v24 = self->mUnkF8;
        new ((loc38 + 0x0)) Result(Fn_7100165454((u64)v23, (u64)v24, 0xF, 0x1, 0x4, 0x0, (loc28 + 0x0)));
        u64 t28 = (u64)((u64)(u64)self + l0 * 0x50ull);
        u64 v25 = At<u64>(loc38, 0x0);
        u64 v26 = At<u64>((void*)t28, 0x10);
        if (!((u8*)v25 == (u8*)v26)) {
            u64 v27 = At<u64>((void*)t28, 0x18);
            u32 m35;
            u32 t30 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m35 = t30;
            if ((s32)m35 <= (s32)0x0u) {
                u64 v28 = At<u64>((void*)t28, 0x18);  // cold
                u64 v29 = At<u64>((void*)v28, 0x0);  // cold
                u64 v30 = At<u64>((void*)v29, 0x8);  // cold
                ((void (*)(u64))v30)(v28);  // cold
            }
            u64 v31 = At<u64>(loc38, 0x0);
            u64 v32 = At<u64>(loc38, 0x8);
            At<u64>(loc38, 0x0) = 0x0;
            At<u64>(loc38, 0x8) = v0;
            At<u64>((void*)t28, 0x10) = v31;
            At<u64>((void*)t28, 0x18) = v32;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v33 = At<u64>(loc38, 0x8);
        u32 m41;
        u32 t38 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m41 = t38;
        if ((s32)m41 <= (s32)0x0u) {
            u64 v34 = At<u64>(loc38, 0x8);  // cold
            u64 v35 = At<u64>((void*)v34, 0x0);  // cold
            u64 v36 = At<u64>((void*)v35, 0x8);  // cold
            ((void (*)(u64))v36)(v34);  // cold
        }
        u32 v37 = self->mUnkF4;
        u32 v38 = self->mUnkF8;
        new ((loc38 + 0x0)) Result(Fn_7100165454((u64)v37, (u64)v38, 0xF, 0x1, 0x4, 0x0, (loc28 + 0x0)));
        u64 v39 = At<u64>((void*)t28, 0x20);
        u64 v40 = At<u64>(loc38, 0x0);
        if (!(v39 == v40)) {
            u64 v41 = At<u64>((void*)t28, 0x28);
            u32 m43;
            u32 t42 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m43 = t42;
            if ((s32)m43 <= (s32)0x0u) {
                u64 v42 = At<u64>((void*)t28, 0x28);  // cold
                u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                ((void (*)(u64))v44)(v42);  // cold
            }
            u64 v45 = At<u64>(loc38, 0x0);
            u64 v46 = At<u64>(loc38, 0x8);
            At<u64>(loc38, 0x0) = 0x0;
            At<u64>(loc38, 0x8) = v0;
            At<u64>((void*)t28, 0x20) = v45;
            At<u64>((void*)t28, 0x28) = v46;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v47 = At<u64>(loc38, 0x8);
        u32 m49;
        u32 t50 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m49 = t50;
        if ((s32)m49 <= (s32)0x0u) {
            u64 v48 = At<u64>(loc38, 0x8);  // cold
            u64 v49 = At<u64>((void*)v48, 0x0);  // cold
            u64 v50 = At<u64>((void*)v49, 0x8);  // cold
            ((void (*)(u64))v50)(v48);  // cold
        }
        u32 v51 = self->mUnkF4;
        u32 v52 = self->mUnkF8;
        new ((loc38 + 0x0)) Result(Fn_7100165454((u64)v51, (u64)v52, 0x1F, 0x1, 0x4, 0x0, (loc28 + 0x0)));
        u64 v53 = At<u64>((void*)t28, 0x30);
        u64 v54 = At<u64>(loc38, 0x0);
        if (!(v53 == v54)) {
            u64 v55 = At<u64>((void*)t28, 0x38);
            u32 m51;
            u32 t54 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m51 = t54;
            if ((s32)m51 <= (s32)0x0u) {
                u64 v56 = At<u64>((void*)t28, 0x38);  // cold
                u64 v57 = At<u64>((void*)v56, 0x0);  // cold
                u64 v58 = At<u64>((void*)v57, 0x8);  // cold
                ((void (*)(u64))v58)(v56);  // cold
            }
            u64 v59 = At<u64>(loc38, 0x0);
            u64 v60 = At<u64>(loc38, 0x8);
            At<u64>(loc38, 0x0) = 0x0;
            At<u64>(loc38, 0x8) = v0;
            At<u64>((void*)t28, 0x30) = v59;
            At<u64>((void*)t28, 0x38) = v60;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v61 = At<u64>(loc38, 0x8);
        u32 m57;
        u32 t62 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m57 = t62;
        if ((s32)m57 <= (s32)0x0u) {
            u64 v62 = At<u64>(loc38, 0x8);  // cold
            u64 v63 = At<u64>((void*)v62, 0x0);  // cold
            u64 v64 = At<u64>((void*)v63, 0x8);  // cold
            ((void (*)(u64))v64)(v62);  // cold
        }
        u32 v65 = self->mUnkF4;
        u32 v66 = self->mUnkF8;
        new ((loc38 + 0x0)) Result(Fn_7100165454((u64)v65, (u64)v66, 0x8, 0x1, 0x4, 0x0, (loc28 + 0x0)));
        u64 t65 = (u64)((u64)(u64)self + l0 * 0x50ull);
        u64 v67 = At<u64>(loc38, 0x0);
        u64 v68 = At<u64>((void*)t65, 0x40);
        if (!((u8*)v67 == (u8*)v68)) {
            u64 v69 = At<u64>((void*)t65, 0x48);
            u32 m59;
            u32 t67 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m59 = t67;
            if ((s32)m59 <= (s32)0x0u) {
                u64 v70 = At<u64>((void*)t65, 0x48);  // cold
                u64 v71 = At<u64>((void*)v70, 0x0);  // cold
                u64 v72 = At<u64>((void*)v71, 0x8);  // cold
                ((void (*)(u64))v72)(v70);  // cold
            }
            u64 v73 = At<u64>(loc38, 0x0);
            u64 v74 = At<u64>(loc38, 0x8);
            At<u64>(loc38, 0x0) = 0x0;
            At<u64>(loc38, 0x8) = v0;
            At<u64>((void*)t65, 0x40) = v73;
            At<u64>((void*)t65, 0x48) = v74;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v75 = At<u64>(loc38, 0x8);
        u32 m65;
        u32 t75 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m65 = t75;
        if ((s32)m65 <= (s32)0x0u) {
            u64 v76 = At<u64>(loc38, 0x8);  // cold
            u64 v77 = At<u64>((void*)v76, 0x0);  // cold
            u64 v78 = At<u64>((void*)v77, 0x8);  // cold
            ((void (*)(u64))v78)(v76);  // cold
        }
        u64 v79 = At<u64>((void*)t28, 0x10);
        u64 v80 = At<u64>((void*)t28, 0x18);
        At<u64>(loc38, 0x0) = v79;
        At<u64>(loc38, 0x8) = v80;
        __atomic_add_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v81 = At<u64>((void*)t28, 0x20);
        u64 v82 = At<u64>((void*)t28, 0x28);
        At<u64>(loc38, 0x10) = v81;
        At<u64>(loc38, 0x18) = v82;
        __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v83 = At<u64>((void*)t28, 0x30);
        u64 v84 = At<u64>((void*)t28, 0x38);
        At<u64>(loc38, 0x20) = v83;
        At<u64>(loc38, 0x28) = v84;
        __atomic_add_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v85 = At<u64>((void*)t65, 0x40);
        u64 v86 = At<u64>((void*)t65, 0x48);
        At<u64>(loc38, 0x30) = v85;
        At<u64>(loc38, 0x38) = v86;
        __atomic_add_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        new ((loc28 + 0x0)) Result(Fn_7100A225C4((loc38 + 0x0), 0x4));
        u64 v87 = At<u64>((void*)l1, 0x0);
        u64 v88 = At<u64>(loc28, 0x0);
        if (!(v87 == v88)) {
            u64 v89 = At<u64>((void*)l1, 0x8);
            u32 m75;
            u32 t95 = __atomic_sub_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m75 = t95;
            if ((s32)m75 <= (s32)0x0u) {
                u64 v90 = At<u64>((void*)l1, 0x8);
                u64 v91 = At<u64>((void*)v90, 0x0);
                u64 v92 = At<u64>((void*)v91, 0x8);
                ((void (*)(u64))v92)(v90);
            }
            u64 v93 = At<u64>(loc28, 0x0);
            u64 v94 = At<u64>(loc28, 0x8);
            At<u64>(loc28, 0x0) = 0x0;
            At<u64>(loc28, 0x8) = v0;
            At<u64>((void*)l1, 0x0) = v93;
            At<u64>((void*)l1, 0x8) = v94;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v95 = At<u64>(loc28, 0x8);
        u32 m81;
        u32 t103 = __atomic_sub_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m81 = t103;
        if ((s32)m81 <= (s32)0x0u) {
            u64 v96 = At<u64>(loc28, 0x8);
            u64 v97 = At<u64>((void*)v96, 0x0);
            u64 v98 = At<u64>((void*)v97, 0x8);
            ((void (*)(u64))v98)(v96);
        }
        u64 v99 = At<u64>(loc38, 0x38);
        u32 m83;
        u32 t107 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m83 = t107;
        if ((s32)m83 <= (s32)0x0u) {
            u64 v100 = At<u64>(loc38, 0x38);  // cold
            u64 v101 = At<u64>((void*)v100, 0x0);  // cold
            u64 v102 = At<u64>((void*)v101, 0x8);  // cold
            ((void (*)(u64))v102)(v100);  // cold
        }
        u64 v103 = At<u64>(loc38, 0x28);
        u32 m85;
        u32 t111 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m85 = t111;
        if ((s32)m85 <= (s32)0x0u) {
            u64 v104 = At<u64>(loc38, 0x28);  // cold
            u64 v105 = At<u64>((void*)v104, 0x0);  // cold
            u64 v106 = At<u64>((void*)v105, 0x8);  // cold
            ((void (*)(u64))v106)(v104);  // cold
        }
        u64 v107 = At<u64>(loc38, 0x18);
        u32 m87;
        u32 t115 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m87 = t115;
        if ((s32)m87 <= (s32)0x0u) {
            u64 v108 = At<u64>(loc38, 0x18);  // cold
            u64 v109 = At<u64>((void*)v108, 0x0);  // cold
            u64 v110 = At<u64>((void*)v109, 0x8);  // cold
            ((void (*)(u64))v110)(v108);  // cold
        }
        u64 v111 = At<u64>(loc38, 0x8);
        u32 m89;
        u32 t119 = __atomic_sub_fetch((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m89 = t119;
        if ((s32)m89 <= (s32)0x0u) {
            u64 v112 = At<u64>(loc38, 0x8);  // cold
            u64 v113 = At<u64>((void*)v112, 0x0);  // cold
            u64 v114 = At<u64>((void*)v113, 0x8);  // cold
            ((void (*)(u64))v114)(v112);  // cold
        }
        u64 t122 = (u64)((u64)(u64)self + (u64)((u64)l0 + 0x1) * 0x50ull);
        if ((u64)((u64)l0 + 0x1) != 0x2ull) {
            u64 nl0 = 0x1;
            u64 nl1 = t122;
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            break;
        }
    }
    u32 v115 = self->mUnkF4;
    u32 v116 = self->mUnkF8;
    new ((loc38 + 0x0)) Result(Fn_7100165454((u64)v115, (u64)v116, 0x8, 0x1, 0x4, 0x0, (loc28 + 0x0)));
    u64 v117 = At<u64>(loc38, 0x0);
    u64 v118 = self->mUnkB0;
    if (!((u8*)v117 == (u8*)v118)) {
        u64 v119 = self->mUnkB8;
        u32 m94;
        u32 t124 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m94 = t124;
        if ((s32)m94 <= (s32)0x0u) {
            u64 v120 = self->mUnkB8;  // cold
            u64 v121 = At<u64>((void*)v120, 0x0);  // cold
            u64 v122 = At<u64>((void*)v121, 0x8);  // cold
            ((void (*)(u64))v122)(v120);  // cold
        }
        u64 v123 = At<u64>(loc38, 0x0);
        u64 v124 = At<u64>(loc38, 0x8);
        At<u64>(loc38, 0x0) = 0x0;
        At<u64>(loc38, 0x8) = v0;
        self->mUnkB0 = v123;
        self->mUnkB8 = v124;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v125 = At<u64>(loc38, 0x8);
    u32 m100;
    u32 t132 = __atomic_sub_fetch((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m100 = t132;
    if ((s32)m100 <= (s32)0x0u) {
        u64 v126 = At<u64>(loc38, 0x8);  // cold
        u64 v127 = At<u64>((void*)v126, 0x0);  // cold
        u64 v128 = At<u64>((void*)v127, 0x8);  // cold
        ((void (*)(u64))v128)(v126);  // cold
    }
    new ((loc38 + 0x0)) Result(Fn_71001370E0((u8*)self + 0xB0));
    u64 v129 = self->mUnkA0;
    u64 v130 = At<u64>(loc38, 0x0);
    if (!(v129 == v130)) {
        u64 v131 = self->mUnkA8;
        u32 m102;
        u32 t136 = __atomic_sub_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m102 = t136;
        if ((s32)m102 <= (s32)0x0u) {
            u64 v132 = self->mUnkA8;  // cold
            u64 v133 = At<u64>((void*)v132, 0x0);  // cold
            u64 v134 = At<u64>((void*)v133, 0x8);  // cold
            ((void (*)(u64))v134)(v132);  // cold
        }
        u64 v135 = At<u64>(loc38, 0x0);
        u64 v136 = At<u64>(loc38, 0x8);
        At<u64>(loc38, 0x0) = 0x0;
        At<u64>(loc38, 0x8) = v0;
        self->mUnkA0 = v135;
        self->mUnkA8 = v136;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v137 = At<u64>(loc38, 0x8);
    u32 m108;
    u32 t144 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m108 = t144;
    if ((s32)m108 <= (s32)0x0u) {
        u64 v138 = At<u64>(loc38, 0x8);  // cold
        u64 v139 = At<u64>((void*)v138, 0x0);  // cold
        u64 v140 = At<u64>((void*)v139, 0x8);  // cold
        ((void (*)(u64))v140)(v138);  // cold
    }
    if (!((((u32)a2 >> 0) & 1) == 0)) {
        u32 v141 = self->mUnkF4;
        u32 v142 = self->mUnkF8;
        new ((loc38 + 0x0)) Result(Fn_7100165454((u64)v141, (u64)v142, 0x8, 0x1, 0x4, 0x0, (loc28 + 0x0)));
        u64 v143 = self->mUnkC0;
        u64 v144 = At<u64>(loc38, 0x0);
        if (!(v143 == v144)) {
            u64 v145 = self->mUnkC8;
            u32 m110;
            u32 t148 = __atomic_sub_fetch((u32*)((u8*)v145 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m110 = t148;
            if ((s32)m110 <= (s32)0x0u) {
                u64 v146 = self->mUnkC8;  // cold
                u64 v147 = At<u64>((void*)v146, 0x0);  // cold
                u64 v148 = At<u64>((void*)v147, 0x8);  // cold
                ((void (*)(u64))v148)(v146);  // cold
            }
            u64 v149 = At<u64>(loc38, 0x0);
            u64 v150 = At<u64>(loc38, 0x8);
            At<u64>(loc38, 0x0) = 0x0;
            At<u64>(loc38, 0x8) = v0;
            self->mUnkC0 = v149;
            self->mUnkC8 = v150;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v151 = At<u64>(loc38, 0x8);
        u32 m116;
        u32 t156 = __atomic_sub_fetch((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m116 = t156;
        if ((s32)m116 <= (s32)0x0u) {
            u64 v152 = At<u64>(loc38, 0x8);  // cold
            u64 v153 = At<u64>((void*)v152, 0x0);  // cold
            u64 v154 = At<u64>((void*)v153, 0x8);  // cold
            ((void (*)(u64))v154)(v152);  // cold
        }
    }
    u64 r44 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    Fn_7100E36C54(r44, a1, (loc38 + 0x440));
    u64 v155 = self->mUnkD0;
    if (v155 != r44) {
        self->mUnkD0 = r44;  // cold
        if (!(v155 == 0)) {
            u64 v156 = At<u64>((void*)v155, 0x0);  // cold
            u64 v157 = At<u64>((void*)v156, 0x8);  // cold
            ((u64 (*)(u64))v157)(v155);  // cold
        }
    }
    u64 v158 = At<u64>(loc38, 0x448);
    self->mUnkD8 = f0;
    self->mUnkDC = f1;
    self->mUnkE0 = f2;
    u32 m130;
    u32 t160 = __atomic_sub_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m130 = t160;
    if ((s32)m130 <= (s32)0x0u) {
        u64 v159 = At<u64>(loc38, 0x448);  // cold
        u64 v160 = At<u64>((void*)v159, 0x0);  // cold
        u64 v161 = At<u64>((void*)v160, 0x8);  // cold
        ((u64 (*)(u64))v161)(v159);  // cold
    }
}
