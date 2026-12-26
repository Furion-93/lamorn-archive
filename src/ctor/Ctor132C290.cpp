// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void QueuePlacementTicker(u64, void*) __asm__("Fn_7100AFBCA8");

struct Obj132C290 {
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

u64 Init132C290(Obj132C290* self);

// 0x710132C290
u64 Init132C290(Obj132C290* self) {
    alignas(8) u8 loc8[8];
    alignas(16) u8 loc10[0x40];
    u32 t0 = self->mUnk1C & 0xF8u;
    u8* v2 = At<u8*>(self->mUnk20, 0x90);
    RemoveRegistryEntry(v2 + 0x2C0, (u8*)self + 0x40);
    u64 v3 = self->mUnk48;
    if (v3 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v3, 0x10))(v3, (u8*)self + 0x40, (u64)(t0 == 0xD8u));
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>(v6, 0x90);
    u64 t2 = v7 + 0x12C0ull;
    u64 v8 = self->mUnk88;
    u64 m9;
    if (v8 == t2) {
        u32 t3 = t0 == 0xD8u;
        u64 v10 = At<u64>(At<u64>(t2, 0), 0x10);
        u64 r2 = ((u64 (*)(u64, void*, u64))v10)(t2, (u8*)self + 0x80, (u64)t3);
        m9 = r2;
    } else {
        u64 m2;
        u64 m4;
        if (v8 != 0) {
            u64 v11 = At<u64>(v8, 0);
            At<u64>(loc10, 0x28) = t2;
            At<u64>(loc8, 0) = v7;
            ((void (*)(u64, void*))At<u64>(v11, 0x8))(v8, (u8*)self + 0x80);
            u64 v13 = At<u64>(loc8, 0);
            u64 v14 = At<u64>(loc10, 0x28);
            m2 = v14;
            m4 = v13;
        } else {
            m2 = t2;
            m4 = v7;
        }
        self->mUnk88 = m2;
        u64 t4 = m4 + 0x1300ull;
        self->mUnk98 = t4;
        u64 v15 = At<u64>(m4, 0x1320);
        self->mUnkA0 = v15;
        At<void*>(m4, 0x1320) = (u8*)self + 0x80;
        At<void*>(self->mUnkA0, 0x18) = (u8*)self + 0x80;
        u64 t5 = (u64)((u8*)m4) + 0x1340ull;
        if (At<u8>(t5, 0) != 0) {
            At<void*>(loc10, 0) = (u8*)self + 0x80;
            u64 t6 = m4 + 0x1348ull;
            At<u32>(loc10, 0x8) = 2;
            QueuePlacementTicker(t6, loc10);
        } else {
            self->mUnk80 = t4;
            u64 v18 = At<u64>(m4, 0x1310);
            self->mUnk90 = v18;
            At<void*>(m4, 0x1310) = (u8*)self + 0x80;
            u64 v19 = self->mUnk90;
            At<void*>(v19, 0) = (u8*)self + 0x80;
        }
        u64 v20 = self->mUnk88;
        u64 m7;
        if (v20 == 0) {
            m7 = v20;
        } else {
            u32 t7 = t0 == 0xD8u;
            u64 v22 = At<u64>(At<u64>(v20, 0), 0x10);
            u64 r5 = ((u64 (*)(u64, void*, u64))v22)(v20, (u8*)self + 0x80, (u64)t7);
            m7 = r5;
        }
        m9 = m7;
    }
    return m9;
}
