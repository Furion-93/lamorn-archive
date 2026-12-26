// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void QueuePlacementTicker(u64, void*) __asm__("Fn_7100AFBCA8");

struct ObjC488E4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u64 InitC488E4(ObjC488E4* self);

// 0x7100C488E4
u64 InitC488E4(ObjC488E4* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk1C;
    u64 v2 = At<u64>(v0, 0x90);
    u64 t0 = v2 + 0x12C0ull;
    u64 v3 = self->mUnk88;
    if (v3 == t0) {
        u32 t1 = v1 & 0xF8u;
        u64 v4 = At<u64>(t0, 0);
        u32 t2 = t1 == 0xD8u;
        u64 v5 = At<u64>(v4, 0x10);
        ((void (*)(u64, void*, u32))v5)(t0, (u8*)self + 0x80, (u64)t2);
    } else {
        u64 m0;
        u64 m2;
        u32 m1;
        if (v3 != 0) {
            u64 v6 = At<u64>(v3, 0);
            At<u64>(frame, 0x18) = t0;
            At<u32>(frame, 0x14) = v1;
            u64 v7 = At<u64>(v6, 0x8);
            At<u64>(frame, 0x8) = v2;
            ((void (*)(u64, void*))v7)(v3, (u8*)self + 0x80);
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>(frame, 0x18);
            u32 v10 = At<u32>(frame, 0x14);
            m0 = v9;
            m2 = v8;
            m1 = v10;
        } else {
            m0 = t0;
            m2 = v2;
            m1 = v1;
        }
        self->mUnk88 = m0;
        u64 t3 = m2 + 0x1300ull;
        self->mUnk98 = t3;
        u64 v11 = At<u64>(m2, 0x1320);
        self->mUnkA0 = v11;
        At<void*>(m2, 0x1320) = (u8*)self + 0x80;
        u64 v12 = self->mUnkA0;
        At<void*>(v12, 0x18) = (u8*)self + 0x80;
        u64 t4 = (u64)((u8*)m2) + 0x1340ull;
        u32 v13 = At<u8>(t4, 0);
        u64 m4;
        if (v13 != 0) {
            At<void*>(frame, 0x20) = (u8*)self + 0x80;
            u64 t5 = m2 + 0x1348ull;
            At<void*>(frame, 0x18) = (u8*)self + 0x80;
            At<u32>(frame, 0x28) = 2;
            QueuePlacementTicker(t5, frame + 0x20);
            u64 v14 = At<u64>(frame, 0x18);
            m4 = v14;
        } else {
            self->mUnk80 = t3;
            u64 v15 = At<u64>(m2, 0x1310);
            self->mUnk90 = v15;
            At<void*>(m2, 0x1310) = (u8*)self + 0x80;
            u64 v16 = self->mUnk90;
            At<void*>(v16, 0) = (u8*)self + 0x80;
            m4 = (u64)self + 0x80;
        }
        u64 v17 = self->mUnk88;
        if (v17 != 0) {
            u32 t6 = m1 & 0xF8u;
            u64 v18 = At<u64>(v17, 0);
            u32 t7 = t6 == 0xD8u;
            u64 v19 = At<u64>(v18, 0x10);
            ((void (*)(u64, u64, u64))v19)(v17, m4, (u64)t7);
        }
    }
    u64 v20 = self->mUnk20;
    u8* v21 = At<u8*>(v20, 0x90);
    RemoveRegistryEntry(v21 + 0x2C0, (u8*)self + 0x40);
    u64 v22 = self->mUnk48;
    u64 m10;
    if (v22 == 0) {
        m10 = v22;
    } else {
        u64 v23 = At<u64>(v22, 0);
        u64 v24 = At<u64>(v23, 0x10);
        u64 r5 = ((u64 (*)(u64, void*, u32))v24)(v22, (u8*)self + 0x40, 0);
        m10 = r5;
    }
    return m10;
}
