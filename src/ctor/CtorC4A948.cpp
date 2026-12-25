// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_7100B24D54(void*, void*) __asm__("Fn_7100B24D54");

struct ObjC4A948 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    void* mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    void* mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
};

u64 InitC4A948(ObjC4A948* self);

// 0x7100C4A948
u64 InitC4A948(ObjC4A948* self) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x1C0, (u8*)self + 0x80);
    u64 v2 = self->mUnk88;
    if (!(v2 == 0)) {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64, void*, u32))v4)(v2, (u8*)self + 0x80, 0x0);
    }
    u64 v5 = self->mUnk20;
    u64 v6 = self->mUnkC8;
    u64 v7 = At<u64>((void*)v5, 0x90);
    if (!(v6 == (u64)((u64)v7 + 0xAC0))) {
        u64 m13;
        u64 m12;
        if (v6 != 0) {
            u64 v8 = At<u64>((void*)v6, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x8);  // cold
            At<void*>(frame, 0x0) = (u8*)v7 + 0xAC0;  // cold
            At<u64>(frame, 0x8) = v7;  // cold
            ((void (*)(u64, void*))v9)(v6, (u8*)self + 0xC0);  // cold
            u64 v10 = At<u64>(frame, 0x0);  // cold
            u64 v11 = At<u64>(frame, 0x8);  // cold
            m13 = v10;  // cold
            m12 = v11;  // cold
        } else {
            m13 = (u64)((u64)v7 + 0xAC0);
            m12 = v7;
        }
        self->mUnkC8 = m13;
        self->mUnkD8 = (u8*)m12 + 0xB00;
        u64 v12 = At<u64>((void*)m12, 0xB20);
        self->mUnkE0 = v12;
        At<void*>((void*)m12, 0xB20) = (u8*)self + 0xC0;
        u64 v13 = self->mUnkE0;
        At<void*>((void*)v13, 0x18) = (u8*)self + 0xC0;
        u32 v14 = (u32)At<u8>((void*)m12, 0xB40);
        if (v14 != 0) {
            At<void*>(frame, 0x10) = (u8*)self + 0xC0;  // warm 1
            At<u32>(frame, 0x18) = 0x2;  // warm 1
            Fn_7100B24D54((u8*)m12 + 0xB48, (frame + 0x10));  // warm 1
        } else {
            self->mUnkC0 = (u8*)m12 + 0xB00;
            u64 v15 = At<u64>((void*)m12, 0xB10);
            self->mUnkD0 = v15;
            At<void*>((void*)m12, 0xB10) = (u8*)self + 0xC0;
            u64 v16 = self->mUnkD0;
            At<void*>((void*)v16, 0x0) = (u8*)self + 0xC0;
        }
    }
    u32 v17 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v17 & 0xF8u);
    u32 m26;
    if (t0 != 0xD8u) {
        m26 = 0x0;  // warm 1
    } else {
        u64 v18 = self->mUnk30;
        u32 v19 = (u32)At<u8>((void*)v18, 0x52);
        u32 t1 = (u32)((v19 != 0x0u) ? 1 : 0);
        m26 = t1;
    }
    u64 v20 = self->mUnkC8;
    u64 m32;
    if (v20 == 0) {
        m32 = v20;
    } else {
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x10);
        u64 r4 = ((u64 (*)(u64, void*, u32))v22)(v20, (u8*)self + 0xC0, (u64)m26);
        m32 = r4;
    }
    return m32;
}
