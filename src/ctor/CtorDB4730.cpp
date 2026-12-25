// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
u64 Fn_7100157020(u64, u32, void*, void*) __asm__("Fn_7100157020");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
u64 Fn_7100185F34(void*, u64, u64) __asm__("Fn_7100185F34");
void Fn_7100289C90(void*) __asm__("Fn_7100289C90");
void Fn_7100B848F0(void*, u64) __asm__("Fn_7100B848F0");
u32 Fn_7100DB4930() __asm__("Fn_7100DB4930");
u32 Fn_7100DB4940() __asm__("Fn_7100DB4940");
u32 Fn_7100DB4950() __asm__("Fn_7100DB4950");
u32 Fn_7100DB4960() __asm__("Fn_7100DB4960");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct ObjDB4730 {
    u8 mData[1];
};

void Fn_7100DB4730(ObjDB4730* self, u64 a1, u8* a2) __asm__("Fn_7100DB4730");

// 0x7100DB4730
void Fn_7100DB4730(ObjDB4730* self, u64 a1, u8* a2) {
    alignas(8) u8 loc60[0x440];
    alignas(8) u8 loc40[0x20];
    alignas(8) u8 loc20[0x20];
    alignas(8) u8 loc0[0x20];
    Fn_7100185F04((loc60 + 0x0));
    u32 r1 = Fn_7100DB4930();
    u64 r2 = Fn_7100185F34((loc60 + 0x0), (u64)(u32)r1, a1);
    u32 r3 = Fn_7100DB4940();
    u8* early0 = (u8*)a2 + 0x8;
    Fn_7100289C90((loc40 + 0x0));
    u64 r5 = Fn_7100157020(r2, (u64)(u32)r3, early0, (loc40 + 0x0));
    u32 r6 = Fn_7100DB4950();
    u8* early1 = (u8*)a2 + 0x20;
    Fn_7100289C90((loc20 + 0x0));
    u64 r8 = Fn_7100157020(r5, (u64)(u32)r6, early1, (loc20 + 0x0));
    u32 r9 = Fn_7100DB4960();
    u8* early2 = (u8*)a2 + 0x38;
    Fn_7100289C90((loc0 + 0x0));
    Fn_7100157020(r8, (u64)(u32)r9, early2, (loc0 + 0x0));
    u64 v0 = (u64)Got_71018231E8;
    new ((loc40 + 0x0)) Result(Fn_71001392A0((loc60 + 0x0), v0, 0x0, 0x0));
    u64 v1 = At<u64>(loc40, 0x0);
    At<u64>(loc40, 0x0) = 0x0;
    Fn_7100B848F0(self, v1);
    u64 v2 = At<u64>(loc40, 0x0);
    if (!(v2 == 0)) {
        At<u64>(loc40, 0x0) = 0x0;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        ((void (*)(u64))v4)(v2);
    }
    Fn_NodePool_Clear((loc60 + 0x0));
}
