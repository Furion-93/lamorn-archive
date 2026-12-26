// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 FireConnection(void*, u64, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1F8E70 {
    u8 mPad00[0x10];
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

void Fn_71001F8E70(Obj1F8E70* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001F8E70");

// 0x71001F8E70
void Fn_71001F8E70(Obj1F8E70* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xB0];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        u32 v1 = At<u32>(a2, 0);
        if (!((u32)(v1 + 1) == 0)) {
            u64 v2 = self->mUnk250;
            u32 m17;
            void* m15;
            if (v2 != 0) {
                u32 v3 = At<u32>(a4, 0);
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
                        u64 t2 = (u64)((u8*)At<u64>((void*)t1, 0)) + v5;
                        m0 = At<u64>((void*)t2, 0);
                    }
                    u64 v9 = At<u64>(frame, 0x10);
                    u64 v10 = At<u64>((void*)l9, 0x10);
                    Floats4f r0 = ((Floats4f (*)(u64, u64, u64, u64, u64))m0)(t1, a1, v9, a3, (u64)v3);
                    if (v10 == 0) {
                        break;
                    }
                    l9 = v10;
                }
                m17 = At<u32>((void*)At<u64>(frame, 0x8), 0);
                m15 = a4;
            } else {
                m17 = v1;
                m15 = a4;
            }
            u64 v13 = self->mUnk1D8;
            u32 v14 = At<u32>((void*)v13, 0);
            u64 v15 = At<u64>(gNullOwner, 0);
            if (m17 == v14) {
                At<u32>(frame, 0x18) = At<u32>((void*)m15, 0);
                At<u8>(frame, 0x4C) = 1;
                Floats4f r1 = RawMemcpy((frame + 0x1C), a3, 0x30);
                At<u64>(frame, 0x50) = 0;
                At<u64>(frame, 0x58) = v15;
                __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 1, __ATOMIC_ACQ_REL);
                u64 v17 = self->mUnk10;
                u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x30);
                if ((u32)v18 != 0) {
                    u64 l18 = At<u64>((void*)v17, 0x38);
                    u64 l19 = v18 << 6;
                    for (;;) {
                        if (At<u32>((void*)l18, 0) == 0x926E5DCu) {
                            Pair2 p2 = FireConnection(self, a1, l18, (frame + 0x50), (frame + 0x18));
                            u64 y2 = p2.y;
                        }
                        u64 t8 = l19 - 0x40ull;
                        if (l19 == 0x40ull) {
                            break;
                        }
                        l18 = (u64)((u64)l18 + 0x40);
                        l19 = t8;
                    }
                }
                u64 v21 = At<u64>(frame, 0x58);
                u32 m37;
                u32 t10 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 1, __ATOMIC_ACQ_REL);
                m37 = t10;
                if (!((s32)m37 > 0)) {
                    u64 v22 = At<u64>(frame, 0x58);
                    ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v22, 0), 0x8)))(v22);
                }
            } else {
                u64 v25 = (u64)(s32)self->mUnk1D0;
                u64 t13 = (u64)(v13 + (v25 << 2));
                if (m17 == At<u32>((void*)t13, -4)) {
                    At<u32>(frame, 0x18) = At<u32>((void*)m15, 0);
                    At<u8>(frame, 0x4C) = 1;
                    Floats4f r4 = RawMemcpy((frame + 0x1C), a3, 0x30);
                    At<u64>(frame, 0x50) = 0;
                    At<u64>(frame, 0x58) = v15;
                    __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 1, __ATOMIC_ACQ_REL);
                    u64 v28 = self->mUnk10;
                    u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x30);
                    if ((u32)v29 != 0) {
                        u64 v30 = At<u64>((void*)v28, 0x38);
                        u64 l25 = v30;
                        u64 l26 = v29 << 6;
                        for (;;) {
                            if (At<u32>((void*)l25, 0) == 0xFEC38C5Bu) {
                                Pair2 p5 = FireConnection(self, a1, l25, (frame + 0x50), (frame + 0x18));
                                u64 y5 = p5.y;
                            }
                            u64 t19 = l26 - 0x40ull;
                            if (l26 == 0x40ull) {
                                break;
                            }
                            l25 = (u64)((u64)l25 + 0x40);
                            l26 = t19;
                        }
                    }
                    u64 v32 = At<u64>(frame, 0x58);
                    u32 m62;
                    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 1, __ATOMIC_ACQ_REL);
                    m62 = t21;
                    if (!((s32)m62 > 0)) {
                        u64 v33 = At<u64>(frame, 0x58);
                        ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v33, 0), 0x8)))(v33);
                    }
                }
            }
            At<u32>(frame, 0x18) = At<u32>((void*)m15, 0);
            At<u8>(frame, 0x4C) = 1;
            Floats4f r7 = RawMemcpy((frame + 0x1C), a3, 0x30);
            At<u64>(frame, 0x50) = 0;
            At<u64>(frame, 0x58) = v15;
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 1, __ATOMIC_ACQ_REL);
            u64 v37 = self->mUnk10;
            u64 v38 = (u64)(s32)At<u32>((void*)v37, 0x30);
            if ((u32)v38 != 0) {
                u8* l32 = (u8*)(At<u64>((void*)v37, 0x38));
                u8* e33 = (u8*)((u64)(l32 + (v38 << 6)));
                for (;;) {
                    if (At<u32>(l32, 0) == 0xEFFB1245u) {
                        Pair2 p8 = FireConnection(self, a1, (u64)l32, (frame + 0x50), (frame + 0x18));
                        u64 y8 = p8.y;
                    }
                    u8* nl32 = l32 + 0x40;
                    if (nl32 == e33) {
                        break;
                    }
                    l32 = nl32;
                }
            }
            u64 v41 = At<u64>(frame, 0x58);
            u32 m99;
            u32 t31 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 1, __ATOMIC_ACQ_REL);
            m99 = t31;
            if ((s32)m99 <= 0) {
                u64 v42 = At<u64>(frame, 0x58);
                ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v42, 0), 0x8)))(v42);
            }
        }
    }
}
