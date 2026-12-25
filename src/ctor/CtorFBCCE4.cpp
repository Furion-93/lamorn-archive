// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFBCCE4 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
};

void Fn_7100FBCCE4(ObjFBCCE4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100FBCCE4");

// 0x7100FBCCE4
void Fn_7100FBCCE4(ObjFBCCE4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk60;
    u64 v1 = (u64)(s32)self->mUnk58;
    u64 m48;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 + (v1 << 2));
        u64 t1 = (u64)(t0 << 5);
        u64 l10 = (u64)((u64)v0 + 0x70);
        u64 l11 = t1;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x0);
            u64 v3 = At<u64>((void*)l10, -0x10);
            if (v3 != v2) {
                if (!(v2 == 0)) {
                    HeapFree((void*)v2);
                }
            } else {
                At<void*>((void*)l10, -0x10) = (u8*)l10 - 0x18;
            }
            u64 v10 = At<u64>((void*)l10, -0x30);
            u64 v11 = At<u64>((void*)l10, -0x40);
            if (v11 != v10) {
                if (!(v10 == 0)) {
                    HeapFree((void*)v10);
                }
            } else {
                At<void*>((void*)l10, -0x40) = (u8*)l10 - 0x48;
            }
            u64 t12 = (u64)(l11 - 0xA0ull);
            if (l11 == 0xA0ull) {
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0xA0);
                u64 nl11 = t12;
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
        u64 v18 = self->mUnk60;
        m48 = v18;
    } else {
        m48 = v0;
    }
    u64 v19 = At<u64>(self, 0x50);
    if (v19 != m48) {
        if (!(m48 == 0)) {
            HeapFreeSel((void*)m48);  // inline HeapFreeSel
        }
    } else {
        At<void*>(self, 0x50) = (u8*)self + 0x48;
    }
    u64 v26 = self->mUnk40;
    u64 v27 = (u64)(s32)self->mUnk38;
    u64 m83;
    if ((u32)v27 != 0) {
        u64 t18 = (u64)(v27 + (v27 << 2));
        u64 t19 = (u64)(t18 << 5);
        u64 l18 = (u64)((u64)v26 + 0x70);
        u64 l19 = t19;
        for (;;) {
            u64 v28 = At<u64>((void*)l18, 0x0);
            u64 v29 = At<u64>((void*)l18, -0x10);
            if (v29 != v28) {
                if (!(v28 == 0)) {
                    HeapFree((void*)v28);
                }
            } else {
                At<void*>((void*)l18, -0x10) = (u8*)l18 - 0x18;
            }
            u64 v36 = At<u64>((void*)l18, -0x30);
            u64 v37 = At<u64>((void*)l18, -0x40);
            if (v37 != v36) {
                if (!(v36 == 0)) {
                    HeapFree((void*)v36);
                }
            } else {
                At<void*>((void*)l18, -0x40) = (u8*)l18 - 0x48;
            }
            u64 t30 = (u64)(l19 - 0xA0ull);
            if (l19 == 0xA0ull) {
                break;
            } else {
                u64 nl18 = (u64)((u64)l18 + 0xA0);
                u64 nl19 = t30;
                l18 = nl18;
                l19 = nl19;
                continue;
            }
        }
        u64 v44 = self->mUnk40;
        m83 = v44;
    } else {
        m83 = v26;
    }
    u64 v45 = At<u64>(self, 0x30);
    if (v45 != m83) {
        if (m83 == 0) {
            return;
        } else {
            HeapFree((void*)m83);
            return;
        }
    } else {
        At<void*>(self, 0x30) = (u8*)self + 0x28;
        return;
    }
}
