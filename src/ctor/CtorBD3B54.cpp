// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");

struct ObjBD3B54 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x3C];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u8 mUnkC8;  // 0xC8
};

u64 GetBD3B54(ObjBD3B54* self);

// 0x7100BD3B54
u64 GetBD3B54(ObjBD3B54* self) {
    u32 v0 = self->mUnk80;
    if (!(v0 > 0x5u)) {
        void* m0;
        switch (v0) {
        case 0:
            {
                u64 v1 = self->mUnk20;
                u64 v2 = At<u64>((void*)v1, 0x90);
                m0 = (u8*)v2 + 0x1C0;
            }
            break;
        case 2:
            {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>((void*)v3, 0x90);
                m0 = (u8*)v4 + 0x3C0;
            }
            break;
        case 5:
            {
                u64 v5 = self->mUnk20;
                u64 v6 = At<u64>((void*)v5, 0x90);
                m0 = (u8*)v6 + 0x7C0;
            }
            break;
        case 4:
            {
                u64 v7 = self->mUnk20;
                u64 v8 = At<u64>((void*)v7, 0x90);
                m0 = (u8*)v8 + 0x6C0;
            }
            break;
        case 1:
            {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>((void*)v9, 0x90);
                m0 = (u8*)v10 + 0x2C0;
            }
            break;
        case 3:
            {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>((void*)v11, 0x90);
                m0 = (u8*)v12 + 0x4C0;
            }
            break;
        }
        Fn_71001C2404(m0, (u8*)self + 0x40);
    }
    u32 v13 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v13 & 0xF8u);
    u32 v14 = (u32)self->mUnkC8;
    u32 v15 = self->mUnkC0;
    u32 m8;
    if (((t0 == 0xD8u) ? v14 != 0x0u : 0) ? (u32)(v15 + 0x1u) != 0 : 0) {
        u32 v16 = self->mUnkC4;
        u32 t1 = (u32)(((u32)(v16 + 0x1u) != 0) ? 1 : 0);
        m8 = t1;
    } else {
        m8 = 0x0;
    }
    u64 v17 = self->mUnk48;
    if (v17 == 0) {
        return v17;
    } else {
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x10);
        return ((u64 (*)(u64, void*, u32, u64))v19)(v17, (u8*)self + 0x40, (u64)m8, v19);
    }
}
