// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void QueueAnimationTicker(u64, void*) __asm__("Fn_710003CE70");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void QueueChange(void*, void*) __asm__("Fn_7100B24D54");

struct ObjC32504 {
    u8 mPad00[0x1C];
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
    u32 v1 = (u32)self->mUnk1C;
    RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x2C0, (u8*)self + 0x80);
    u64 v3 = self->mUnk88;
    if (v3 != 0) {
        ((void (*)(u64, void*, u64))(At<u64>(At<u8*>((void*)v3, 0), 0x10)))(v3, (u8*)self + 0x80, 1);
    }
    u64 v7 = At<u64>((u8*)self->mUnk20, 0x90);
    u64 v8 = self->mUnk188;
    if (v8 == (u64)((u64)v7 + 0xFC0)) {
        u32 t0 = (u32)(v1 & 0xF8u);
        u8* v9 = At<u8*>((void*)v7, 0xFC0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        ((void (*)(void*, void*, u64))At<u64>(v9, 0x10))((u8*)v7 + 0xFC0, (u8*)self + 0x180, (u64)t1);
    } else {
        u64 m12;
        u64 m10;
        if (v8 != 0) {
            u8* v11 = At<u8*>((void*)v8, 0);  // cold
            At<void*>(frame, 0x38) = (u8*)v7 + 0xFC0;  // cold
            At<u64>(frame, 0x8) = v7;  // cold
            ((void (*)(u64, void*))At<u64>(v11, 0x8))(v8, (u8*)self + 0x180);  // cold
            u64 v14 = At<u64>(frame, 0x38);  // cold
            m12 = At<u64>(frame, 0x8);  // cold
            m10 = v14;  // cold
        } else {
            m12 = v7;
            m10 = (u64)((u64)v7 + 0xFC0);
        }
        self->mUnk188 = m10;
        self->mUnk198 = (u8*)m12 + 0x1000;
        self->mUnk1A0 = At<u64>((void*)m12, 0x1020);
        At<void*>((void*)m12, 0x1020) = (u8*)self + 0x180;
        At<void*>((u8*)self->mUnk1A0, 0x18) = (u8*)self + 0x180;
        u8* t2 = (u8*)((u64)((u8*)m12) + 0x1040ull);
        if (((u32)At<u8>(t2, 0)) != 0) {
            At<void*>(frame, 0x10) = (u8*)self + 0x180;  // cold
            u64 t3 = m12 + 0x1048ull;  // cold
            At<u32>(frame, 0x18) = 2;  // cold
            QueueAnimationTicker(t3, (frame + 0x10));  // cold
        } else {
            self->mUnk180 = (u8*)m12 + 0x1000;
            self->mUnk190 = At<u64>((void*)m12, 0x1010);
            At<void*>((void*)m12, 0x1010) = (u8*)self + 0x180;
            At<void*>((u8*)self->mUnk190, 0) = (u8*)self + 0x180;
        }
        u64 v20 = self->mUnk188;
        if (v20 != 0) {
            u32 t4 = (u32)(v1 & 0xF8u);
            u8* v21 = At<u8*>((void*)v20, 0);
            u32 t5 = (u32)((t4 == 0xD8u) ? 1 : 0);
            ((void (*)(u64, void*, u64))At<u64>(v21, 0x10))(v20, (u8*)self + 0x180, (u64)t5);
        }
    }
    u8* v24 = At<u8*>((u8*)self->mUnk20, 0x90);
    u64 v25 = self->mUnk48;
    u64 m54;
    if (v25 == (u64)((u64)v24 + 0xBC0)) {
        u64 v27 = At<u64>(At<u8*>(v24, 0xBC0), 0x10);
        u64 r6 = ((u64 (*)(void*, void*, u64))v27)(v24 + 0xBC0, (u8*)self + 0x40, 1);
        m54 = r6;
    } else {
        u64 m36;
        if (v25 != 0) {
            u8* v28 = At<u8*>((void*)v25, 0);  // cold
            At<void*>(frame, 0x38) = v24 + 0xBC0;  // cold
            ((void (*)(u64, void*))At<u64>(v28, 0x8))(v25, (u8*)self + 0x40);  // cold
            m36 = At<u64>(frame, 0x38);  // cold
        } else {
            m36 = (u64)((u64)v24 + 0xBC0);
        }
        self->mUnk48 = m36;
        self->mUnk58 = v24 + 0xC00;
        self->mUnk60 = At<u64>(v24, 0xC20);
        At<void*>(v24, 0xC20) = (u8*)self + 0x40;
        At<void*>((u8*)self->mUnk60, 0x18) = (u8*)self + 0x40;
        if (((u32)At<u8>(v24, 0xC40)) != 0) {
            At<void*>(frame, 0x10) = (u8*)self + 0x40;  // warm 1
            At<u32>(frame, 0x18) = 2;  // warm 1
            QueueChange(v24 + 0xC48, (frame + 0x10));  // warm 1
        } else {
            self->mUnk40 = v24 + 0xC00;
            self->mUnk50 = At<u64>(v24, 0xC10);
            At<void*>(v24, 0xC10) = (u8*)self + 0x40;
            At<void*>((u8*)self->mUnk50, 0) = (u8*)self + 0x40;
        }
        u64 v36 = self->mUnk48;
        u64 m48;
        if (v36 == 0) {
            m48 = v36;
        } else {
            u64 v38 = (u64)VtableEntry(v36, 0x10);
            u64 r9 = ((u64 (*)(u64, void*, u64))v38)(v36, (u8*)self + 0x40, 1);
            m48 = r9;
        }
        m54 = m48;
    }
    return m54;
}
