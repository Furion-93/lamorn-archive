// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 95 % / 96 %, 0 different, no notes.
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

extern u8 G_71013D7504[] __asm__("g_71013D7504");
extern u8 G_7101403104[] __asm__("g_7101403104");
extern u8 G_7101403504[] __asm__("g_7101403504");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0") NOCAPTURE;
void Fn_7100185F04(void*) __asm__("Fn_7100185F04") NOCAPTURE;
void Fn_7100185F34(void*, u64, void*) __asm__("Fn_7100185F34") NOCAPTURE;
u64 Fn_7100D9D820() __asm__("Fn_7100D9D820");
Result Fn_InitD60A04(u64, u64, u64, u64, u64, void*, u64, void*) __asm__("_Z10InitD60A04P9ObjD60A04mmmmmm") NOCAPTURE;
void Fn_NodePool18638C_Add(void*, u64, u64) __asm__("_ZN14NodePool18638C3AddEjj") NOCAPTURE;
void Fn_NodePool186534_Add(void*, u64, void*) __asm__("_ZN14NodePool1865343AddEjRK11Value186534") NOCAPTURE;
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv") NOCAPTURE;
void Fn__ZdlPv(u64) __asm__("_ZdlPv");

struct Obj137C808 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 Init137C808(Obj137C808* self);

// 0x710137C808
u32 Init137C808(Obj137C808* self) {
    alignas(8) u8 loc8[0x458];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk10;
    u32 m79;
    if ((v0 != 0x0ull) ? v1 != 0x0ull : 0) {
        m79 = 0x1;
    } else {
        At<u8>(loc8, 0x0) = 0x0;
        At<void*>(loc8, 0x8) = G_71013D7504;
        new ((loc8 + 0x448)) Result(Fn_InitD60A04(0xA0, 0x230, 0x20, 0x1, 0x1, (loc8 + 0x0), 0x2BC00, (loc8 + 0x447)));
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>(loc8, 0x448);
        u64 v4 = (u64)Got_7101822E08;
        if (!(v2 == v3)) {
            u64 v5 = self->mUnk08;
            u32 m1;
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t1;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v6 = self->mUnk08;  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                ((void (*)(u64))v8)(v6);  // cold
            }
            u64 v9 = At<u64>(loc8, 0x448);
            u64 v10 = At<u64>(loc8, 0x450);
            At<u64>(loc8, 0x448) = 0x0;
            At<u64>(loc8, 0x450) = v4;
            self->mUnk00 = v9;
            self->mUnk08 = v10;
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v11 = At<u64>(loc8, 0x450);
        u32 m7;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m7 = t9;
        if ((s32)m7 <= (s32)0x0u) {
            u64 v12 = At<u64>(loc8, 0x450);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
            u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
            ((void (*)(u64))v14)(v12);  // warm 1
        }
        u32 v15 = (u32)At<u8>(loc8, 0x0);
        if (v15 != 0) {
            u64 v16 = At<u64>(loc8, 0x8);  // warm 2
            if (!(v16 == 0)) {  // warm 2
                Fn__ZdlPv(v16);  // warm 2
            }
        }
        At<u8>(loc8, 0x0) = 0x0;
        At<void*>(loc8, 0x8) = G_7101403104;
        new ((loc8 + 0x448)) Result(Fn_InitD60A04(0x40, 0x10, 0x0, 0x1, 0x1, (loc8 + 0x0), 0x400, (loc8 + 0x447)));
        u64 v17 = self->mUnk10;
        u64 v18 = At<u64>(loc8, 0x448);
        if (!(v17 == v18)) {
            u64 v19 = self->mUnk18;
            u32 m10;
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m10 = t13;
            if ((s32)m10 <= (s32)0x0u) {
                u64 v20 = self->mUnk18;  // warm 3
                u64 v21 = At<u64>((void*)v20, 0x0);  // warm 3
                u64 v22 = At<u64>((void*)v21, 0x8);  // warm 3
                ((void (*)(u64))v22)(v20);  // warm 3
            }
            u64 v23 = At<u64>(loc8, 0x448);
            u64 v24 = At<u64>(loc8, 0x450);
            At<u64>(loc8, 0x448) = 0x0;
            At<u64>(loc8, 0x450) = v4;
            self->mUnk10 = v23;
            self->mUnk18 = v24;
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v25 = At<u64>(loc8, 0x450);
        u32 m16;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m16 = t21;
        if ((s32)m16 <= (s32)0x0u) {
            u64 v26 = At<u64>(loc8, 0x450);  // warm 4
            u64 v27 = At<u64>((void*)v26, 0x0);  // warm 4
            u64 v28 = At<u64>((void*)v27, 0x8);  // warm 4
            ((void (*)(u64))v28)(v26);  // warm 4
        }
        u32 v29 = (u32)At<u8>(loc8, 0x0);
        if (v29 != 0) {
            u64 v30 = At<u64>(loc8, 0x8);  // warm 5
            if (!(v30 == 0)) {  // warm 5
                Fn__ZdlPv(v30);  // warm 5
            }
        }
        Fn_7100185F04((loc8 + 0x0));
        Fn_NodePool18638C_Add((loc8 + 0x0), 0x3E, 0x0);
        Fn_NodePool186534_Add((loc8 + 0x0), 0x2E, G_7101403504);
        At<u64>(loc8, 0x448) = 0x0;
        At<u64>(loc8, 0x450) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_7100185F34((loc8 + 0x0), 0x18, (loc8 + 0x448));
        u64 v31 = At<u64>(loc8, 0x450);
        u32 m21;
        u32 t29 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m21 = t29;
        if ((s32)m21 <= (s32)0x0u) {
            u64 v32 = At<u64>(loc8, 0x450);  // warm 6
            u64 v33 = At<u64>((void*)v32, 0x0);  // warm 6
            u64 v34 = At<u64>((void*)v33, 0x8);  // warm 6
            ((void (*)(u64))v34)(v32);  // warm 6
        }
        u64 r13 = Fn_7100D9D820();
        new ((loc8 + 0x448)) Result(Fn_71001392A0((loc8 + 0x0), r13, 0x0, 0x0));
        u64 v35 = At<u64>(loc8, 0x448);
        At<u64>(loc8, 0x448) = 0x0;
        u64 v36 = self->mUnk20;
        if (v36 != v35) {
            self->mUnk20 = v35;  // warm 7
            if (!(v36 == 0)) {  // warm 7
                u64 v37 = At<u64>((void*)v36, 0x0);  // warm 7
                u64 v38 = At<u64>((void*)v37, 0x8);  // warm 7
                ((void (*)(u64))v38)(v36);  // warm 7
                u64 v39 = At<u64>(loc8, 0x448);  // warm 7
                if (!(v39 == 0)) {  // warm 7
                    At<u64>(loc8, 0x448) = 0x0;  // warm 7
                    u64 v40 = At<u64>((void*)v39, 0x0);  // warm 7
                    u64 v41 = At<u64>((void*)v40, 0x8);  // warm 7
                    ((void (*)(u64))v41)(v39);  // warm 7
                }
            }
        }
        Fn_NodePool_Clear((loc8 + 0x0));
        Fn_7100185F04((loc8 + 0x0));
        Fn_NodePool18638C_Add((loc8 + 0x0), 0x3E, 0x3);
        Fn_NodePool186534_Add((loc8 + 0x0), 0x2E, G_7101403504);
        At<u64>(loc8, 0x448) = 0x0;
        At<u64>(loc8, 0x450) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_7100185F34((loc8 + 0x0), 0x1A, (loc8 + 0x448));
        u64 v42 = At<u64>(loc8, 0x450);
        u32 m35;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m35 = t37;
        if ((s32)m35 <= (s32)0x0u) {
            u64 v43 = At<u64>(loc8, 0x450);  // warm 8
            u64 v44 = At<u64>((void*)v43, 0x0);  // warm 8
            u64 v45 = At<u64>((void*)v44, 0x8);  // warm 8
            ((void (*)(u64))v45)(v43);  // warm 8
        }
        Fn_7100185F34((loc8 + 0x0), 0x1B, self);
        Fn_7100185F34((loc8 + 0x0), 0x1C, (u8*)self + 0x10);
        u64 r25 = Fn_7100D9D820();
        new ((loc8 + 0x448)) Result(Fn_71001392A0((loc8 + 0x0), r25, 0x0, 0x0));
        u64 v46 = At<u64>(loc8, 0x448);
        At<u64>(loc8, 0x448) = 0x0;
        u64 v47 = self->mUnk28;
        if (v47 != v46) {
            self->mUnk28 = v46;  // warm 9
            if (!(v47 == 0)) {  // warm 9
                u64 v48 = At<u64>((void*)v47, 0x0);  // warm 9
                u64 v49 = At<u64>((void*)v48, 0x8);  // warm 9
                ((void (*)(u64))v49)(v47);  // warm 9
                u64 v50 = At<u64>(loc8, 0x448);  // warm 9
                if (!(v50 == 0)) {  // warm 9
                    At<u64>(loc8, 0x448) = 0x0;  // warm 9
                    u64 v51 = At<u64>((void*)v50, 0x0);  // warm 9
                    u64 v52 = At<u64>((void*)v51, 0x8);  // warm 9
                    ((void (*)(u64))v52)(v50);  // warm 9
                }
            }
        }
        Fn_NodePool_Clear((loc8 + 0x0));
        Fn_7100185F04((loc8 + 0x0));
        Fn_NodePool18638C_Add((loc8 + 0x0), 0x3E, 0x4);
        Fn_NodePool186534_Add((loc8 + 0x0), 0x2E, G_7101403504);
        At<u64>(loc8, 0x448) = 0x0;
        At<u64>(loc8, 0x450) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_7100185F34((loc8 + 0x0), 0x1D, (loc8 + 0x448));
        u64 v53 = At<u64>(loc8, 0x450);
        u32 m49;
        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m49 = t45;
        if ((s32)m49 <= (s32)0x0u) {
            u64 v54 = At<u64>(loc8, 0x450);  // warm 10
            u64 v55 = At<u64>((void*)v54, 0x0);  // warm 10
            u64 v56 = At<u64>((void*)v55, 0x8);  // warm 10
            ((void (*)(u64))v56)(v54);  // warm 10
        }
        At<u64>(loc8, 0x448) = 0x0;
        At<u64>(loc8, 0x450) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_7100185F34((loc8 + 0x0), 0x6, (loc8 + 0x448));
        u64 v57 = At<u64>(loc8, 0x450);
        u32 m55;
        u32 t53 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m55 = t53;
        if ((s32)m55 <= (s32)0x0u) {
            u64 v58 = At<u64>(loc8, 0x450);  // warm 11
            u64 v59 = At<u64>((void*)v58, 0x0);  // warm 11
            u64 v60 = At<u64>((void*)v59, 0x8);  // warm 11
            ((void (*)(u64))v60)(v58);  // warm 11
        }
        u64 r37 = Fn_7100D9D820();
        new ((loc8 + 0x448)) Result(Fn_71001392A0((loc8 + 0x0), r37, 0x0, 0x0));
        u64 v61 = At<u64>(loc8, 0x448);
        At<u64>(loc8, 0x448) = 0x0;
        u64 v62 = self->mUnk30;
        if (v62 != v61) {
            self->mUnk30 = v61;  // warm 12
            if (!(v62 == 0)) {  // warm 12
                u64 v63 = At<u64>((void*)v62, 0x0);  // warm 12
                u64 v64 = At<u64>((void*)v63, 0x8);  // warm 12
                ((void (*)(u64))v64)(v62);  // warm 12
                u64 v65 = At<u64>(loc8, 0x448);  // warm 12
                if (!(v65 == 0)) {  // warm 12
                    At<u64>(loc8, 0x448) = 0x0;  // warm 12
                    u64 v66 = At<u64>((void*)v65, 0x0);  // warm 12
                    u64 v67 = At<u64>((void*)v66, 0x8);  // warm 12
                    ((void (*)(u64))v67)(v65);  // warm 12
                }
            }
        }
        Fn_NodePool_Clear((loc8 + 0x0));
        u64 v68 = self->mUnk00;
        u32 m73;
        if (v68 == 0) {
            m73 = 0x0;
        } else {
            u64 v69 = self->mUnk10;
            u32 m71;
            if (v69 == 0) {
                m71 = 0x0;
            } else {
                u64 v70 = self->mUnk20;
                u32 m69;
                if (v70 == 0) {
                    m69 = 0x0;
                } else {
                    u64 v71 = self->mUnk28;
                    u32 m67;
                    if (v71 == 0) {
                        m67 = 0x0;
                    } else {
                        u64 v72 = self->mUnk30;
                        u32 m66;
                        if (v72 == 0) {
                            m66 = 0x0;
                        } else {
                            m66 = 0x1;
                        }
                        m67 = m66;
                    }
                    m69 = m67;
                }
                m71 = m69;
            }
            m73 = m71;
        }
        m79 = m73;
    }
    return m79;
}
