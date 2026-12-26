// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void QueueChange(u64, void*) __asm__("Fn_7100B24D54") NOCAPTURE;

struct ObjF4B9C8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 InitF4B9C8(ObjF4B9C8* self);

// 0x7100F4B9C8
u64 InitF4B9C8(ObjF4B9C8* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x30];
    if (At<u32>(self->mUnk30, 0xC0) == 0) {
        u64 v2 = self->mUnk48;
        if (v2 != 0) {
            ((void (*)(u64, void*))VtableEntry(v2, 0x8))(v2, (u8*)self + 0x40);
        }
        self->mUnk48 = 0;
    } else {
        u64 v5 = self->mUnk20;
        u64 v6 = self->mUnk48;
        u64 v7 = At<u64>(v5, 0x90);
        u64 t0 = v7 + 0x13C0ull;
        if (v6 != t0) {
            u64 m4;
            u64 m5;
            u64 m6;
            if (v6 != 0) {
                u64 v8 = At<u64>(v6, 0);
                At<void*>(loc10, 0x28) = (u8*)self + 0x40;
                At<u64>(loc0, 0) = t0;
                At<u64>(loc0, 0x8) = v7;
                ((void (*)(u64, void*))At<u64>(v8, 0x8))(v6, (u8*)self + 0x40);
                u64 v11 = At<u64>(loc0, 0x8);
                u64 v12 = At<u64>(loc10, 0x28);
                m4 = At<u64>(loc0, 0);
                m5 = v11;
                m6 = v12;
            } else {
                m4 = t0;
                m5 = v7;
                m6 = (u64)self + 0x40;
            }
            self->mUnk48 = m4;
            u64 t1 = m5 + 0x1400ull;
            self->mUnk58 = t1;
            self->mUnk60 = At<u64>(m5, 0x1420);
            At<u64>(m5, 0x1420) = m6;
            At<u64>(self->mUnk60, 0x18) = m6;
            u64 t2 = (u64)((u8*)m5) + 0x1440ull;
            if (At<u8>(t2, 0) != 0) {
                At<u64>(loc10, 0) = m6;
                u64 t3 = m5 + 0x1448ull;
                At<u32>(loc10, 0x8) = 2;
                QueueChange(t3, loc10);
            } else {
                self->mUnk40 = t1;
                self->mUnk50 = At<u64>(m5, 0x1410);
                At<u64>(m5, 0x1410) = m6;
                At<u64>(self->mUnk50, 0) = m6;
            }
        }
    }
    u64 v18 = self->mUnk48;
    u64 m13;
    if (v18 == 0) {
        m13 = v18;
    } else {
        u32 t4 = self->mUnk1C & 0xF8u;
        u64 v20 = At<u64>(v18, 0);
        u64 r3 = ((u64 (*)(u64, void*, u64))At<u64>(v20, 0x10))(v18, (u8*)self + 0x40, (u64)(t4 == 0xD8u));
        m13 = r3;
    }
    return m13;
}
