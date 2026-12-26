// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void QueueChange(void*, void*) __asm__("Fn_7100B24D54");

struct ObjC147DC {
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
};

u64 InitC147DC(ObjC147DC* self);

// 0x7100C147DC
u64 InitC147DC(ObjC147DC* self) {
    alignas(8) u8 loc8[8];
    alignas(16) u8 loc10[0x40];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x2C0, (u8*)self + 0x40);
    u64 v3 = self->mUnk48;
    if (v3 != 0) {
        u8* v4 = At<u8*>((void*)v3, 0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        ((void (*)(u64, void*, u64))At<u64>(v4, 0x10))(v3, (u8*)self + 0x40, (u64)t1);
    }
    u64 v7 = At<u64>((u8*)self->mUnk20, 0x90);
    u64 v8 = self->mUnk88;
    u64 m9;
    if (v8 == (u64)((u8*)v7 + 0xAC0)) {
        u8* v9 = At<u8*>((void*)v7, 0xAC0);
        u32 t2 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 r2 = ((u64 (*)(void*, void*, u64))At<u64>(v9, 0x10))((u8*)v7 + 0xAC0, (u8*)self + 0x80, (u64)t2);
        m9 = r2;
    } else {
        u64 m4;
        u64 m2;
        if (v8 != 0) {
            u8* v11 = At<u8*>((void*)v8, 0);
            At<void*>(loc10, 0x28) = (u8*)v7 + 0xAC0;
            At<u64>(loc8, 0) = v7;
            ((void (*)(u64, void*))At<u64>(v11, 0x8))(v8, (u8*)self + 0x80);
            u64 v14 = At<u64>(loc10, 0x28);
            m4 = At<u64>(loc8, 0);
            m2 = v14;
        } else {
            m4 = v7;
            m2 = (u64)(u8*)v7 + 0xAC0;
        }
        self->mUnk88 = m2;
        self->mUnk98 = (u8*)m4 + 0xB00;
        self->mUnkA0 = At<u64>((void*)m4, 0xB20);
        At<void*>((void*)m4, 0xB20) = (u8*)self + 0x80;
        At<void*>((u8*)self->mUnkA0, 0x18) = (u8*)self + 0x80;
        if (((u32)At<u8>((void*)m4, 0xB40)) != 0) {
            At<void*>(loc10, 0) = (u8*)self + 0x80;
            At<u32>(loc10, 0x8) = 2;
            QueueChange((u8*)m4 + 0xB48, (loc10 + 0));
        } else {
            self->mUnk80 = (u8*)m4 + 0xB00;
            self->mUnk90 = At<u64>((void*)m4, 0xB10);
            At<void*>((void*)m4, 0xB10) = (u8*)self + 0x80;
            At<void*>((u8*)self->mUnk90, 0) = (u8*)self + 0x80;
        }
        u64 v20 = self->mUnk88;
        u64 m7;
        if (v20 == 0) {
            m7 = v20;
        } else {
            u8* v21 = At<u8*>((void*)v20, 0);
            u32 t3 = (u32)((t0 == 0xD8u) ? 1 : 0);
            u64 r5 = ((u64 (*)(u64, void*, u64))At<u64>(v21, 0x10))(v20, (u8*)self + 0x80, (u64)t3);
            m7 = r5;
        }
        m9 = m7;
    }
    return m9;
}
