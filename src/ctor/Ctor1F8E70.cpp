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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1F8E70 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B3];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x4];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x70];
    u64 mUnk250;  // 0x250
};

void Fn_71001F8E70(Obj1F8E70* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001F8E70");

// 0x71001F8E70
void Fn_71001F8E70(Obj1F8E70* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = At<u32>(a2, 0x0);
        if (!((u32)(v1 + 0x1u) == 0)) {
            u64 v2 = self->mUnk250;
            u32 m17;
            void* m15;
            if (v2 != 0) {
                u32 v3 = At<u32>(a4, 0x0);
                At<void*>(frame, 0x8) = a2;
                At<u64>(frame, 0x10) = (u64)v1;
                u64 l9 = v2;
                for (;;) {
                    u64 v4 = At<u64>((void*)l9, 0x18);
                    u64 v5 = At<u64>((void*)l9, 0x20);
                    u64 v6 = At<u64>((void*)l9, 0x28);
                    u64 t1 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m0;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m0 = v5;
                    } else {
                        u64 v7 = At<u64>((void*)t1, 0x0);
                        u64 t2 = (u64)((u8*)v7) + v5;
                        u64 v8 = At<u64>((void*)t2, 0x0);
                        m0 = v8;
                    }
                    u64 v9 = At<u64>(frame, 0x10);
                    u64 v10 = At<u64>((void*)l9, 0x10);
                    Floats4f r0 = ((Floats4f (*)(u64, u64, u64, u64, u64))m0)(t1, a1, v9, a3, (u64)v3);
                    if (v10 != 0) {
                        u64 nl9 = v10;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v11 = At<u64>(frame, 0x8);
                u32 v12 = At<u32>((void*)v11, 0x0);
                m17 = v12;
                m15 = a4;
            } else {
                m17 = v1;
                m15 = a4;
            }
            u64 v13 = self->mUnk1D8;
            u32 v14 = At<u32>((void*)v13, 0x0);
            u64 v15 = At<u64>(G_7101822E08, 0);
            if (m17 == v14) {
                u32 v16 = At<u32>((void*)m15, 0x0);
                At<u32>(frame, 0x18) = v16;
                At<u8>(frame, 0x4C) = 0x1;
                Floats4f r1 = Fn_memcpy((frame + 0x1C), a3, 0x30);
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = v15;
                __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v17 = self->mUnk10;
                u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x30);
                if (!((u32)v18 == 0)) {
                    u64 v19 = At<u64>((void*)v17, 0x38);
                    u64 t7 = (u64)(v18 << 6);
                    u64 l18 = v19;
                    u64 l19 = t7;
                    for (;;) {
                        u32 v20 = At<u32>((void*)l18, 0x0);
                        if (v20 == 0x926E5DCu) {
                            Pair2 p2 = Fn_FireConnection(self, a1, l18, (frame + 0x50), (frame + 0x18));
                            u64 y2 = p2.y;
                        }
                        u64 t8 = (u64)(l19 - 0x40ull);
                        if (l19 != 0x40ull) {
                            u64 nl18 = (u64)((u64)l18 + 0x40);
                            u64 nl19 = t8;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v21 = At<u64>(frame, 0x58);
                u32 m37;
                u32 t10 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m37 = t10;
                if (!((s32)m37 > (s32)0x0u)) {
                    u64 v22 = At<u64>(frame, 0x58);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x8);
                    ((void (*)(u64))v24)(v22);
                }
            } else {
                u64 v25 = (u64)(s32)self->mUnk1D0;
                u64 t13 = (u64)(v13 + (v25 << 2));
                u32 v26 = At<u32>((void*)t13, -0x4);
                if (m17 == v26) {
                    u32 v27 = At<u32>((void*)m15, 0x0);
                    At<u32>(frame, 0x18) = v27;
                    At<u8>(frame, 0x4C) = 0x1;
                    Floats4f r4 = Fn_memcpy((frame + 0x1C), a3, 0x30);
                    At<u64>(frame, 0x50) = 0x0;
                    At<u64>(frame, 0x58) = v15;
                    __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v28 = self->mUnk10;
                    u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x30);
                    if (!((u32)v29 == 0)) {
                        u64 v30 = At<u64>((void*)v28, 0x38);
                        u64 t18 = (u64)(v29 << 6);
                        u64 l25 = v30;
                        u64 l26 = t18;
                        for (;;) {
                            u32 v31 = At<u32>((void*)l25, 0x0);
                            if (v31 == 0xFEC38C5Bu) {
                                Pair2 p5 = Fn_FireConnection(self, a1, l25, (frame + 0x50), (frame + 0x18));
                                u64 y5 = p5.y;
                            }
                            u64 t19 = (u64)(l26 - 0x40ull);
                            if (l26 != 0x40ull) {
                                u64 nl25 = (u64)((u64)l25 + 0x40);
                                u64 nl26 = t19;
                                l25 = nl25;
                                l26 = nl26;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v32 = At<u64>(frame, 0x58);
                    u32 m62;
                    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m62 = t21;
                    if (!((s32)m62 > (s32)0x0u)) {
                        u64 v33 = At<u64>(frame, 0x58);
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        ((void (*)(u64))v35)(v33);
                    }
                }
            }
            u32 v36 = At<u32>((void*)m15, 0x0);
            At<u32>(frame, 0x18) = v36;
            At<u8>(frame, 0x4C) = 0x1;
            Floats4f r7 = Fn_memcpy((frame + 0x1C), a3, 0x30);
            At<u64>(frame, 0x50) = 0x0;
            At<u64>(frame, 0x58) = v15;
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v37 = self->mUnk10;
            u64 v38 = (u64)(s32)At<u32>((void*)v37, 0x30);
            if (!((u32)v38 == 0)) {
                u64 v39 = At<u64>((void*)v37, 0x38);
                u64 t28 = (u64)(v38 << 6);
                u8* l32 = (u8*)(v39);
                u8* e33 = (u8*)((u64)(l32 + (t28)));
                for (;;) {
                    u32 v40 = At<u32>(l32, 0x0);
                    if (v40 == 0xEFFB1245u) {
                        Pair2 p8 = Fn_FireConnection(self, a1, (u64)l32, (frame + 0x50), (frame + 0x18));
                        u64 y8 = p8.y;
                    }
                    u8* nl32 = l32 + 0x40;
                    if (nl32 != e33) {
                        l32 = nl32;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v41 = At<u64>(frame, 0x58);
            u32 m99;
            u32 t31 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m99 = t31;
            if ((s32)m99 <= (s32)0x0u) {
                u64 v42 = At<u64>(frame, 0x58);
                u64 v43 = At<u64>((void*)v42, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x8);
                ((void (*)(u64))v44)(v42);
            }
        }
    }
}
