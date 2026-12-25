// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71001FB630(void*, void*, u64, void*) __asm__("Fn_71001FB630");
Result Fn_710026DA00(void*) __asm__("Fn_710026DA00");
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
void Fn_710043FF54(void*, void*, void*, u64) __asm__("Fn_710043FF54");
void Fn_7100452304(void*) __asm__("Fn_7100452304");
void Fn_ActiveList43F518_SetActive(void*, void*, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetA0DAE0(void*, u64) __asm__("_Z9GetA0DAE0P9ObjA0DAE0m");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjA0D8E8 {
    u8 mPad0[0x1E8];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
};

void InitA0D8E8(ObjA0D8E8* self, u8* a1);

// 0x7100A0D8E8
void InitA0D8E8(ObjA0D8E8* self, u8* a1) {
    alignas(8) u8 loc8[0xC8];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    Fn_7100452304((u8*)self + 0x38);
    Fn_7100452304((u8*)self + 0x110);
    Fn_710043FF54((u8*)self + 0x38, a1, self, 0xDCEEF652);
    Fn_710043FF54((u8*)self + 0x110, a1, self, 0xDDE66F4D);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x38, a1, self, 0x1);
    Fn_ActiveList43F518_SetActive((u8*)self + 0x110, a1, self, 0x1);
    At<u32>(loc8, 0x20) = 0x0;
    At<u8>(loc8, 0x24) = 0x0;
    At<u32>(loc8, 0x28) = 0x0;
    At<u64>(loc8, 0xB0) = 0x0;
    At<u64>(loc8, 0xB8) = 0x0;
    At<void*>(loc8, 0xC0) = (loc8 + 0x2C);
    Fn_71001FB630(self, (u8*)a1 + 0x38, 0x1C908AE4, (loc8 + 0x20));
    u64 v0 = (u64)(s32)At<u32>(loc8, 0x20);
    if ((u32)v0 != 0) {
        At<u64>(loc8, 0x10) = 0x0;  // cold
        At<u64>(loc8, 0x18) = 0x0;  // cold
        Fn_ReserveU32HeapArray((loc8 + 0x10), v0);  // cold
        u64 v1 = (u64)(s32)At<u32>(loc8, 0x20);  // cold
        if (!((u32)v1 == 0)) {  // cold
            u64 v2 = At<u64>(loc8, 0xC0);
            u64 t0 = (u64)(v1 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                u64 r9 = Fn_GetA0DAE0(a1, (u64)v3);
                At<u32>(loc8, 0x0) = (u32)r9;
                if (!((u32)((u32)r9 + 0x1u) == 0)) {
                    Fn_71003821FC((loc8 + 0x10), (loc8 + 0x0));
                }
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        new ((loc8 + 0x0)) Result(Fn_710026DA00((loc8 + 0x10)));  // cold
        u64 v4 = self->mUnk1E8;  // cold
        u64 v5 = At<u64>(loc8, 0x0);  // cold
        if (!(v4 == v5)) {  // cold
            ReleaseRefAtWarm1((u8*)self + 0x1F0);
            u64 v10 = At<u64>(loc8, 0x0);
            u64 v11 = At<u64>(loc8, 0x8);
            u64 v12 = (u64)Got_7101822E08;
            self->mUnk1E8 = v10;
            self->mUnk1F0 = v11;
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = v12;
            __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)loc8 + 0x8);  // cold
        u64 v17 = At<u64>(loc8, 0x18);  // cold
        Pair2 p14 = Fn_Free(v17);  // cold
        u64 y14 = p14.y;  // cold
    }
    u64 v18 = At<u64>(loc8, 0xB8);
    Fn_Free(v18);
}
