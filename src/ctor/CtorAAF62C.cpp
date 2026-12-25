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
extern u32 G_71018C8F60 __asm__("g_71018C8F60");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954") NOCAPTURE;
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv") NOCAPTURE;
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjAAF62C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x154];
    u32 mUnk17C;  // 0x17C
};

void Fn_7100AAF62C(ObjAAF62C* self, u64 a1, u8* a2) __asm__("Fn_7100AAF62C");

// 0x7100AAF62C
void Fn_7100AAF62C(ObjAAF62C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>(self, 0x16C);
    u32 v1 = At<u32>((void*)r0, 0x0);
    if (!(v0 == v1)) {
        u64 r1 = Fn_71001CFE90();
        u32 v2 = At<u32>((void*)r1, 0x10);
        u64 v3 = At<u64>((void*)r1, 0x0);
        u64 v4 = At<u64>((void*)r1, 0x8);
        self->mUnk17C = v2;
        u32 v5 = G_71018C8F60;
        At<u64>(self, 0x16C) = v3;
        At<u64>(self, 0x174) = v4;
        Pair2 p2 = Fn_71005C4944(self, (u64)v5, 0xA62A133D);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        At<u64>(loc8, 0x58) = r2;
        At<u64>(loc8, 0x60) = y2;
        Pair2 p3 = Fn_FindEntry50B01C((loc8 + 0x58));
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        At<u64>(loc8, 0x48) = r3;
        At<u64>(loc8, 0x50) = y3;
        Pair2 p4 = Fn_71005C4954((loc8 + 0x58));
        u64 y4 = p4.y;
        if (y3 != y4) {
            u64 v6 = (u64)Got_7101822E08;
            u64 l0 = y3;
            for (;;) {
                u64 v7 = At<u64>((void*)l0, 0x20);
                u32 v8 = At<u32>(a2, 0x0);
                u32 v9 = At<u32>((void*)v7, 0x8);
                if (!(v9 != v8)) {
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
                if (v17 == y4) {
                    break;
                } else {
                    l0 = v17;
                    continue;
                }
            }
        }
    }
}
