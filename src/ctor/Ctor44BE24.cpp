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

extern u8 G_7101341408[] __asm__("g_7101341408");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D6EA0[] __asm__("g_71013D6EA0");
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C");
void Fn_71006AD7E0(void*, void*) __asm__("Fn_71006AD7E0") NOCAPTURE;
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj44BE24 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

void Fn_710044BE24(Obj44BE24* self, u8* a1) __asm__("Fn_710044BE24");

// 0x710044BE24
void Fn_710044BE24(Obj44BE24* self, u8* a1) {  // hot 100000
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk50;
    if (!(v0 != 0)) {
        u64 v1 = self->mUnk20;
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u32 v3 = self->mUnk18;
        u64 v4 = At<u64>((void*)v1, 0x38);
        u64 v5 = At<u64>((void*)v2, 0x7B0);
        u64 v6 = At<u64>((void*)v1, 0x90);
        u32 v7 = At<u32>((void*)v6, 0xC);
        new ((loc8 + 0x0)) Result(Fn_71001A574C(v5, G_71013D6EA0, (u64)v3, (u64)v7, (u8*)self + 0x60, v4, (u8*)v4 + 0x30));
        u32 v8 = (u32)self->mUnk50;
        if (v8 != 0) {
            Fn_71006AD7E0((u8*)self + 0x38, (loc8 + 0x0));  // warm 300
        } else {
            u64 v9 = At<u64>(loc8, 0x0);
            u64 v10 = At<u64>(loc8, 0x8);
            u64 v11 = (u64)Got_7101822E08;
            self->mUnk38 = v9;
            self->mUnk40 = v10;
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = v11;
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v12 = At<u32>(loc8, 0x10);
            u32 v13 = At<u32>(loc8, 0x14);
            self->mUnk48 = v12;
            self->mUnk4C = v13;
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v14 = At<u64>(loc8, 0x0);
            if (v14 != 0) {
                u64 v15 = At<u64>(loc8, 0x8);  // warm 10
                u32 m5;  // warm 10
                u32 t10 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                m5 = t10;  // warm 10
                if ((s32)m5 <= (s32)0x0u) {  // warm 10
                    u64 v16 = At<u64>(loc8, 0x8);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                    u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                    ((void (*)(u64))v18)(v16);  // cold
                }
                At<u64>(loc8, 0x0) = 0x0;  // warm 10
                At<u64>(loc8, 0x8) = v11;  // warm 10
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            }
            ReleaseRefWarm100((void*)v11);
            self->mUnk50 = 0x1;
        }
        u64 v21 = At<u64>(loc8, 0x0);
        if (!(v21 == 0)) {
            u32 v22 = At<u32>(loc8, 0x10);
            u32 v23 = At<u32>(loc8, 0x14);
            Fn_RemoveSlotEntry(v21, (u64)v22, (u64)v23);
        }
        ReleaseRefAtWarm100((u8*)loc8 + 0x8);
    }
    u64 v28 = self->mUnk20;
    u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<u64>((void*)r6, 0x8) = 0x0;
    At<u64>((void*)r6, 0x10) = 0x0;
    At<u64>((void*)r6, 0x28) = 0x0;
    At<u64>((void*)r6, 0x30) = 0x0;
    At<void*>((void*)r6, 0x0) = G_71017BE978;
    At<void*>((void*)r6, 0x18) = self;
    At<void*>((void*)r6, 0x20) = G_7101341408;
    At<void*>((void*)r6, 0x38) = (u8*)v28 + 0x178;
    u64 v29 = At<u64>((void*)v28, 0x180);
    At<u64>((void*)r6, 0x8) = v29;
    At<u64>((void*)r6, 0x10) = 0x0;
    if (v29 != 0) {
        At<u64>((void*)v29, 0x10) = r6;  // warm 5
    }
    u64 v30 = At<u64>((void*)v28, 0x188);
    At<void*>((void*)v28, 0x188) = (u8*)v30 + 0x1;
    u64 v31 = At<u64>((void*)v28, 0x178);
    if (!(v31 != 0)) {
        At<u64>((void*)v28, 0x178) = r6;
    }
    u64 v32 = At<u64>((void*)v28, 0x180);
    if (!((u8*)v29 != (u8*)v32)) {
        At<u64>((void*)v28, 0x180) = r6;
    }
    u64 v33 = self->mUnk58;
    if (v33 != r6) {
        self->mUnk58 = r6;  // warm 10
        if (!(v33 == 0)) {  // warm 10
            u64 v34 = At<u64>((void*)v33, 0x0);  // warm 7
            u64 v35 = At<u64>((void*)v34, 0x8);  // warm 7
            ((u64 (*)(u64))v35)(v33);  // warm 7
        }
    }
}
