// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710003CE70(u64, void*) __asm__("Fn_710003CE70");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_7100B24D54(void*, void*) __asm__("Fn_7100B24D54");

struct ObjC32504 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    void* mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    void* mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x20];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xF0];
    void* mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    void* mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
};

u64 InitC32504(ObjC32504* self);

// 0x7100C32504
u64 InitC32504(ObjC32504* self) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u32 v1 = (u32)self->mUnk1C;
    u64 v2 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v2 + 0x2C0, (u8*)self + 0x80);
    u64 v3 = self->mUnk88;
    if (!(v3 == 0)) {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64, void*, u64))v5)(v3, (u8*)self + 0x80, 0x1);
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0x90);
    u64 v8 = self->mUnk188;
    if (v8 == (u64)((u64)v7 + 0xFC0)) {
        u32 t0 = (u32)(v1 & 0xF8u);
        u64 v9 = At<u64>((void*)v7, 0xFC0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(void*, void*, u64))v10)((u8*)v7 + 0xFC0, (u8*)self + 0x180, (u64)t1);
    } else {
        u64 m12;
        u64 m10;
        if (v8 != 0) {
            u64 v11 = At<u64>((void*)v8, 0x0);  // cold
            At<void*>(frame, 0x38) = (u8*)v7 + 0xFC0;  // cold
            At<u64>(frame, 0x8) = v7;  // cold
            u64 v12 = At<u64>((void*)v11, 0x8);  // cold
            ((void (*)(u64, void*))v12)(v8, (u8*)self + 0x180);  // cold
            u64 v13 = At<u64>(frame, 0x8);  // cold
            u64 v14 = At<u64>(frame, 0x38);  // cold
            m12 = v13;  // cold
            m10 = v14;  // cold
        } else {
            m12 = v7;
            m10 = (u64)((u64)v7 + 0xFC0);
        }
        self->mUnk188 = m10;
        self->mUnk198 = (u8*)m12 + 0x1000;
        u64 v15 = At<u64>((void*)m12, 0x1020);
        self->mUnk1A0 = v15;
        At<void*>((void*)m12, 0x1020) = (u8*)self + 0x180;
        u64 v16 = self->mUnk1A0;
        At<void*>((void*)v16, 0x18) = (u8*)self + 0x180;
        u64 t2 = (u64)((u8*)m12) + 0x1040ull;
        u32 v17 = (u32)At<u8>((void*)t2, 0x0);
        if (v17 != 0) {
            At<void*>(frame, 0x10) = (u8*)self + 0x180;  // cold
            u64 t3 = (u64)(m12 + 0x1048ull);  // cold
            At<u32>(frame, 0x18) = 0x2;  // cold
            Fn_710003CE70(t3, (frame + 0x10));  // cold
        } else {
            self->mUnk180 = (u8*)m12 + 0x1000;
            u64 v18 = At<u64>((void*)m12, 0x1010);
            self->mUnk190 = v18;
            At<void*>((void*)m12, 0x1010) = (u8*)self + 0x180;
            u64 v19 = self->mUnk190;
            At<void*>((void*)v19, 0x0) = (u8*)self + 0x180;
        }
        u64 v20 = self->mUnk188;
        if (!(v20 == 0)) {
            u32 t4 = (u32)(v1 & 0xF8u);
            u64 v21 = At<u64>((void*)v20, 0x0);
            u32 t5 = (u32)((t4 == 0xD8u) ? 1 : 0);
            u64 v22 = At<u64>((void*)v21, 0x10);
            ((void (*)(u64, void*, u64))v22)(v20, (u8*)self + 0x180, (u64)t5);
        }
    }
    u64 v23 = self->mUnk20;
    u64 v24 = At<u64>((void*)v23, 0x90);
    u64 v25 = self->mUnk48;
    u64 m54;
    if (v25 == (u64)((u64)v24 + 0xBC0)) {
        u64 v26 = At<u64>((void*)v24, 0xBC0);
        u64 v27 = At<u64>((void*)v26, 0x10);
        u64 r6 = ((u64 (*)(void*, void*, u64))v27)((u8*)v24 + 0xBC0, (u8*)self + 0x40, 0x1);
        m54 = r6;
    } else {
        u64 m36;
        if (v25 != 0) {
            u64 v28 = At<u64>((void*)v25, 0x0);  // cold
            At<void*>(frame, 0x38) = (u8*)v24 + 0xBC0;  // cold
            u64 v29 = At<u64>((void*)v28, 0x8);  // cold
            ((void (*)(u64, void*))v29)(v25, (u8*)self + 0x40);  // cold
            u64 v30 = At<u64>(frame, 0x38);  // cold
            m36 = v30;  // cold
        } else {
            m36 = (u64)((u64)v24 + 0xBC0);
        }
        self->mUnk48 = m36;
        self->mUnk58 = (u8*)v24 + 0xC00;
        u64 v31 = At<u64>((void*)v24, 0xC20);
        self->mUnk60 = v31;
        At<void*>((void*)v24, 0xC20) = (u8*)self + 0x40;
        u64 v32 = self->mUnk60;
        At<void*>((void*)v32, 0x18) = (u8*)self + 0x40;
        u32 v33 = (u32)At<u8>((void*)v24, 0xC40);
        if (v33 != 0) {
            At<void*>(frame, 0x10) = (u8*)self + 0x40;  // warm 1
            At<u32>(frame, 0x18) = 0x2;  // warm 1
            Fn_7100B24D54((u8*)v24 + 0xC48, (frame + 0x10));  // warm 1
        } else {
            self->mUnk40 = (u8*)v24 + 0xC00;
            u64 v34 = At<u64>((void*)v24, 0xC10);
            self->mUnk50 = v34;
            At<void*>((void*)v24, 0xC10) = (u8*)self + 0x40;
            u64 v35 = self->mUnk50;
            At<void*>((void*)v35, 0x0) = (u8*)self + 0x40;
        }
        u64 v36 = self->mUnk48;
        u64 m48;
        if (v36 == 0) {
            m48 = v36;
        } else {
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x10);
            u64 r9 = ((u64 (*)(u64, void*, u64))v38)(v36, (u8*)self + 0x40, 0x1);
            m48 = r9;
        }
        m54 = m48;
    }
    return m54;
}
