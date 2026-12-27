// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindEntity65AA20(u64, void*) __asm__("_Z16FindEntity65AA20RK8ParamSetP11EntityWorld");

struct ObjD0BE94 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x240];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
};

u64 InitD0BE94(ObjD0BE94* self, u8* a1);

// 0x7100D0BE94
u64 InitD0BE94(ObjD0BE94* self, u8* a1) {
    u64 v0 = self->mUnk2B0;
    if (v0 != 0) {
        self->mUnk2B0 = 0;  // cold
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);  // cold
    }
    u64 v3 = self->mUnk2B8;
    if (v3 != 0) {
        self->mUnk2B8 = 0;  // cold
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
    }
    u64 v6 = self->mUnk50;
    if (v6 != 0) {
        self->mUnk50 = 0;  // cold
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
    }
    u64 v9 = self->mUnk2C8;
    if (v9 != 0) {
        self->mUnk2C8 = 0;  // cold
        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
    }
    u64 v12 = self->mUnk58;
    if (v12 != 0) {
        self->mUnk58 = 0;  // cold
        ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
    }
    u64 v15 = self->mUnk60;
    if (v15 != 0) {
        self->mUnk60 = 0;  // cold
        ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
    }
    u64 v18 = self->mUnk2C0;
    if (v18 != 0) {
        self->mUnk2C0 = 0;  // cold
        ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
    }
    u64 v21 = self->mUnk68;
    if (v21 != 0) {
        self->mUnk68 = 0;  // cold
        ((void (*)(u64))VtableEntry(v21, 0x8))(v21);  // cold
    }
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v25 = At<u64>(At<u64>(t0, 0), 0x20);
    u64 m16;
    if (v25 == 0) {
        m16 = v25;
    } else {
        u64 r8 = FindEntity65AA20(v25, a1);
        if (r8 != 0) {
            At<u32>(r8, 0x240) = 0xFFFFFFFF;
        }
        m16 = r8;
    }
    return m16;
}
