// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100360960(u64, void*) __asm__("Fn_7100360960");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_SendStateWithArgs(void*, u64, u64, void*, void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCECEF0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void InitCECEF0(ObjCECEF0* self, u64 a1);

// 0x7100CECEF0
void InitCECEF0(ObjCECEF0* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return;
    } else {
        u64 v1 = self->mUnk30;
        u64 r0 = Fn_7100360960(a1, (u8*)v1 + 0x8);
        if (r0 == 0) {
            Fn_CEntityComponent_SendState(self, 0x21BF4C84, a1);  // warm 1
            return;  // warm 1
        } else {
            u32 v2 = (u32)At<u8>((void*)r0, 0x1C);
            u32 t1 = (u32)(v2 & 0xF8u);
            u64 v3 = (u64)Got_7101822E08;
            u64 v4 = At<u64>((void*)r0, 0x20);
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = v3;
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v5 = At<u32>((void*)v4, 0x18);
            u64 v6 = At<u64>((void*)v4, 0x38);
            At<u32>(loc8, 0x10) = v5;
            u64 t6 = (u64)((t1 == 0xD8u) ? 0xE74F6599ull : 0x21BF4C84ull);
            At<u8>(loc8, 0x44) = 0x1;
            Fn_memcpy((loc8 + 0x14), v6, 0x30);
            Fn_SendStateWithArgs(self, t6, a1, (loc8 + 0x10), (loc8 + 0x0));
            ReleaseRefAtWarm1((u8*)loc8 + 0x8);
            return;
        }
    }
}
