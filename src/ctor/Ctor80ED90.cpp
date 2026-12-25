// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710080ED90(void*, void*) __asm__("Fn_710080ED90");
Floats4f Fn_710080F080(void*, u64, void*) __asm__("Fn_710080F080");
u64 Fn_Init80F220(void*, void*) __asm__("_Z10Init80F220P9Obj80F220mmmmmmmffffffff");

struct Obj80ED90 {
    u8 mData[1];
};

void Fn_710080ED90(Obj80ED90* self, u8* a1) __asm__("Fn_710080ED90");

// 0x710080ED90
void Fn_710080ED90(Obj80ED90* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x30ull) {
        return;
    } else {
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x18ull);
            Floats4f r0 = Fn_710080F080(self, t4, (u8*)a1 - 0x18);
            u32 v0 = At<u32>((void*)t4, 0x0);
            u64 v1 = At<u64>((void*)t4, 0x10);
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v2 = (u64)Got_7101822E08;
            void* m71;
            u64 l5 = (u64)(u64)self;
            u64 l6 = (u64)((u64)a1 - 0x30);
            u64 l7 = (u64)v0;
            u64 l8 = v2;
            for (;;) {
                u32 m2;
                u64 l9 = l5;
                u64 l10 = l5;
                for (;;) {
                    u32 v3 = At<u32>((void*)l9, 0x18);
                    if (v3 < (u32)l7) {
                        u64 nl9 = (u64)((u64)l9 + 0x18);
                        u64 nl10 = (u64)((u64)l10 + 0x18);
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m2 = v3;
                        break;
                    }
                }
                u64 l11 = (u64)((u64)l6 + 0x18);
                for (;;) {
                    u32 v4 = At<u32>((void*)l11, -0x18);
                    if ((u32)l7 < v4) {
                        l11 = (u64)((u64)l11 - 0x18);
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l9 + 0x18) >= (u64)((u64)l11 - 0x18)) {
                    m71 = (u8*)l10 + 0x18;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)l9, 0x20);
                    u64 v6 = At<u64>((void*)l9, 0x28);
                    At<u64>((void*)l9, 0x20) = 0x0;
                    At<u64>((void*)l9, 0x28) = l8;
                    __atomic_add_fetch((u32*)((u8*)l8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v7 = At<u32>((void*)l11, -0x18);
                    At<u32>((void*)l9, 0x18) = v7;
                    u64 v8 = At<u64>((void*)l9, 0x20);
                    u64 v9 = At<u64>((void*)l11, -0x10);
                    u64 m32;
                    u64 m30;
                    u32 m31;
                    u64 m35;
                    u64 m26;
                    u64 m28;
                    u64 m29;
                    u64 m36;
                    if (v8 == v9) {
                        m32 = v8;
                        m30 = (u64)((u64)l11 - 0x18);
                        m31 = m2;
                        m35 = l7;
                        m26 = v6;
                        m28 = (u64)((u64)l9 + 0x18);
                        m29 = (u64)((u64)l11 - 0x30);
                        m36 = l8;
                    } else {
                        u64 v10 = At<u64>((void*)l9, 0x28);
                        u32 m6;
                        u32 t14 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m6 = t14;
                        u64 m16;
                        u64 m14;
                        u64 m19;
                        u32 m17;
                        u64 m18;
                        u64 m12;
                        u64 m15;
                        if ((s32)m6 <= (s32)0x0u) {
                            At<u32>(frame, 0x3C) = (u32)l7;
                            u64 v11 = At<u64>((void*)l9, 0x28);
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            At<u64>(frame, 0x8) = v6;
                            At<void*>(frame, 0x18) = (u8*)l9 + 0x18;
                            At<void*>(frame, 0x10) = (u8*)l11 - 0x30;
                            At<void*>(frame, 0x0) = (u8*)l11 - 0x18;
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            At<u32>(frame, 0x38) = m2;
                            Pair2 p1 = ((Pair2 (*)(u64))v13)(v11);
                            u64 y1 = p1.y;
                            u32 v14 = At<u32>(frame, 0x38);
                            u32 v15 = At<u32>(frame, 0x3C);
                            u64 v16 = At<u64>(frame, 0x0);
                            u64 v17 = At<u64>(frame, 0x8);
                            u64 v18 = At<u64>(frame, 0x10);
                            u64 v19 = At<u64>(frame, 0x18);
                            u64 v20 = (u64)Got_7101822E08;
                            m16 = v16;
                            m14 = v19;
                            m19 = v20;
                            m17 = v14;
                            m18 = (u64)v15;
                            m12 = v17;
                            m15 = v18;
                        } else {
                            m16 = (u64)((u64)l11 - 0x18);
                            m14 = (u64)((u64)l9 + 0x18);
                            m19 = l8;
                            m17 = m2;
                            m18 = l7;
                            m12 = v6;
                            m15 = (u64)((u64)l11 - 0x30);
                        }
                        u64 v21 = At<u64>((void*)m16, 0x8);
                        At<u64>((void*)m14, 0x8) = v21;
                        u64 v22 = At<u64>((void*)m16, 0x10);
                        At<u64>((void*)m14, 0x10) = v22;
                        At<u64>((void*)m16, 0x8) = 0x0;
                        At<u64>((void*)m16, 0x10) = m19;
                        __atomic_add_fetch((u32*)((u8*)m19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v23 = At<u64>((void*)m16, 0x8);
                        m32 = v23;
                        m30 = m16;
                        m31 = m17;
                        m35 = m18;
                        m26 = m12;
                        m28 = m14;
                        m29 = m15;
                        m36 = m19;
                    }
                    At<u32>((void*)m30, 0x0) = m31;
                    u64 m56;
                    u64 m58;
                    u64 m59;
                    u64 m63;
                    u64 m64;
                    if (m32 == v5) {
                        m56 = m26;
                        m58 = m28;
                        m59 = m29;
                        m63 = m35;
                        m64 = m36;
                    } else {
                        u64 v24 = At<u64>((void*)m30, 0x10);
                        u32 m37;
                        u32 t22 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m37 = t22;
                        u64 m47;
                        u64 m43;
                        u64 m49;
                        u64 m45;
                        u64 m46;
                        u64 m48;
                        if ((s32)m37 <= (s32)0x0u) {
                            At<u32>(frame, 0x3C) = (u32)m35;
                            u64 v25 = At<u64>((void*)m30, 0x10);
                            u64 v26 = At<u64>((void*)v25, 0x0);
                            At<u64>(frame, 0x8) = m26;
                            At<u64>(frame, 0x18) = m28;
                            At<u64>(frame, 0x10) = m29;
                            At<u64>(frame, 0x0) = m30;
                            u64 v27 = At<u64>((void*)v26, 0x8);
                            Pair2 p2 = ((Pair2 (*)(u64))v27)(v25);
                            u64 y2 = p2.y;
                            u64 v28 = At<u64>(frame, 0x0);
                            u64 v29 = At<u64>(frame, 0x8);
                            u64 v30 = At<u64>(frame, 0x10);
                            u64 v31 = At<u64>(frame, 0x18);
                            u64 v32 = (u64)Got_7101822E08;
                            u32 v33 = At<u32>(frame, 0x3C);
                            m47 = v28;
                            m43 = v29;
                            m49 = v32;
                            m45 = v31;
                            m46 = v30;
                            m48 = (u64)v33;
                        } else {
                            m47 = m30;
                            m43 = m26;
                            m49 = m36;
                            m45 = m28;
                            m46 = m29;
                            m48 = m35;
                        }
                        At<u64>((void*)m47, 0x8) = v5;
                        At<u64>((void*)m47, 0x10) = m43;
                        __atomic_add_fetch((u32*)((u8*)m49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m56 = m49;
                        m58 = m45;
                        m59 = m46;
                        m63 = m48;
                        m64 = m49;
                    }
                    u32 m65;
                    u32 t30 = __atomic_sub_fetch((u32*)((u8*)m56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m65 = t30;
                    if ((s32)m65 > (s32)0x0u) {
                        u64 nl5 = m58;
                        u64 nl6 = m59;
                        u64 nl7 = m63;
                        u64 nl8 = m64;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        u64 v34 = At<u64>((void*)m56, 0x0);
                        At<u32>(frame, 0x3C) = (u32)m63;
                        At<u64>(frame, 0x18) = m58;
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        At<u64>(frame, 0x10) = m59;
                        Floats4f r3 = ((Floats4f (*)(u64))v35)(m56);
                        u64 v36 = At<u64>(frame, 0x10);
                        u64 v37 = At<u64>(frame, 0x18);
                        u32 v38 = At<u32>(frame, 0x3C);
                        u64 nl5 = v37;
                        u64 nl6 = v36;
                        u64 nl7 = (u64)v38;
                        u64 nl8 = m64;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
            }
            Fn_710080ED90(self, m71);
            Fn_710080ED90(m71, a1);
            u32 m72;
            u32 t34 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m72 = t34;
            if ((s32)m72 <= (s32)0x0u) {
                u64 v39 = At<u64>((void*)v1, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x8);
                ((u64 (*)(u64, u64))v40)(v1, v40);
                return;
            } else {
                return;
            }
        } else {
            Fn_Init80F220(self, a1);
            return;
        }
    }
}
