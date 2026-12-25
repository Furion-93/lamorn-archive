// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101823AB8 __asm__("g_7101823AB8");
void Fn_7100DA4DF4(void*) __asm__("Fn_7100DA4DF4");
void Fn_BroadcastDA47B0(void*, u64, void*) __asm__("_Z15BroadcastDA47B0P15ListenersDA47B0PvS1_");

struct ObjE32F64 {
    u8 mData[1];
};

void Fn_7100E32F64(ObjE32F64* self, u64 a1) __asm__("Fn_7100E32F64");

// 0x7100E32F64
void Fn_7100E32F64(ObjE32F64* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0x8) = a1;
    u64 v0 = G_7101823AB8;
    At<u8>(frame, 0x2C) = 0x0;
    At<void*>(frame, 0x0) = (u8*)v0 + 0x10;
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = (u8*)self + 0x80;
    Fn_BroadcastDA47B0((u8*)self + 0x80, a1, (frame + 0x0));
    At<void*>(frame, 0x0) = (u8*)v0 + 0x10;
    Fn_7100DA4DF4((frame + 0x0));
}
