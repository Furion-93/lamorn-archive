// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct Obj5A6F98 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
};

void Fn_71005A6F98(Obj5A6F98* self, u8* a1) __asm__("Fn_71005A6F98");

// 0x71005A6F98
void Fn_71005A6F98(Obj5A6F98* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // warm 300
            u64 m0;  // warm 300
            if (v2 == t1) {  // warm 300
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {  // warm 300
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;  // warm 300
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u8* l0 = (u8*)(v2);
            u8* e1 = (u8*)((u64)(l0 + (t4)));
            for (;;) {
                u32 v5 = At<u32>(l0, 0x0);
                if (v5 == 0xE7D5ED8Bu) {
                    u64 t5 = (u64)(v2 + (v3 << 2));
                    if ((u64)l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)((u64)l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u8* nl0 = l0 + 0x4;
                    if (nl0 != e1) {
                        l0 = nl0;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0xE7D5ED8Bu);
        if (ent0) {
            u64 v8 = (u64)ent0;
            u32 v15 = self->mUnk48;
            if (!((s32)v15 < (s32)0x1u)) {
                u64 v16 = At<u64>((void*)v8, 0x208);
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x8);
                u64 l2 = 0x0;
                for (;;) {
                    u64 t13 = (u64)((u64)((u64)self + 0x50) + l2 * 0x1E0ull);
                    u64 v19 = At<u64>((void*)t13, 0x1A8);
                    u64 v20 = At<u64>((void*)t13, 0x1B0);
                    if (v19 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if (v20 == 0) {
                            u32 m19;  // cold
                            u32 t18 = __atomic_fetch_sub((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m19 = (u32)(t18 != 0x1u);  // cold
                            if (!(m19 != 0)) {  // cold
                                u64 v21 = G_710182C358;  // cold
                                u64 v22 = G_710182C348;  // cold
                                u64 t22 = (u64)(v19 - v22);  // cold
                                u64 t23 = (u64)(t22 >> 17);  // cold
                                u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t25 = (u64)((u8*)v21) + t24;  // cold
                                u64 v23 = At<u64>((void*)t25, 0x0);  // cold
                                u64 v24 = G_710182C368;  // cold
                                u64 t26 = (u64)((v23 == 0x0ull) ? v24 : v23);  // cold
                                if (!(t26 == 0)) {  // cold
                                    u64 v25 = At<u64>((void*)t26, 0x0);  // cold
                                    u64 v26 = At<u64>((void*)v25, 0x30);  // cold
                                    ((void (*)(u64, u64))v26)(t26, v19);  // cold
                                }
                            }
                        } else {
                            u64 t27 = (u64)((u64)((u64)self + 0x50) + l2 * 0x1E0ull);
                            u32 v27 = At<u32>((void*)t27, 0x1B8);
                            u64 t28 = (u64)(t27 + 0x1B8ull);
                            u32 m25;
                            u32 t29 = __atomic_fetch_sub((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m25 = (u32)(t29 == 0x1u);
                            if (m25 != 0) {
                                u64 v28 = G_710182C358;  // cold
                                u64 v29 = G_710182C348;  // cold
                                u64 t33 = (u64)(v19 - v29);  // cold
                                u64 t34 = (u64)(t33 >> 17);  // cold
                                u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t36 = (u64)((u8*)v28) + t35;  // cold
                                u64 v30 = At<u64>((void*)t36, 0x0);  // cold
                                u64 v31 = G_710182C368;  // cold
                                u64 t37 = (u64)((v30 == 0x0ull) ? v31 : v30);  // cold
                                if (!(t37 == 0)) {  // cold
                                    u64 v32 = At<u64>((void*)t37, 0x0);  // cold
                                    u64 v33 = At<u64>((void*)v32, 0x30);  // cold
                                    ((void (*)(u64, u64))v33)(t37, v19);  // cold
                                }
                            }
                            if ((u32)(v27 + 0x1u) == 0) {
                                u64 t38 = (u64)(t13 + 0x1A0ull);
                                u64 t39 = (u64)(t13 + 0x1A8ull);
                                u64 v34 = At<u64>((void*)t38, 0x0);
                                u64 t40 = (u64)(t13 + 0x1B0ull);
                                u64 v35 = At<u64>((void*)t39, 0x0);
                                u64 v36 = At<u64>((void*)t40, 0x0);
                                if (v35 != 0) {
                                    __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                u32 m37;
                                if ((s32)(u32)v36 < (s32)0x1u) {
                                    m37 = 0x811C9DC5;
                                } else {
                                    u32 m34;
                                    u64 l3 = 0x811C9DC5;
                                    u64 l4 = v34;
                                    u64 l5 = v36;
                                    for (;;) {
                                        u32 v37 = (u32)At<u8>((void*)l4, 0x0);
                                        u32 t49 = (u32)((u32)l5 - 0x1u);
                                        u32 t50 = (u32)((u32)l3 ^ v37);
                                        u32 t51 = (u32)(t50 * 0x1000193u);
                                        if ((u32)l5 != 0x1u) {
                                            u64 nl3 = (u64)t51;
                                            u64 nl4 = (u64)((u64)l4 + 0x1);
                                            u64 nl5 = (u64)t49;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m34 = t51;
                                            break;
                                        }
                                    }
                                    m37 = m34;
                                }
                                u64 v38 = At<u64>((void*)v18, 0x8);
                                u64 r4 = Fn_FindIdInSlot(v38, (u64)m37);
                                if (v35 != 0) {
                                    u32 m43;
                                    u32 t52 = __atomic_fetch_sub((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m43 = (u32)(t52 == 0x1u);
                                    if (m43 != 0) {
                                        u64 v39 = G_710182C358;  // cold
                                        u64 v40 = G_710182C348;  // cold
                                        u64 t56 = (u64)(v35 - v40);  // cold
                                        u64 t57 = (u64)(t56 >> 17);  // cold
                                        u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t59 = (u64)((u8*)v39) + t58;  // cold
                                        u64 v41 = At<u64>((void*)t59, 0x0);  // cold
                                        u64 v42 = G_710182C368;  // cold
                                        u64 t60 = (u64)((v41 == 0x0ull) ? v42 : v41);  // cold
                                        if (!(t60 == 0)) {  // cold
                                            u64 v43 = At<u64>((void*)t60, 0x0);  // cold
                                            u64 v44 = At<u64>((void*)v43, 0x30);  // cold
                                            ((void (*)(u64, u64))v44)(t60, v35);  // cold
                                        }
                                    }
                                    u32 m50;
                                    u32 t61 = __atomic_fetch_sub((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m50 = (u32)(t61 != 0x1u);
                                    if (!(m50 != 0)) {
                                        u64 v45 = G_710182C358;
                                        u64 v46 = G_710182C348;
                                        u64 t65 = (u64)(v35 - v46);
                                        u64 t66 = (u64)(t65 >> 17);
                                        u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
                                        u64 t68 = (u64)((u8*)v45) + t67;
                                        u64 v47 = At<u64>((void*)t68, 0x0);
                                        u64 v48 = G_710182C368;
                                        u64 t69 = (u64)((v47 == 0x0ull) ? v48 : v47);
                                        if (!(t69 == 0)) {
                                            u64 v49 = At<u64>((void*)t69, 0x0);
                                            u64 v50 = At<u64>((void*)v49, 0x30);
                                            ((void (*)(u64, u64))v50)(t69, v35);
                                        }
                                    }
                                }
                                if (!((u64)(r4 & 0xFF00000000ull) == 0)) {
                                    At<u32>((void*)t28, 0x0) = (u32)r4;
                                }
                            }
                        }
                    } else {
                        if (!(v20 == 0)) {
                            u64 t70 = (u64)((u64)((u64)self + 0x50) + l2 * 0x1E0ull);
                            u32 v51 = At<u32>((void*)t70, 0x1B8);
                            if (!((u32)(v51 + 0x1u) != 0)) {
                                u64 t71 = (u64)(t70 + 0x1B8ull);
                                u64 t72 = (u64)(t13 + 0x1A0ull);
                                u64 t73 = (u64)(t13 + 0x1A8ull);
                                u64 v52 = At<u64>((void*)t72, 0x0);
                                u64 t74 = (u64)(t13 + 0x1B0ull);
                                u64 v53 = At<u64>((void*)t73, 0x0);
                                u64 v54 = At<u64>((void*)t74, 0x0);
                                if (v53 != 0) {
                                    __atomic_add_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    __atomic_add_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                u32 m70;
                                if ((s32)(u32)v54 < (s32)0x1u) {
                                    m70 = 0x811C9DC5;
                                } else {
                                    u32 m67;
                                    u64 l6 = 0x811C9DC5;
                                    u64 l7 = v52;
                                    u64 l8 = v54;
                                    for (;;) {
                                        u32 v55 = (u32)At<u8>((void*)l7, 0x0);
                                        u32 t83 = (u32)((u32)l8 - 0x1u);
                                        u32 t84 = (u32)((u32)l6 ^ v55);
                                        u32 t85 = (u32)(t84 * 0x1000193u);
                                        if ((u32)l8 != 0x1u) {
                                            u64 nl6 = (u64)t85;
                                            u64 nl7 = (u64)((u64)l7 + 0x1);
                                            u64 nl8 = (u64)t83;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            m67 = t85;
                                            break;
                                        }
                                    }
                                    m70 = m67;
                                }
                                u64 v56 = At<u64>((void*)v18, 0x8);
                                u64 r7 = Fn_FindIdInSlot(v56, (u64)m70);
                                if (v53 != 0) {
                                    u32 m76;
                                    u32 t86 = __atomic_fetch_sub((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m76 = (u32)(t86 == 0x1u);
                                    if (m76 != 0) {
                                        u64 v57 = G_710182C358;  // warm 1
                                        u64 v58 = G_710182C348;  // warm 1
                                        u64 t90 = (u64)(v53 - v58);  // warm 1
                                        u64 t91 = (u64)(t90 >> 17);  // warm 1
                                        u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);  // warm 1
                                        u64 t93 = (u64)((u8*)v57) + t92;  // warm 1
                                        u64 v59 = At<u64>((void*)t93, 0x0);  // warm 1
                                        u64 v60 = G_710182C368;  // warm 1
                                        u64 t94 = (u64)((v59 == 0x0ull) ? v60 : v59);  // warm 1
                                        if (!(t94 == 0)) {  // warm 1
                                            u64 v61 = At<u64>((void*)t94, 0x0);  // warm 1
                                            u64 v62 = At<u64>((void*)v61, 0x30);  // warm 1
                                            ((void (*)(u64, u64))v62)(t94, v53);  // warm 1
                                        }
                                    }
                                    u32 m83;
                                    u32 t95 = __atomic_fetch_sub((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m83 = (u32)(t95 != 0x1u);
                                    if (!(m83 != 0)) {
                                        u64 v63 = G_710182C358;
                                        u64 v64 = G_710182C348;
                                        u64 t99 = (u64)(v53 - v64);
                                        u64 t100 = (u64)(t99 >> 17);
                                        u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);
                                        u64 t102 = (u64)((u8*)v63) + t101;
                                        u64 v65 = At<u64>((void*)t102, 0x0);
                                        u64 v66 = G_710182C368;
                                        u64 t103 = (u64)((v65 == 0x0ull) ? v66 : v65);
                                        if (!(t103 == 0)) {
                                            u64 v67 = At<u64>((void*)t103, 0x0);
                                            u64 v68 = At<u64>((void*)v67, 0x30);
                                            ((void (*)(u64, u64))v68)(t103, v53);
                                        }
                                    }
                                }
                                if (!((u64)(r7 & 0xFF00000000ull) == 0)) {
                                    At<u32>((void*)t71, 0x0) = (u32)r7;
                                }
                            }
                        }
                    }
                    u64 v69 = (u64)(s32)self->mUnk48;
                    if ((s64)(u64)((u64)l2 + 0x1) < (s64)v69) {
                        l2 = (u64)((u64)l2 + 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
