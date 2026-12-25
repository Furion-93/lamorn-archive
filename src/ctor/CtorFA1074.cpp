// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710190F828[] __asm__("g_710190F828") __attribute__((aligned(8)));
extern u8 G_710190F850[] __asm__("g_710190F850") __attribute__((aligned(8)));
void Fn_7100571878(void*, void*) __asm__("Fn_7100571878");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100FA117C(void*) __asm__("Fn_7100FA117C");
u64 Fn_7100FA1270(void*, void*) __asm__("Fn_7100FA1270");
Result Fn_MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj") NOCAPTURE;
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
u64 Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0") NOCAPTURE;

struct ObjFA1074 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4];
    u32 mUnk3C;  // 0x3C
};

void InitFA1074(ObjFA1074* self, u8* a1);

// 0x7100FA1074
void InitFA1074(ObjFA1074* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_7100FA117C(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
        return;  // cold
    } else {
        u64 v0 = self->mUnk30;
        u32 v1 = (u32)At<u8>((void*)v0, 0x8);
        u64 m12;
        if (v1 == 0) {
            u32 v2 = self->mUnk18;  // cold
            u32 v3 = At<u32>(G_710190F850, 0);  // cold
            u32 v4 = self->mUnk3C;  // cold
            At<u64>(loc8, 0x0) = 0x0;  // cold
            At<void*>(loc8, 0x8) = G_7101825338;  // cold
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u32 v5 = At<u32>(G_710190F828, 0);  // cold
            new ((loc8 + 0x10)) Result(Fn_MakeMsg5718A0((u64)v3, (u64)v2, (u64)v4, (loc8 + 0x0), (u64)v5));  // cold
            Fn_7100571878(self, (loc8 + 0x10));  // cold
            Fn_ReleaseRef5718E0((loc8 + 0x10));  // cold
            ReleaseRefAt((u8*)loc8 + 0x8);  // cold
            u64 v10 = self->mUnk30;  // cold
            m12 = v10;  // cold
        } else {
            m12 = v0;
        }
        u32 v11 = (u32)At<u8>((void*)m12, 0x9);
        if (!(v11 != 0)) {
            Fn_7100FA1270(self, a1);
        }
        return;
    }
}
