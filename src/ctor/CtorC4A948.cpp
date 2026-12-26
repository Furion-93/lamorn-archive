// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void QueueChange(void*, void*) __asm__("Fn_7100B24D54");

struct ObjC4A948 {
    u8 mPad00[0x1C];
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
    RemoveRegistryEntry(At<u8*>(self->mUnk20, 0x90) + 0x1C0, (u8*)self + 0x80);
    u64 v2 = self->mUnk88;
    if (v2 != 0) {
        ((void (*)(u64, void*, u32))VtableEntry(v2, 0x10))(v2, (u8*)self + 0x80, 0);
    }
    u64 v6 = self->mUnkC8;
    u64 v7 = At<u64>(self->mUnk20, 0x90);
    if (v6 != (u64((u64)v7 + 0xAC0))) {
        u64 m13;
        u64 m12;
        if (v6 != 0) {
            u64 v9 = At<u64>(At<u64>(v6, 0), 0x8);  // cold
            At<void*>(frame, 0) = (u8*)v7 + 0xAC0;  // cold
            At<u64>(frame, 0x8) = v7;  // cold
            ((void (*)(u64, void*))v9)(v6, (u8*)self + 0xC0);  // cold
            u64 v11 = At<u64>(frame, 0x8);  // cold
            m13 = At<u64>(frame, 0);  // cold
            m12 = v11;  // cold
        } else {
            m13 = (u64)((u64)v7 + 0xAC0);
            m12 = v7;
        }
        self->mUnkC8 = m13;
        self->mUnkD8 = (u8*)m12 + 0xB00;
        self->mUnkE0 = At<u64>(m12, 0xB20);
        At<void*>(m12, 0xB20) = (u8*)self + 0xC0;
        At<void*>(self->mUnkE0, 0x18) = (u8*)self + 0xC0;
        if (At<u8>(m12, 0xB40) != 0) {
            At<void*>(frame, 0x10) = (u8*)self + 0xC0;  // warm 1
            At<u32>(frame, 0x18) = 2;  // warm 1
            QueueChange((u8*)m12 + 0xB48, frame + 0x10);  // warm 1
        } else {
            self->mUnkC0 = (u8*)m12 + 0xB00;
            self->mUnkD0 = At<u64>(m12, 0xB10);
            At<void*>(m12, 0xB10) = (u8*)self + 0xC0;
            At<void*>(self->mUnkD0, 0) = (u8*)self + 0xC0;
        }
    }
    u32 t0 = self->mUnk1C & 0xF8u;
    u32 m26;
    if (t0 != 0xD8u) {
        m26 = 0;  // warm 1
    } else {
        m26 = At<u8>(self->mUnk30, 0x52) != 0;
    }
    u64 v20 = self->mUnkC8;
    u64 m32;
    if (v20 == 0) {
        m32 = v20;
    } else {
        u64 r4 = ((u64 (*)(u64, void*, u32))VtableEntry(v20, 0x10))(v20, (u8*)self + 0xC0, (u64)m26);
        m32 = r4;
    }
    return m32;
}
