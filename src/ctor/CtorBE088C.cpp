// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void QueueAnimationTicker(u64, void*) __asm__("Fn_710003CE70");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");

struct ObjBE088C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    void* mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    void* mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x70];
    u64 mUnk118;  // 0x118
};

u64 InitBE088C(ObjBE088C* self);

// 0x7100BE088C
u64 InitBE088C(ObjBE088C* self) {
    alignas(16) u8 frame[0x20];
    u8* v1 = At<u8*>(self->mUnk20, 0x90);
    RemoveRegistryEntry(v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk20;
    u64 v3 = self->mUnk88;
    u64 v4 = At<u64>(v2, 0x90);
    if (v3 != (u64((u64)v4 + 0xFC0))) {
        u64 m6;
        if (v3 != 0) {
            u64 v5 = At<u64>(v3, 0);  // cold
            At<void*>(frame, 0x8) = (u8*)v4 + 0xFC0;  // cold
            u64 v6 = At<u64>(v5, 0x8);  // cold
            ((void (*)(u64, void*))v6)(v3, (u8*)self + 0x80);  // cold
            m6 = At<u64>(frame, 0x8);  // cold
        } else {
            m6 = (u64)((u64)v4 + 0xFC0);
        }
        self->mUnk88 = m6;
        self->mUnk98 = (u8*)v4 + 0x1000;
        self->mUnkA0 = At<u64>(v4, 0x1020);
        At<void*>(v4, 0x1020) = (u8*)self + 0x80;
        u64 v9 = self->mUnkA0;
        At<void*>(v9, 0x18) = (u8*)self + 0x80;
        u64 t0 = (u64)((u8*)v4) + 0x1040ull;
        u32 v10 = At<u8>(t0, 0);
        if (v10 != 0) {
            At<void*>(frame, 0x10) = (u8*)self + 0x80;  // warm 1
            u64 t1 = v4 + 0x1048ull;  // warm 1
            At<u32>(frame, 0x18) = 2;  // warm 1
            QueueAnimationTicker(t1, frame + 0x10);  // warm 1
        } else {
            self->mUnk80 = (u8*)v4 + 0x1000;
            self->mUnk90 = At<u64>(v4, 0x1010);
            At<void*>(v4, 0x1010) = (u8*)self + 0x80;
            At<void*>(self->mUnk90, 0) = (u8*)self + 0x80;
        }
    }
    u64 v13 = self->mUnk118;
    u32 v14 = self->mUnk1C;
    u64 v15 = self->mUnk48;
    u32 t2 = v14 & 0xF8u;
    u32 t3 = (u32)((v13 != 0 && t2 == 0xD8u) ? 1 : 0);
    if (v15 != 0) {
        u64 v17 = At<u64>(At<u64>(v15, 0), 0x10);
        ((void (*)(u64, void*, u64))v17)(v15, (u8*)self + 0x40, (u64)t3);
    }
    u64 v18 = self->mUnk88;
    u64 m29;
    if (v18 == 0) {
        m29 = v18;
    } else {
        u64 r4 = ((u64 (*)(u64, void*, u64))VtableEntry(v18, 0x10))(v18, (u8*)self + 0x80, (u64)t3);
        m29 = r4;
    }
    return m29;
}
