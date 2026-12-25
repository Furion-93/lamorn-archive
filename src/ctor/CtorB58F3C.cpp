// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101782EF0[] __asm__("g_7101782EF0");  // "@r@"
void Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
void Fn_710014D814(void*) __asm__("Fn_710014D814");
Result Fn_71003FDBA8() __asm__("Fn_71003FDBA8");
Floats4f Fn_7100B59250(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100B59250");
void Fn_7100B592D8(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100B592D8");
Floats4f Fn_7100B59364(u64, void*, void*, void*) __asm__("Fn_7100B59364");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Result Fn_FindAssetSource(u64) __asm__("_Z15FindAssetSourcei");
Floats4f Fn_FloatArray1608F4_C2ERKS_(void*, void*) __asm__("_ZN16FloatArray1608F4C2ERKS_");
Result Fn_LockWeak879DD0(void*) __asm__("_Z14LockWeak879DD0PK10WeakHandle");
Result Fn_MakeLoadRequest(void*, void*) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
void Fn_SharedHandle_D1Ev(void*) __asm__("_ZN12SharedHandleD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB58F3C {
    u8 mPad0[0x8];
    u16 mUnk08;  // 0x08
    u8 mPadA[0x2];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x80];
    u8 mUnk94;  // 0x94
    u8 mPad95[0x3];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x3];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x14];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u8 mUnk110;  // 0x110
    u8 mPad111[0x7];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

u64 InitB58F3C(ObjB58F3C* self, u8* a1);

// 0x7100B58F3C
u64 InitB58F3C(ObjB58F3C* self, u8* a1) {
    alignas(16) u8 loc30[0x40];
    alignas(8) u8 loc18[0x18];
    alignas(8) u8 loc8[0x10];
    u64 r0 = Fn__ZnwmPKcPv(0x138, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x10) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101782EF0;
    At<u64>((void*)r0, 0x8) = 0x0;
    u64 v0 = self->mUnk118;
    At<u64>((void*)r0, 0x18) = v0;
    u64 v1 = self->mUnk120;
    At<u64>((void*)r0, 0x20) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v2 = At<u32>(a1, 0x0);
    At<u32>((void*)r0, 0x28) = v2;
    At<u32>((void*)r0, 0x2C) = 0xFFFF0000;
    u32 v3 = (u32)self->mUnk08;
    At<u16>((void*)r0, 0x32) = 0x0;
    At<u16>((void*)r0, 0x30) = (u16)v3;
    u32 v4 = self->mUnk0C;
    At<u32>((void*)r0, 0x34) = v4;
    new ((u8*)r0 + 0x38) Result(Fn_71003FDBA8());
    Fn_memcpy((u8*)r0 + 0xE0, G_71013C0168, 0x30);
    At<u64>((void*)r0, 0x110) = 0x0;
    At<u64>((void*)r0, 0x118) = 0x0;
    At<u8>((void*)r0, 0x130) = 0x0;
    At<u64>((void*)r0, 0x120) = 0x0;
    At<u64>((void*)r0, 0x128) = 0x0;
    u32 v5 = self->mUnk10;
    if (v5 != 0) {
        u32 v6 = (u32)self->mUnk94;
        if (!(v6 == 0)) {
            u64 v7 = At<u64>(self, 0x24);
            if (!(v7 == 0)) {
                goto tail0;
            }
            {
                u64 v8 = At<u64>(self, 0x2C);
                if (v8 != 0) {
                    goto tail0;
                }
                goto tail1;
            }
            tail0:;
            {
                new ((loc30 + 0x0)) Result(Fn_FindAssetSource((u64)v5));
                new ((loc30 + 0x30)) Result(Fn_LockWeak879DD0((loc30 + 0x0)));
                Fn_710014D814((loc30 + 0x0));
                u64 v9 = At<u64>(loc30, 0x38);
                if (!(v9 == 0)) {
                    new ((loc30 + 0x0)) Result(Fn_MakeLoadRequest((u8*)self + 0x24, (u8*)self + 0x14));
                    u64 v10 = At<u64>(loc30, 0x38);
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x20);
                    new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v12)(v10, (loc30 + 0x0)));
                    Floats4f r8 = Fn_AssetRef_C1ERKS_((loc18 + 0x0), (loc8 + 0x0));
                    At<u64>(loc18, 0x10) = 0x0;
                    Fn_7100019F00((loc8 + 0x0), r8.f0, r8.f1, r8.f2, r8.f3);
                    u64 r10 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
                    Floats4f r11 = Fn_7100B59364(r10, (loc18 + 0x0), (u8*)self + 0x34, (u8*)self + 0x58);
                    Floats4f r12 = Fn_7100B59250((u8*)r0 + 0x110, r10, r11.f0, r11.f1, r11.f2, r11.f3);
                    Fn_7100019F00((loc18 + 0x0), r12.f0, r12.f1, r12.f2, r12.f3);
                }
                Fn_SharedHandle_D1Ev((loc30 + 0x30));
            }
            tail1:;
        }
    }
    u32 v13 = (u32)self->mUnkB4;
    if (v13 != 0) {
        u64 r15 = Fn__ZnwmPKcPv(0x1C, G_71013B3A56, 0x0);
        u64 v14 = self->mUnk98;
        u64 v15 = self->mUnkA0;
        u64 v16 = self->mUnkA8;
        u32 v17 = self->mUnkB0;
        At<u32>((void*)r15, 0x18) = v17;
        At<u64>((void*)r15, 0x0) = v14;
        At<u64>((void*)r15, 0x8) = v15;
        At<u64>((void*)r15, 0x10) = v16;
        u64 v18 = At<u64>((void*)r0, 0x118);
        if (!(v18 == r15)) {
            At<u64>((void*)r0, 0x118) = r15;
            if (!(v18 == 0)) {
                HeapFree((void*)v18);
            }
        }
    }
    u32 v25 = (u32)self->mUnkD4;
    if (v25 != 0) {
        u64 r17 = Fn__ZnwmPKcPv(0x1C, G_71013B3A56, 0x0);
        u64 v26 = self->mUnkB8;
        u64 v27 = self->mUnkC0;
        u64 v28 = self->mUnkC8;
        u32 v29 = self->mUnkD0;
        At<u32>((void*)r17, 0x18) = v29;
        At<u64>((void*)r17, 0x0) = v26;
        At<u64>((void*)r17, 0x8) = v27;
        At<u64>((void*)r17, 0x10) = v28;
        u64 v30 = At<u64>((void*)r0, 0x120);
        if (!(v30 == r17)) {
            At<u64>((void*)r0, 0x120) = r17;
            if (!(v30 == 0)) {
                HeapFree((void*)v30);
            }
        }
    }
    u32 v37 = (u32)self->mUnk110;
    if (v37 != 0) {
        u64 r19 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
        u64 v38 = self->mUnkE0;
        u64 v39 = self->mUnkE8;
        u32 v40 = self->mUnkF0;
        u64 v41 = self->mUnkD8;
        At<u32>((void*)r19, 0x18) = v40;
        At<u64>((void*)r19, 0x8) = v38;
        At<u64>((void*)r19, 0x10) = v39;
        At<u64>((void*)r19, 0x0) = v41;
        Floats4f r20 = Fn_FloatArray1608F4_C2ERKS_((u8*)r19 + 0x20, (u8*)self + 0xF8);
        u32 v42 = self->mUnk108;
        At<u32>((void*)r19, 0x30) = v42;
        Fn_7100B592D8((u8*)r0 + 0x128, r19, r20.f0, r20.f1, r20.f2, r20.f3);
    }
    return r0;
}
