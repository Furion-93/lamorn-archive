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

extern u8 G_7100EFD8DC[] __asm__("g_7100EFD8DC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CFC48[] __asm__("g_71013CFC48");
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C") NOCAPTURE;
void Fn_71006AD7E0(void*, void*) __asm__("Fn_71006AD7E0") NOCAPTURE;
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5921B8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x38];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
};

void Fn_71005921B8(Obj5921B8* self, u8* a1) __asm__("Fn_71005921B8");

// 0x71005921B8
void Fn_71005921B8(Obj5921B8* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 locC[0xC];
    u32 v0 = (u32)self->mUnk118;
    if (!(v0 != 0)) {
        u64 v1 = self->mUnk20;  // cold
        u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v2 = At<u64>((void*)t0, 0x0);  // cold
        u32 v3 = self->mUnk18;  // cold
        u64 v4 = At<u64>((void*)v1, 0x38);  // cold
        u64 v5 = At<u64>((void*)v1, 0x90);  // cold
        u64 v6 = At<u64>((void*)v2, 0x7B0);  // cold
        f32 v7 = At<f32>((void*)v4, 0x38);  // cold
        f32 v8 = At<f32>((void*)v4, 0x30);  // cold
        f32 v9 = At<f32>((void*)v4, 0x34);  // cold
        u32 v10 = At<u32>((void*)v5, 0xC);  // cold
        f32 t1 = __builtin_fabsf(v9);  // cold
        f32 t2 = __builtin_fabsf(v8);  // cold
        At<f32>(locC, 0x0) = t2;  // cold
        At<f32>(locC, 0x4) = t1;  // cold
        f32 t3 = __builtin_fabsf(v7);  // cold
        At<f32>(locC, 0x8) = t3;  // cold
        new ((loc18 + 0x0)) Result(Fn_71001A574C(v6, G_71013CFC48, (u64)v3, (u64)v10, (u8*)self + 0xC8, v4, (locC + 0x0)));  // cold
        u32 v11 = (u32)self->mUnk118;  // cold
        if (v11 != 0) {  // cold
            Fn_71006AD7E0((u8*)self + 0x100, (loc18 + 0x0));  // cold
        } else {  // cold
            u64 v12 = At<u64>(loc18, 0x0);
            u64 v13 = At<u64>(loc18, 0x8);
            u64 v14 = (u64)Got_7101822E08;
            self->mUnk100 = v12;
            self->mUnk108 = v13;
            At<u64>(loc18, 0x0) = 0x0;
            At<u64>(loc18, 0x8) = v14;
            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v15 = At<u32>(loc18, 0x10);
            u32 v16 = At<u32>(loc18, 0x14);
            self->mUnk110 = v15;
            self->mUnk114 = v16;
            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v17 = At<u64>(loc18, 0x0);
            if (v17 != 0) {
                u64 v18 = At<u64>(loc18, 0x8);  // warm 1
                u32 m5;  // warm 1
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m5 = t13;  // warm 1
                if ((s32)m5 <= (s32)0x0u) {  // warm 1
                    u64 v19 = At<u64>(loc18, 0x8);  // cold
                    u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                    u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                    ((void (*)(u64))v21)(v19);  // cold
                }
                At<u64>(loc18, 0x0) = 0x0;  // warm 2
                At<u64>(loc18, 0x8) = v14;  // warm 2
                __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
            }
            ReleaseRefWarm100((void*)v14);
            self->mUnk118 = 0x1;
        }
        u64 v24 = At<u64>(loc18, 0x0);  // cold
        if (!(v24 == 0)) {  // cold
            u32 v25 = At<u32>(loc18, 0x10);
            u32 v26 = At<u32>(loc18, 0x14);
            Fn_RemoveSlotEntry(v24, (u64)v25, (u64)v26);
        }
        ReleaseRefAtWarm100((u8*)loc18 + 0x8);  // cold
        u64 v31 = self->mUnk20;  // cold
        u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);  // cold
        At<void*>((void*)r6, 0x0) = G_71017BE978;  // cold
        At<u64>((void*)r6, 0x8) = 0x0;  // cold
        At<u64>((void*)r6, 0x10) = 0x0;  // cold
        At<void*>((void*)r6, 0x18) = self;  // cold
        At<void*>((void*)r6, 0x20) = G_7100EFD8DC;  // cold
        At<u64>((void*)r6, 0x28) = 0x0;  // cold
        At<u64>((void*)r6, 0x30) = 0x0;  // cold
        At<void*>((void*)r6, 0x38) = (u8*)v31 + 0x178;  // cold
        u64 v32 = At<u64>((void*)v31, 0x180);  // cold
        At<u64>((void*)r6, 0x8) = v32;  // cold
        At<u64>((void*)r6, 0x10) = 0x0;  // cold
        if (v32 != 0) {  // cold
            At<u64>((void*)v32, 0x10) = r6;  // warm 5
        }
        u64 v33 = At<u64>((void*)v31, 0x188);  // cold
        At<void*>((void*)v31, 0x188) = (u8*)v33 + 0x1;  // cold
        u64 v34 = At<u64>((void*)v31, 0x178);  // cold
        if (!(v34 != 0)) {  // cold
            At<u64>((void*)v31, 0x178) = r6;
        }
        u64 v35 = At<u64>((void*)v31, 0x180);  // cold
        if (!((u8*)v32 != (u8*)v35)) {  // cold
            At<u64>((void*)v31, 0x180) = r6;
        }
        u64 v36 = self->mUnkC0;  // cold
        if (v36 != r6) {  // cold
            self->mUnkC0 = r6;  // warm 6
            if (!(v36 == 0)) {
                u64 v37 = At<u64>((void*)v36, 0x0);  // warm 7
                u64 v38 = At<u64>((void*)v37, 0x8);  // warm 7
                ((u64 (*)(u64))v38)(v36);  // warm 7
            }
        }
    }
}
