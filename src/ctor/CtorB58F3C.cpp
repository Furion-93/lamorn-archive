// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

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

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_7101782EF0[] __asm__("g_7101782EF0");  // "@r@"
void Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
void DestroyWeakHandle(void*) __asm__("Fn_710014D814");
Result DefaultTransform() __asm__("Fn_71003FDBA8");
Floats4f Fn_7100B59250(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100B59250");
void Fn_7100B592D8(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100B592D8");
Floats4f Fn_7100B59364(u64, void*, void*, void*) __asm__("Fn_7100B59364");
Floats4f ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Result FindAssetSource(u64) __asm__("_Z15FindAssetSourcei");
Floats4f ConstructFloatArray1608F4(void*, void*) __asm__("_ZN16FloatArray1608F4C2ERKS_");
Result LockWeak879DD0(void*) __asm__("_Z14LockWeak879DD0PK10WeakHandle");
Result MakeLoadRequest(void*, void*) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
void DestroySharedHandle(void*) __asm__("_ZN12SharedHandleD1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB58F3C {
    u8 mPad00[0x8];
    u16 mUnk08;  // 0x08
    u8 mPad0A[0x2];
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
    u64 r0 = AllocTagged(0x138, kAllocTag, 0);
    At<u64>((void*)r0, 0x10) = 0;
    At<void*>((void*)r0, 0) = Vtable_7101782EF0;
    At<u64>((void*)r0, 0x8) = 0;
    At<u64>((void*)r0, 0x18) = self->mUnk118;
    u64 v1 = self->mUnk120;
    At<u64>((void*)r0, 0x20) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x28) = At<u32>(a1, 0);
    At<u32>((void*)r0, 0x2C) = 0xFFFF0000;
    u32 v3 = (u32)self->mUnk08;
    At<u16>((void*)r0, 0x32) = 0;
    At<u16>((void*)r0, 0x30) = (u16)v3;
    At<u32>((void*)r0, 0x34) = self->mUnk0C;
    new ((u8*)r0 + 0x38) Result(DefaultTransform());
    RawMemcpy((u8*)r0 + 0xE0, kIdentity, 0x30);
    At<u64>((void*)r0, 0x110) = 0;
    At<u64>((void*)r0, 0x118) = 0;
    At<u8>((void*)r0, 0x130) = 0;
    At<u64>((void*)r0, 0x120) = 0;
    At<u64>((void*)r0, 0x128) = 0;
    u32 v5 = self->mUnk10;
    if (v5 != 0) {
        if (((u32)self->mUnk94) != 0) {
            if (At<u64>(self, 0x24) != 0) {
                goto tail0;
            }
            {
                if (At<u64>(self, 0x2C) != 0) {
                    goto tail0;
                }
                goto tail1;
            }
            tail0:;
            {
                new ((loc30 + 0)) Result(FindAssetSource((u64)v5));
                new ((loc30 + 0x30)) Result(LockWeak879DD0((loc30 + 0)));
                DestroyWeakHandle((loc30 + 0));
                if (At<u64>(loc30, 0x38) != 0) {
                    new ((loc30 + 0)) Result(MakeLoadRequest((u8*)self + 0x24, (u8*)self + 0x14));
                    u64 v10 = At<u64>(loc30, 0x38);
                    u64 v12 = (u64)VtableEntry(v10, 0x20);
                    new ((loc8 + 0)) Result(((Result (*)(u64, void*))v12)(v10, (loc30 + 0)));
                    Floats4f r8 = ConstructAssetRef((loc18 + 0), (loc8 + 0));
                    At<u64>(loc18, 0x10) = 0;
                    Fn_7100019F00((loc8 + 0), r8.f0, r8.f1, r8.f2, r8.f3);
                    u64 r10 = AllocTagged(0x80, kAllocTag, 0);
                    Floats4f r11 = Fn_7100B59364(r10, (loc18 + 0), (u8*)self + 0x34, (u8*)self + 0x58);
                    Floats4f r12 = Fn_7100B59250((u8*)r0 + 0x110, r10, r11.f0, r11.f1, r11.f2, r11.f3);
                    Fn_7100019F00((loc18 + 0), r12.f0, r12.f1, r12.f2, r12.f3);
                }
                DestroySharedHandle((loc30 + 0x30));
            }
            tail1:;
        }
    }
    if (((u32)self->mUnkB4) != 0) {
        u64 r15 = AllocTagged(0x1C, kAllocTag, 0);
        u64 v14 = self->mUnk98;
        u64 v15 = self->mUnkA0;
        u64 v16 = self->mUnkA8;
        At<u32>((void*)r15, 0x18) = self->mUnkB0;
        At<u64>((void*)r15, 0) = v14;
        At<u64>((void*)r15, 0x8) = v15;
        At<u64>((void*)r15, 0x10) = v16;
        u64 v18 = At<u64>((void*)r0, 0x118);
        if (v18 != r15) {
            At<u64>((void*)r0, 0x118) = r15;
            if (v18 != 0) {
                HeapFree((void*)v18);
            }
        }
    }
    if (((u32)self->mUnkD4) != 0) {
        u64 r17 = AllocTagged(0x1C, kAllocTag, 0);
        u64 v26 = self->mUnkB8;
        u64 v27 = self->mUnkC0;
        u64 v28 = self->mUnkC8;
        At<u32>((void*)r17, 0x18) = self->mUnkD0;
        At<u64>((void*)r17, 0) = v26;
        At<u64>((void*)r17, 0x8) = v27;
        At<u64>((void*)r17, 0x10) = v28;
        u64 v30 = At<u64>((void*)r0, 0x120);
        if (v30 != r17) {
            At<u64>((void*)r0, 0x120) = r17;
            if (v30 != 0) {
                HeapFree((void*)v30);
            }
        }
    }
    if (((u32)self->mUnk110) != 0) {
        u64 r19 = AllocTagged(0x38, kAllocTag, 0);
        u64 v38 = self->mUnkE0;
        u64 v39 = self->mUnkE8;
        u32 v40 = self->mUnkF0;
        u64 v41 = self->mUnkD8;
        At<u32>((void*)r19, 0x18) = v40;
        At<u64>((void*)r19, 0x8) = v38;
        At<u64>((void*)r19, 0x10) = v39;
        At<u64>((void*)r19, 0) = v41;
        Floats4f r20 = ConstructFloatArray1608F4((u8*)r19 + 0x20, (u8*)self + 0xF8);
        At<u32>((void*)r19, 0x30) = self->mUnk108;
        Fn_7100B592D8((u8*)r0 + 0x128, r19, r20.f0, r20.f1, r20.f2, r20.f3);
    }
    return r0;
}
