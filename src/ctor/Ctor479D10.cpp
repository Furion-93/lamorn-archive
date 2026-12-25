// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj479D10 {
    u32 mUnk00;  // 0x00
};

void* Fn_7100479D10(Obj479D10* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100479D10");

// 0x7100479D10
void* Fn_7100479D10(Obj479D10* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m59;
    if ((u64)(u64)self == (u64)a1) {
        m59 = self;
    } else {
        u32 v0 = self->mUnk00;
        if (!((s32)v0 < (s32)0x1u)) {
            u64 l10 = 0x0;
            u8* l11 = (u8*)self + 0x10;
            u64 l17 = (u64)v0;
            for (;;) {
                u64 nl10 = (u64)((u64)l10 + 0x1);
                u8* nl11 = l11 + 0x30;
                u8* v1 = (u8*)(At<u64>(l11, 0x10));
                u64 v2 = At<u64>(l11, 0x0);
                u64 m20;
                if (v2 != (u64)v1) {
                    u64 m13;
                    if ((u64)v1 == 0) {
                        m13 = l17;
                    } else {
                        u8* t4 = (u8*)((u64)HeapOwner(v1));
                        u64 m6;
                        if ((u64)t4 == 0) {
                            m6 = l17;
                        } else {
                            u8* v7 = (u8*)(At<u64>(t4, 0x0));
                            u64 v8 = At<u64>(v7, 0x30);
                            ((u64 (*)(u64, u64))v8)((u64)t4, (u64)v1);
                            u32 v9 = self->mUnk00;
                            m6 = (u64)v9;
                        }
                        m13 = m6;
                    }
                    m20 = m13;
                } else {
                    At<void*>(l11, 0x0) = l11 - 0x8;
                    m20 = l17;
                }
                if ((s64)(u64)((u64)l10 + 0x1) < (s64)(u64)(s32)(u32)m20) {
                    u64 nl17 = m20;
                    l10 = nl10;
                    l11 = nl11;
                    l17 = nl17;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v10 = (u64)(s32)At<u32>(a1, 0x0);
        self->mUnk00 = (u32)v10;
        if (!((u32)v10 == 0)) {
            u64 t5 = (u64)(v10 + (v10 << 1));
            u64 t6 = (u64)(t5 << 4);
            u64 l18 = 0x0;
            for (;;) {
                u8* t8 = (u8*)((u64)((u64)(u64)self + l18));
                u8* t7 = (u8*)((u64)((u64)(u64)a1 + l18));
                u64 v11 = At<u64>(t7, 0x8);
                At<u64>(t8, 0x10) = 0x0;
                At<u64>(t8, 0x8) = v11;
                u64 v12 = At<u64>(t7, 0x10);
                if (v12 != 0) {
                    if ((u64)(t7 + 0x8) == v12) {
                        At<void*>(t8, 0x10) = t8 + 0x8;
                    } else {
                        At<void*>(t7, 0x10) = t7 + 0x8;
                        At<u64>(t8, 0x10) = v12;
                    }
                } else {
                    At<void*>(t7, 0x10) = t7 + 0x8;
                }
                u32 v13 = At<u32>(t7, 0x18);
                At<u32>(t8, 0x18) = v13;
                u32 v14 = At<u32>(t7, 0x1C);
                At<u32>(t8, 0x1C) = v14;
                u64 v15 = At<u64>(t7, 0x20);
                At<u64>(t8, 0x20) = v15;
                u64 v16 = At<u64>(t7, 0x28);
                u32 v17 = At<u32>(t7, 0x2F);
                At<u64>(t7, 0x18) = 0x0;
                At<u64>(t7, 0x20) = 0x0;
                At<u32>(t8, 0x2F) = v17;
                At<u64>(t8, 0x28) = v16;
                if (t6 != (u64)((u64)l18 + 0x30)) {
                    l18 = (u64)((u64)l18 + 0x30);
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v18 = At<u32>(a1, 0x0);
        if (!((s32)v18 < (s32)0x1u)) {
            u64 l20 = 0x0;
            u8* l21 = (u8*)a1 + 0x10;
            u64 l22 = (u64)v18;
            for (;;) {
                u64 nl20 = (u64)((u64)l20 + 0x1);
                u8* nl21 = l21 + 0x30;
                u8* v19 = (u8*)(At<u64>(l21, 0x10));
                u64 v20 = At<u64>(l21, 0x0);
                u64 m50;
                if (v20 != (u64)v19) {
                    u64 m47;
                    if ((u64)v19 == 0) {
                        m47 = l22;
                    } else {
                        u8* t13 = (u8*)((u64)HeapOwner(v19));
                        u64 m44;
                        if ((u64)t13 == 0) {
                            m44 = l22;
                        } else {
                            u8* v25 = (u8*)(At<u64>(t13, 0x0));
                            u64 v26 = At<u64>(v25, 0x30);
                            ((u64 (*)(u64, u64))v26)((u64)t13, (u64)v19);
                            u32 v27 = At<u32>(a1, 0x0);
                            m44 = (u64)v27;
                        }
                        m47 = m44;
                    }
                    m50 = m47;
                } else {
                    At<void*>(l21, 0x0) = l21 - 0x8;
                    m50 = l22;
                }
                if ((s64)(u64)((u64)l20 + 0x1) < (s64)(u64)(s32)(u32)m50) {
                    u64 nl22 = m50;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u32>(a1, 0x0) = 0x0;
        m59 = self;
    }
    return m59;
}
