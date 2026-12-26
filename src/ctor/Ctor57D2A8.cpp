// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100EC11F4(void*, void*) __asm__("Fn_7100EC11F4");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj57D2A8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

void Init57D2A8(Obj57D2A8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710057D2A8
void Init57D2A8(Obj57D2A8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk1C;
    if (v0 >= 9) {
        At<void*>(frame, 0x28) = self;
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = 0;
        Fn_7100EC11F4((u8*)self + 0x18, frame);
        u64 v1 = At<u64>(frame, 0x8);
        u64 v2 = (u64)(s32)At<u32>(frame, 0);
        u64 t0 = (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x68u;
        u8* e0 = (u8*)((u64)((u8*)v1 + (t0)));
        if ((u8*)v1 != e0) {
            u8* l1 = (u8*)(v1);
            for (;;) {
                u64 v3 = At<u64>(l1, 0x50);
                if (v3 != 0) {
                    HeapFree((void*)v3);
                }
                u8* nl1 = l1 + 0x68;
                if (nl1 == e0) {
                    break;
                }
                l1 = nl1;
            }
            u64 v10 = At<u64>(frame, 0x8);
            if (v10 != 0) {
                HeapFree((void*)v10);
            }
        } else {
            if (v1 != 0) {
                HeapFree((void*)v1);
            }
        }
        if (!(At<u32>(At<u64>(frame, 0x28), 0x1C) > 7)) {
            u64 r4 = AllocArrayTagged(0x340, kAllocTag, 0);
            u64 v25 = At<u64>(frame, 0x28);
            u64 v26 = At<u64>(v25, 0x20);
            u64 v27 = (u64)(s32)At<u32>(v25, 0x18);
            u64 m27;
            if ((u32)v27 != 0) {
                u64 t17 = v26 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x68u;
                u64 l2 = v26;
                u64 l3 = r4;
                for (;;) {
                    At<u32>(l3, 0) = At<u32>(l2, 0);
                    u64 v29 = At<u64>(l2, 0x8);
                    u64 v30 = At<u64>(l2, 0x10);
                    At<u64>(l3, 0x8) = v29;
                    At<u64>(l3, 0x10) = v30;
                    At<u32>(l3, 0x18) = At<u32>(l2, 0x18);
                    At<u8>(l3, 0x1C) = (u8)At<u8>(l2, 0x1C);
                    At<u32>(l2, 0x18) = 0;
                    At<u8>(l2, 0x1C) = 0;
                    u64 v33 = (u64)(s32)At<u32>(l2, 0x20);
                    At<u32>(l3, 0x20) = (u32)v33;
                    if ((s32)(u32)v33 >= (s32)1) {
                        u64 t18 = -v33;
                        u64 l4 = 9;
                        for (;;) {
                            u64 t19 = (u64)((u8*)l2) + (l4 << 2);
                            u32 v34 = At<u32>(t19, 0);
                            u64 t20 = (u64)((u8*)l3) + (l4 << 2);
                            At<u32>(t20, 0) = v34;
                            u64 t21 = (u64)(t18 + (u64)((u64)l4 + 0x1));
                            if (t21 == 9) {
                                break;
                            }
                            l4 = (u64)((u64)l4 + 0x1);
                        }
                    }
                    u32 v35 = At<u32>(l2, 0x48);
                    At<u32>(l2, 0x20) = 0;
                    At<u32>(l3, 0x48) = v35;
                    At<u32>(l3, 0x4C) = At<u32>(l2, 0x4C);
                    At<u64>(l3, 0x50) = At<u64>(l2, 0x50);
                    At<u64>(l2, 0x48) = 0;
                    At<u64>(l2, 0x50) = 0;
                    u32 v38 = At<u8>(l3, 0x1C);
                    u64 m17 = v38 != 0 ? At<u64>(l3, 0x50) : (u64)((u64)l3 + 0x24);
                    At<u64>(l3, 0x58) = m17;
                    At<u8>(l3, 0x60) = (u8)At<u8>(l2, 0x60);
                    if ((u64)((u64)l2 + 0x68) == t17) {
                        break;
                    }
                    l2 = (u64)l2 + 0x68;
                    l3 = (u64)l3 + 0x68;
                }
                u64 v41 = At<u64>(frame, 0x28);
                u64 v42 = At<u64>(v41, 0x20);
                u64 v43 = (u64)(s32)At<u32>(v41, 0x18);
                u64 m25;
                u64 t22 = (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x68u;
                u8* e5 = (u8*)((u64)((u8*)v42 + (t22)));
                if ((u8*)v42 == e5) {
                    m25 = v42;
                } else {
                    u8* l6 = (u8*)(v42);
                    for (;;) {
                        u64 v44 = At<u64>(l6, 0x50);
                        if (v44 != 0) {
                            HeapFree((void*)v44);
                        }
                        u8* nl6 = l6 + 0x68;
                        if (nl6 == e5) {
                            break;
                        }
                        l6 = nl6;
                    }
                    m25 = At<u64>(At<u64>(frame, 0x28), 0x20);
                }
                m27 = m25;
            } else {
                m27 = v26;
            }
            if (m27 != 0) {
                HeapFree((void*)m27);
            }
            u64 v59 = At<u64>(frame, 0x28);
            At<u64>(v59, 0x20) = r4;
            At<u32>(v59, 0x1C) = 8;
        }
    } else {
        u64 v60 = (u64)(s32)self->mUnk18;
        u64 v61 = self->mUnk20;
        u64 t34 = (u64)(s64)(s32)(u32)v60 * (u64)(s64)(s32)0x68u;
        u8* e17 = (u8*)((u64)((u8*)v61 + (t34)));
        if ((u8*)v61 != e17) {
            u8* l18 = (u8*)(v61);
            for (;;) {
                u64 v62 = At<u64>(l18, 0x50);
                if (v62 != 0) {
                    HeapFree((void*)v62);
                }
                u8* nl18 = l18 + 0x68;
                if (nl18 == e17) {
                    break;
                }
                l18 = nl18;
            }
        }
        self->mUnk18 = 0;
    }
}
