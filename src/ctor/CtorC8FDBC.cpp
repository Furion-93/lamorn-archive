// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_MenuAD5B84_NotifyItems(void*, void*) __asm__("_ZN10MenuAD5B8411NotifyItemsEPv");

struct ObjC8FDBC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0xB];
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
    u8 mUnk26;  // 0x26
};

u32 InitC8FDBC(ObjC8FDBC* self, u8* a1, u8* a2);

// 0x7100C8FDBC
u32 InitC8FDBC(ObjC8FDBC* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xB8);
    bool r0 = ((bool (*)(void*))v1)(self);
    u32 v2 = At<u32>(a2, 0x0);
    u32 m69;
    if (v2 != 0) {
        u32 m39;  // cold
        if (v2 != 0x1u) {  // cold
            m39 = 0x0;  // cold
        } else {
            u32 v3 = (u32)At<u8>(a2, 0x4);  // cold
            u32 m32;  // cold
            if (v3 == 0) {  // cold
                u32 v4 = (u32)self->mUnk25;  // cold
                u32 m11;  // cold
                if (v4 != 0) {  // cold
                    m11 = 0x0;  // cold
                } else {
                    self->mUnk25 = 0x1;  // cold
                    if (!(r0)) {  // cold
                        u64 v5 = self->mUnk08;  // cold
                        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                        u64 v7 = At<u64>((void*)v6, 0x38);  // cold
                        u64 r1 = ((u64 (*)(u64))v7)(v5);  // cold
                        u64 v8 = At<u64>(a1, 0x0);  // cold
                        u64 v9 = At<u64>((void*)v8, 0x58);  // cold
                        ((void (*)(void*, u64))v9)(a1, r1);  // cold
                        Fn_MenuAD5B84_NotifyItems(self, a1);  // cold
                    }
                    m11 = 0x1;  // cold
                }
                m32 = m11;  // cold
            } else {
                u32 v10 = (u32)self->mUnk26;  // cold
                u32 m25;  // cold
                if (v10 == 0) {  // cold
                    self->mUnk26 = 0x1;  // cold
                    if (!(r0)) {  // cold
                        u64 v11 = self->mUnk08;  // cold
                        u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                        u64 v13 = At<u64>((void*)v12, 0x38);  // cold
                        u64 r4 = ((u64 (*)(u64))v13)(v11);  // cold
                        u64 v14 = At<u64>(a1, 0x0);  // cold
                        u64 v15 = At<u64>((void*)v14, 0x58);  // cold
                        ((void (*)(void*, u64))v15)(a1, r4);  // cold
                        Fn_MenuAD5B84_NotifyItems(self, a1);  // cold
                    }
                    m25 = 0x1;  // cold
                } else {
                    m25 = 0x0;  // cold
                }
                m32 = m25;  // cold
            }
            m39 = m32;  // cold
        }
        m69 = m39;  // cold
    } else {
        u64 v16 = self->mUnk00;
        u64 v17 = At<u64>((void*)v16, 0xA8);
        bool r7 = ((bool (*)(void*))v17)(self);
        u32 m61;
        if (r7) {
            m61 = 0x0;  // cold
        } else {
            self->mUnk24 = 0x1;
            u64 v18 = self->mUnk00;
            u64 v19 = At<u64>((void*)v18, 0xB0);
            bool r8 = ((bool (*)(void*))v19)(self);
            void* m49;
            if (r8) {
                m49 = a1;
            } else {
                u64 v20 = self->mUnk08;
                u32 v21 = (u32)self->mUnk18;
                u64 v22 = At<u64>((void*)v20, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x38);
                u64 r9 = ((u64 (*)(u64))v23)(v20);
                u64 v24 = At<u64>(a1, 0x0);
                u64 m42;
                if (v21 == 0) {
                    u64 v25 = At<u64>((void*)v24, 0x70);  // cold
                    m42 = v25;  // cold
                } else {
                    u64 v26 = At<u64>((void*)v24, 0x68);
                    m42 = v26;
                }
                ((void (*)(void*, u64))m42)(a1, r9);
                m49 = a1;
            }
            if (!(r0)) {
                u64 v27 = self->mUnk08;
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x38);
                u64 r11 = ((u64 (*)(u64))v29)(v27);
                u64 v30 = At<u64>((void*)m49, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x58);
                ((void (*)(void*, u64))v31)(m49, r11);
                Fn_MenuAD5B84_NotifyItems(self, m49);
            }
            m61 = 0x1;
        }
        m69 = m61;
    }
    return m69;
}
