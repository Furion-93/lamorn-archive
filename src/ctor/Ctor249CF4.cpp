// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Variant44612C_C2ERKS_(u64, u64) __asm__("_ZN13Variant44612CC2ERKS_");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj249CF4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Fn_7100249CF4(Obj249CF4* self, u8* a1, f32 f0) __asm__("Fn_7100249CF4");

// 0x7100249CF4
void* Fn_7100249CF4(Obj249CF4* self, u8* a1, f32 f0) {
    void* m86;
    if ((u64)(u64)self == (u64)a1) {
        m86 = self;
    } else {
        At<u32>(self, 0x0) = 0x0;
        u32 v0 = At<u32>(a1, 0x0);
        if (v0 == 0) {
            u64 v1 = self->mUnk08;
            if (v1 != 0) {
                HeapFree((void*)v1);
            }
            At<u64>(self, 0x0) = 0x0;
            self->mUnk08 = 0x0;
        } else {
            u32 v8 = At<u32>(self, 0x4);
            u64 t5 = (u64)(s32)v0;
            u32 m72;
            if (v8 < v0) {
                u64 t6 = (u64)(t5 + (t5 << 1));
                u64 t7 = (u64)(t6 << 5);
                u64 r1 = Fn_AllocTagged(t7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v9 = self->mUnk08;
                u64 v10 = (u64)(s32)At<u32>(self, 0x0);
                u64 m24;
                if ((u32)v10 != 0) {
                    u64 t8 = (u64)(v10 + (v10 << 1));
                    u64 t9 = (u64)(t8 << 5);
                    u64 l0 = r1;
                    u64 l1 = v9;
                    u64 l2 = t9;
                    for (;;) {
                        Fn_Variant44612C_C2ERKS_(l0, l1);
                        u64 t10 = (u64)(l2 - 0x60ull);
                        if (l2 != 0x60ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x60;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x60;
                            u64 nl2 = t10;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v11 = self->mUnk08;
                    m24 = v11;
                } else {
                    m24 = v9;
                }
                if (m24 != 0) {
                    HeapFree((void*)m24);
                }
                self->mUnk08 = r1;
                At<u32>(self, 0x4) = v0;
                u64 v18 = (u64)(s32)At<u32>(a1, 0x0);
                u32 m54;
                if ((u32)v18 != 0) {
                    u64 v19 = At<u64>(a1, 0x8);
                    u64 t16 = (u64)(v19 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x60u);
                    u64 l4 = (u64)(u64)(u8*)r1 + 0x40;
                    u64 l5 = (u64)(u64)(u8*)v19 + 0x40;
                    for (;;) {
                        u32 v20 = At<u32>((void*)l5, -0x40);
                        At<u32>((void*)l4, -0x40) = v20;
                        Fn_memcpy((u8*)l4 - 0x3C, (u8*)l5 - 0x3C, 0x3C);
                        u32 t17 = (u32)(v20 - 0x1u);
                        if (!(t17 > 0x4u)) {
                            switch (t17) {
                            case 1:
                                break;
                            case 3:
                                {
                                    u64 v21 = At<u64>((void*)l5, 0x10);
                                    u64 v22 = At<u64>((void*)l5, 0x18);
                                    u64 v23 = At<u64>((void*)l5, 0x0);
                                    u64 v24 = At<u64>((void*)l5, 0x8);
                                    At<u64>((void*)l4, 0x18) = v22;
                                    At<u64>((void*)l4, 0x10) = v21;
                                    At<u64>((void*)l4, 0x0) = v23;
                                    At<u64>((void*)l4, 0x8) = v24;
                                }
                                break;
                            case 2:
                                {
                                    u64 v25 = At<u64>((void*)l5, 0x0);
                                    u64 v26 = At<u64>((void*)l5, 0x8);
                                    At<u64>((void*)l4, 0x0) = v25;
                                    At<u64>((void*)l4, 0x8) = v26;
                                }
                                break;
                            case 0:
                                {
                                    u64 v27 = At<u64>((void*)l5, 0x0);
                                    u64 v28 = At<u64>((void*)l5, 0x8);
                                    u64 v29 = At<u64>((void*)l5, 0x10);
                                    At<u64>((void*)l4, 0x10) = v29;
                                    At<u64>((void*)l4, 0x0) = v27;
                                    At<u64>((void*)l4, 0x8) = v28;
                                }
                                break;
                            case 4:
                                {
                                    u32 v30 = At<u32>((void*)l5, 0x18);
                                    u64 v31 = At<u64>((void*)l5, 0x0);
                                    u64 v32 = At<u64>((void*)l5, 0x8);
                                    u64 v33 = At<u64>((void*)l5, 0x10);
                                    At<u32>((void*)l4, 0x18) = v30;
                                    At<u64>((void*)l4, 0x10) = v33;
                                    At<u64>((void*)l4, 0x0) = v31;
                                    At<u64>((void*)l4, 0x8) = v32;
                                }
                                break;
                            }
                        }
                        if ((u64)(u64)((u8*)l5 + 0x20) != t16) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x60;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x60;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v34 = At<u32>(a1, 0x0);
                    m54 = v34;
                } else {
                    m54 = 0x0;
                }
                m72 = m54;
            } else {
                u64 v35 = self->mUnk08;
                u64 v36 = At<u64>(a1, 0x8);
                u64 t18 = (u64)(v36 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x60u);
                u64 l8 = (u64)(u64)(u8*)v35 + 0x40;
                u64 l9 = (u64)(u64)(u8*)v36 + 0x40;
                for (;;) {
                    u32 v37 = At<u32>((void*)l9, -0x40);
                    At<u32>((void*)l8, -0x40) = v37;
                    ((f32 (*)(void*, void*, u64))Fn_memcpy)((u8*)l8 - 0x3C, (u8*)l9 - 0x3C, 0x3C);
                    u32 t19 = (u32)(v37 - 0x1u);
                    if (!(t19 > 0x4u)) {
                        switch (t19) {
                        case 1:
                            break;
                        case 3:
                            {
                                u64 v38 = At<u64>((void*)l9, 0x10);
                                u64 v39 = At<u64>((void*)l9, 0x18);
                                u64 v40 = At<u64>((void*)l9, 0x0);
                                u64 v41 = At<u64>((void*)l9, 0x8);
                                At<u64>((void*)l8, 0x18) = v39;
                                At<u64>((void*)l8, 0x10) = v38;
                                At<u64>((void*)l8, 0x0) = v40;
                                At<u64>((void*)l8, 0x8) = v41;
                            }
                            break;
                        case 2:
                            {
                                u64 v42 = At<u64>((void*)l9, 0x0);
                                u64 v43 = At<u64>((void*)l9, 0x8);
                                At<u64>((void*)l8, 0x0) = v42;
                                At<u64>((void*)l8, 0x8) = v43;
                            }
                            break;
                        case 0:
                            {
                                u64 v44 = At<u64>((void*)l9, 0x0);
                                u64 v45 = At<u64>((void*)l9, 0x8);
                                u64 v46 = At<u64>((void*)l9, 0x10);
                                At<u64>((void*)l8, 0x10) = v46;
                                At<u64>((void*)l8, 0x0) = v44;
                                At<u64>((void*)l8, 0x8) = v45;
                            }
                            break;
                        case 4:
                            {
                                u32 v47 = At<u32>((void*)l9, 0x18);
                                u64 v48 = At<u64>((void*)l9, 0x0);
                                u64 v49 = At<u64>((void*)l9, 0x8);
                                u64 v50 = At<u64>((void*)l9, 0x10);
                                At<u32>((void*)l8, 0x18) = v47;
                                At<u64>((void*)l8, 0x10) = v50;
                                At<u64>((void*)l8, 0x0) = v48;
                                At<u64>((void*)l8, 0x8) = v49;
                            }
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l9 + 0x20) != t18) {
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x60;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x60;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v51 = At<u32>(a1, 0x0);
                m72 = v51;
            }
            At<u32>(self, 0x0) = m72;
        }
        m86 = self;
    }
    return m86;
}
