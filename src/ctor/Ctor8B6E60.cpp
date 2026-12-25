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
Result Fn_71007DBAA0(u64, void*) __asm__("Fn_71007DBAA0");
Result Fn_71007DBB80(u64, void*) __asm__("Fn_71007DBB80");
Result Fn_71008B73A0(u64, void*) __asm__("Fn_71008B73A0");
u64 Fn_71008B7418(void*, void*) __asm__("Fn_71008B7418");
Result Fn_71008B8FA0(u64) __asm__("Fn_71008B8FA0");
Result Fn_71008B9010(u64) __asm__("Fn_71008B9010");
Result Fn_71008B9080(u64, void*, void*) __asm__("Fn_71008B9080");
Result Fn_71008B9150(u64) __asm__("Fn_71008B9150");

struct Obj8B6E60 {
    u8 mData[1];
};

void Fn_71008B6E60(Obj8B6E60* self, u8* a1) __asm__("Fn_71008B6E60");

// 0x71008B6E60
void Fn_71008B6E60(Obj8B6E60* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u32 r0 = ((u32 (*)(void*))v1)(a1);
    u32 t0 = (u32)(r0 & 0xFFu);
    if (t0 != 0x4u) {
        u32 t1 = (u32)(t0 - 0x2u);
        if (!(t1 > 0x7u)) {
            switch (t1) {
            case 2:  // cold
            case 3:  // cold
                {
                }
                break;  // cold
            case 0:  // cold
                {
                    u64 v2 = At<u64>(a1, 0x0);  // cold
                    u64 v3 = At<u64>((void*)v2, 0x10);  // cold
                    u32 r1 = ((u32 (*)(void*))v3)(a1);  // cold
                    u32 t2 = (u32)(r1 & 0xFFu);  // cold
                    u64 t3 = (u64)((t2 == 0x2u) ? (u64)(u64)a1 : 0x0ull);  // cold
                    new ((loc0 + 0x0)) Result(Fn_71007DBB80(t3, self));  // cold
                    u64 v4 = At<u64>(loc0, 0x0);  // cold
                    u64 v5 = At<u64>(loc0, 0x8);  // cold
                    u64 v6 = (u64)Got_7101822E08;  // cold
                    At<u64>(loc10, 0x0) = v4;  // cold
                    At<u64>(loc10, 0x8) = v5;  // cold
                    At<u64>(loc0, 0x0) = 0x0;  // cold
                    At<u64>(loc0, 0x8) = v6;  // cold
                    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    Fn_71008B7418((u8*)self + 0x58, (loc10 + 0x0));  // cold
                    u64 v7 = At<u64>(loc10, 0x8);  // cold
                    u32 m3;  // cold
                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m3 = t9;  // cold
                    if (!((s32)m3 > (s32)0x0u)) {  // cold
                        u64 v8 = At<u64>(loc10, 0x8);  // cold
                        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                        ((u64 (*)(u64))v10)(v8);  // cold
                    }
                    u64 v11 = At<u64>(loc0, 0x8);  // cold
                    u32 m11;  // cold
                    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m11 = t13;  // cold
                    if ((s32)m11 <= (s32)0x0u) {  // cold
                        u64 v12 = At<u64>(loc0, 0x8);  // cold
                        u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                        ((u64 (*)(u64))v14)(v12);  // cold
                    }
                }
                break;  // cold
            case 1:  // cold
                {
                    u64 v15 = At<u64>(a1, 0x0);  // cold
                    u64 v16 = At<u64>((void*)v15, 0x10);  // cold
                    u32 r6 = ((u32 (*)(void*))v16)(a1);  // cold
                    u32 t16 = (u32)(r6 & 0xFFu);  // cold
                    u64 t17 = (u64)((t16 == 0x3u) ? (u64)(u64)a1 : 0x0ull);  // cold
                    new ((loc0 + 0x0)) Result(Fn_71007DBAA0(t17, (u8*)self + 0x8));  // cold
                    u64 v17 = At<u64>(loc0, 0x0);  // cold
                    u64 v18 = At<u64>(loc0, 0x8);  // cold
                    u64 v19 = (u64)Got_7101822E08;  // cold
                    At<u64>(loc10, 0x0) = v17;  // cold
                    At<u64>(loc10, 0x8) = v18;  // cold
                    At<u64>(loc0, 0x0) = 0x0;  // cold
                    At<u64>(loc0, 0x8) = v19;  // cold
                    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    Fn_71008B7418((u8*)self + 0x58, (loc10 + 0x0));  // cold
                    u64 v20 = At<u64>(loc10, 0x8);  // cold
                    u32 m21;  // cold
                    u32 t23 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m21 = t23;  // cold
                    if (!((s32)m21 > (s32)0x0u)) {  // cold
                        u64 v21 = At<u64>(loc10, 0x8);  // cold
                        u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                        u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                        ((u64 (*)(u64))v23)(v21);  // cold
                    }
                    u64 v24 = At<u64>(loc0, 0x8);  // cold
                    u32 m29;  // cold
                    u32 t27 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m29 = t27;  // cold
                    if ((s32)m29 <= (s32)0x0u) {  // cold
                        u64 v25 = At<u64>(loc0, 0x8);  // cold
                        u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                        u64 v27 = At<u64>((void*)v26, 0x8);  // cold
                        ((u64 (*)(u64))v27)(v25);  // cold
                    }
                }
                break;  // cold
            case 4:  // cold
                {
                    u64 v28 = At<u64>(a1, 0x0);  // cold
                    u64 v29 = At<u64>((void*)v28, 0x10);  // cold
                    u32 r11 = ((u32 (*)(void*))v29)(a1);  // cold
                    u32 t30 = (u32)(r11 & 0xFFu);  // cold
                    u64 t31 = (u64)((t30 == 0x6u) ? (u64)(u64)a1 : 0x0ull);  // cold
                    new ((loc0 + 0x0)) Result(Fn_71008B8FA0(t31));  // cold
                    u64 v30 = At<u64>(loc0, 0x0);  // cold
                    u64 v31 = At<u64>(loc0, 0x8);  // cold
                    u64 v32 = (u64)Got_7101822E08;  // cold
                    At<u64>(loc10, 0x0) = v30;  // cold
                    At<u64>(loc10, 0x8) = v31;  // cold
                    At<u64>(loc0, 0x0) = 0x0;  // cold
                    At<u64>(loc0, 0x8) = v32;  // cold
                    __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    Fn_71008B7418((u8*)self + 0x58, (loc10 + 0x0));  // cold
                    u64 v33 = At<u64>(loc10, 0x8);  // cold
                    u32 m39;  // cold
                    u32 t37 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m39 = t37;  // cold
                    if (!((s32)m39 > (s32)0x0u)) {  // cold
                        u64 v34 = At<u64>(loc10, 0x8);  // cold
                        u64 v35 = At<u64>((void*)v34, 0x0);  // cold
                        u64 v36 = At<u64>((void*)v35, 0x8);  // cold
                        ((u64 (*)(u64))v36)(v34);  // cold
                    }
                    u64 v37 = At<u64>(loc0, 0x8);  // cold
                    u32 m47;  // cold
                    u32 t41 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m47 = t41;  // cold
                    if ((s32)m47 <= (s32)0x0u) {  // cold
                        u64 v38 = At<u64>(loc0, 0x8);  // cold
                        u64 v39 = At<u64>((void*)v38, 0x0);  // cold
                        u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                        ((u64 (*)(u64))v40)(v38);  // cold
                    }
                }
                break;  // cold
            case 5:  // cold
                {
                    u64 v41 = At<u64>(a1, 0x0);  // cold
                    u64 v42 = At<u64>((void*)v41, 0x10);  // cold
                    u32 r16 = ((u32 (*)(void*))v42)(a1);  // cold
                    u32 t44 = (u32)(r16 & 0xFFu);  // cold
                    u64 t45 = (u64)((t44 == 0x7u) ? (u64)(u64)a1 : 0x0ull);  // cold
                    new ((loc0 + 0x0)) Result(Fn_71008B9010(t45));  // cold
                    u64 v43 = At<u64>(loc0, 0x0);  // cold
                    u64 v44 = At<u64>(loc0, 0x8);  // cold
                    u64 v45 = (u64)Got_7101822E08;  // cold
                    At<u64>(loc10, 0x0) = v43;  // cold
                    At<u64>(loc10, 0x8) = v44;  // cold
                    At<u64>(loc0, 0x0) = 0x0;  // cold
                    At<u64>(loc0, 0x8) = v45;  // cold
                    __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    Fn_71008B7418((u8*)self + 0x58, (loc10 + 0x0));  // cold
                    u64 v46 = At<u64>(loc10, 0x8);  // cold
                    u32 m57;  // cold
                    u32 t51 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m57 = t51;  // cold
                    if (!((s32)m57 > (s32)0x0u)) {  // cold
                        u64 v47 = At<u64>(loc10, 0x8);  // cold
                        u64 v48 = At<u64>((void*)v47, 0x0);  // cold
                        u64 v49 = At<u64>((void*)v48, 0x8);  // cold
                        ((u64 (*)(u64))v49)(v47);  // cold
                    }
                    u64 v50 = At<u64>(loc0, 0x8);  // cold
                    u32 m65;  // cold
                    u32 t55 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m65 = t55;  // cold
                    if ((s32)m65 <= (s32)0x0u) {  // cold
                        u64 v51 = At<u64>(loc0, 0x8);  // cold
                        u64 v52 = At<u64>((void*)v51, 0x0);  // cold
                        u64 v53 = At<u64>((void*)v52, 0x8);  // cold
                        ((u64 (*)(u64))v53)(v51);  // cold
                    }
                }
                break;  // cold
            case 6:  // cold
                {
                    u64 v54 = At<u64>(a1, 0x0);  // cold
                    u64 v55 = At<u64>((void*)v54, 0x10);  // cold
                    u32 r21 = ((u32 (*)(void*))v55)(a1);  // cold
                    u32 t58 = (u32)(r21 & 0xFFu);  // cold
                    u64 t59 = (u64)((t58 == 0x8u) ? (u64)(u64)a1 : 0x0ull);  // cold
                    new ((loc0 + 0x0)) Result(Fn_71008B9150(t59));  // cold
                    u64 v56 = At<u64>(loc0, 0x0);  // cold
                    u64 v57 = At<u64>(loc0, 0x8);  // cold
                    u64 v58 = (u64)Got_7101822E08;  // cold
                    At<u64>(loc10, 0x0) = v56;  // cold
                    At<u64>(loc10, 0x8) = v57;  // cold
                    At<u64>(loc0, 0x0) = 0x0;  // cold
                    At<u64>(loc0, 0x8) = v58;  // cold
                    __atomic_add_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    Fn_71008B7418((u8*)self + 0x58, (loc10 + 0x0));  // cold
                    u64 v59 = At<u64>(loc10, 0x8);  // cold
                    u32 m75;  // cold
                    u32 t65 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m75 = t65;  // cold
                    if (!((s32)m75 > (s32)0x0u)) {  // cold
                        u64 v60 = At<u64>(loc10, 0x8);  // cold
                        u64 v61 = At<u64>((void*)v60, 0x0);  // cold
                        u64 v62 = At<u64>((void*)v61, 0x8);  // cold
                        ((u64 (*)(u64))v62)(v60);  // cold
                    }
                    u64 v63 = At<u64>(loc0, 0x8);  // cold
                    u32 m83;  // cold
                    u32 t69 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m83 = t69;  // cold
                    if ((s32)m83 <= (s32)0x0u) {  // cold
                        u64 v64 = At<u64>(loc0, 0x8);  // cold
                        u64 v65 = At<u64>((void*)v64, 0x0);  // cold
                        u64 v66 = At<u64>((void*)v65, 0x8);  // cold
                        ((u64 (*)(u64))v66)(v64);  // cold
                    }
                }
                break;  // cold
            case 7:  // cold
                {
                    u64 v67 = At<u64>(a1, 0x0);  // cold
                    u64 v68 = At<u64>((void*)v67, 0x10);  // cold
                    u32 r26 = ((u32 (*)(void*))v68)(a1);  // cold
                    u32 t72 = (u32)(r26 & 0xFFu);  // cold
                    u64 t73 = (u64)((t72 == 0x9u) ? (u64)(u64)a1 : 0x0ull);  // cold
                    new ((loc0 + 0x0)) Result(Fn_71008B9080(t73, (u8*)self + 0x8, self));  // cold
                    u64 v69 = At<u64>(loc0, 0x0);  // cold
                    u64 v70 = At<u64>(loc0, 0x8);  // cold
                    u64 v71 = (u64)Got_7101822E08;  // cold
                    At<u64>(loc10, 0x0) = v69;  // cold
                    At<u64>(loc10, 0x8) = v70;  // cold
                    At<u64>(loc0, 0x0) = 0x0;  // cold
                    At<u64>(loc0, 0x8) = v71;  // cold
                    __atomic_add_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    Fn_71008B7418((u8*)self + 0x58, (loc10 + 0x0));  // cold
                    u64 v72 = At<u64>(loc10, 0x8);  // cold
                    u32 m93;  // cold
                    u32 t79 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m93 = t79;  // cold
                    if (!((s32)m93 > (s32)0x0u)) {  // cold
                        u64 v73 = At<u64>(loc10, 0x8);  // cold
                        u64 v74 = At<u64>((void*)v73, 0x0);  // cold
                        u64 v75 = At<u64>((void*)v74, 0x8);  // cold
                        ((u64 (*)(u64))v75)(v73);  // cold
                    }
                    u64 v76 = At<u64>(loc0, 0x8);  // cold
                    u32 m101;  // cold
                    u32 t83 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m101 = t83;  // cold
                    if ((s32)m101 <= (s32)0x0u) {  // cold
                        u64 v77 = At<u64>(loc0, 0x8);  // cold
                        u64 v78 = At<u64>((void*)v77, 0x0);  // cold
                        u64 v79 = At<u64>((void*)v78, 0x8);  // cold
                        ((u64 (*)(u64))v79)(v77);  // cold
                    }
                }
                break;  // cold
            }
        }
    } else {
        u64 v80 = At<u64>(a1, 0x0);
        u64 v81 = At<u64>((void*)v80, 0x10);
        u32 r31 = ((u32 (*)(void*))v81)(a1);
        u32 t86 = (u32)(r31 & 0xFFu);
        u64 t87 = (u64)((t86 == 0x4u) ? (u64)(u64)a1 : 0x0ull);
        new ((loc0 + 0x0)) Result(Fn_71008B73A0(t87, self));
        u64 v82 = At<u64>(loc0, 0x0);
        u64 v83 = At<u64>(loc0, 0x8);
        u64 v84 = (u64)Got_7101822E08;
        At<u64>(loc10, 0x0) = v82;
        At<u64>(loc10, 0x8) = v83;
        At<u64>(loc0, 0x0) = 0x0;
        At<u64>(loc0, 0x8) = v84;
        __atomic_add_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_71008B7418((u8*)self + 0x58, (loc10 + 0x0));
        u64 v85 = At<u64>(loc10, 0x8);
        u32 m125;
        u32 t93 = __atomic_sub_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m125 = t93;
        if (!((s32)m125 > (s32)0x0u)) {
            u64 v86 = At<u64>(loc10, 0x8);
            u64 v87 = At<u64>((void*)v86, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x8);
            ((u64 (*)(u64))v88)(v86);
        }
        u64 v89 = At<u64>(loc0, 0x8);
        u32 m133;
        u32 t97 = __atomic_sub_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m133 = t97;
        if ((s32)m133 <= (s32)0x0u) {
            u64 v90 = At<u64>(loc0, 0x8);
            u64 v91 = At<u64>((void*)v90, 0x0);
            u64 v92 = At<u64>((void*)v91, 0x8);
            ((u64 (*)(u64))v92)(v90);
        }
    }
}
