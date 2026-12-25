// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71018C8F5C __asm__("g_71018C8F5C");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAAF7A0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x154];
    u32 mUnk17C;  // 0x17C
};

void Fn_7100AAF7A0(ObjAAF7A0* self, u64 a1, u8* a2) __asm__("Fn_7100AAF7A0");

// 0x7100AAF7A0
void Fn_7100AAF7A0(ObjAAF7A0* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0xB8];
    u32 v0 = At<u32>(self, 0x16C);
    u32 v1 = At<u32>(a2, 0x0);
    if (!(v0 == v1)) {
        u64 v2 = At<u64>(a2, 0x0);
        u64 v3 = At<u64>(a2, 0x8);
        u32 v4 = At<u32>(a2, 0x10);
        self->mUnk17C = v4;
        At<u64>(self, 0x16C) = v2;
        At<u64>(self, 0x174) = v3;
        u32 v5 = G_71018C8F5C;
        Pair2 p0 = Fn_71005C4944(self, (u64)v5, 0xA62A133D);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        At<u64>(loc8, 0x58) = r0;
        At<u64>(loc8, 0x60) = y0;
        Pair2 p1 = Fn_FindEntry50B01C((loc8 + 0x58));
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(loc8, 0x48) = r1;
        At<u64>(loc8, 0x50) = y1;
        Pair2 p2 = Fn_71005C4954((loc8 + 0x58));
        u64 y2 = p2.y;
        if (y1 != y2) {
            u64 v6 = (u64)Got_7101822E08;
            u64 l0 = y1;
            for (;;) {
                u64 v7 = At<u64>((void*)l0, 0x20);
                u32 v8 = At<u32>(a2, 0x0);
                u32 v9 = At<u32>((void*)v7, 0x8);
                if (v9 == v8) {
                    At<u64>(loc8, 0x38) = 0x0;  // warm 10
                    At<u64>(loc8, 0x40) = v6;  // warm 10
                    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                    u64 v10 = self->mUnk20;  // warm 10
                    u32 v11 = self->mUnk18;  // warm 10
                    At<u8>(loc8, 0x34) = 0x1;  // warm 10
                    At<u32>(loc8, 0x0) = v11;  // warm 10
                    u64 v12 = At<u64>((void*)v10, 0x38);  // warm 10
                    Fn_memcpy((loc8 + 0x4), v12, 0x30);  // warm 10
                    Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));  // warm 10
                    ReleaseRefAt((u8*)loc8 + 0x40);  // warm 10
                }
                Fn_FilteredIterator_Next((loc8 + 0x48));
                u64 v17 = At<u64>(loc8, 0x50);
                if (v17 == y2) {
                    break;
                } else {
                    l0 = v17;
                    continue;
                }
            }
        }
    }
}
