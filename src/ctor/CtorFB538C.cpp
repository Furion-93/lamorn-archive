// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kZero3[] __asm__("g_71013BFAC4");
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
extern u8 Vtable_710179F950[] __asm__("g_710179F950");
extern u8 Vtable_710179FA60[] __asm__("g_710179FA60");
extern u8 Vtable_71017C7938[] __asm__("g_71017C7938");
u64 Fn_710010E8D4(u64, void*, void*, void*, void*, void*, void*, void*, u64, u64, void*, u32,
                  f32) __asm__("Fn_710010E8D4");
void EnsureRecords(void*) __asm__("Fn_710017316C");
void Fn_7100556FA4(void*, u32) __asm__("Fn_7100556FA4");
u64 GetWorldId(u64) __asm__("Fn_710057828C");
u64 ReportLoaded(void*, u64, u64, u32) __asm__("Fn_71006878C0");
u64 FindRecord(u64, void*) __asm__("Fn_710070BB18");
void Fn_7100A14A20(u64, void*, void*) __asm__("Fn_7100A14A20");
u64 Fn_7100FB5D00(void*, u64) __asm__("Fn_7100FB5D00");
void InitIdHandleE8E304(u64, u64) __asm__("_Z18InitIdHandleE8E304P14IdHandleE8E304j");
Result MakeOptional67D684(void*) __asm__("_Z18MakeOptional67D684P12Source67D684");
Result Maker7432D0_MakeKey(u64, void*) __asm__("_ZNK11Maker7432D07MakeKeyEPK9Src7432D0");
Result TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjFB538C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x24];
    u32 mUnk5C;  // 0x5C
};

struct Arg1_FB538C {
    u8 mPad00[0x6F0288];
    u64 mUnk6F0288;  // 0x6F0288
    u8 mPad6F0290[0x28];
    u64 mUnk6F02B8;  // 0x6F02B8
};

void Fn_7100FB538C(ObjFB538C* self, Arg1_FB538C* a1) __asm__("Fn_7100FB538C");

// 0x7100FB538C
void Fn_7100FB538C(ObjFB538C* self, Arg1_FB538C* a1) {
    alignas(16) u8 loc20[0x100];
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = At<u64>(v0, 0x8);
    if (v1 == 0) {
        ReportLoaded((u8*)a1 + 0x38, (u64)self->mUnk18, 0, 0);  // warm 300
        return;  // warm 300
    }
    new (loc20 + 0xA0) Result(MakeOptional67D684(v0 + 0x8));
    u64 v3 = At<u64>(loc20, 0xA8);
    if (v3 != 0) {
        u8* v4 = At<u8*>(v3, 0);
        u64 v5 = At<u64>(v4, 0x20);
        new (loc20 + 0x90) Result(((Result (*)(u64, void*))v5)(v3, self));
        new (loc20 + 0x7C) Result(Maker7432D0_MakeKey(a1->mUnk6F0288, ((u8*)self->mUnk30) + 0x18));
        u8* v8 = (u8*)self->mUnk20;
        u64 v9 = At<u64>(kZero3, 0);
        At<u32>(loc20, 0x78) = 0;
        At<u64>(loc20, 0x70) = 0;
        At<u32>(loc20, 0x68) = G_71013BFACC;
        u8* v11 = At<u8*>(v8, 0x38);
        u64 v12 = a1->mUnk6F02B8;
        At<u64>(loc20, 0x60) = v9;
        u64 v13 = At<u64>(v11, 0x3C);
        u32 v14 = At<u32>(v11, 0x44);
        At<u64>(loc20, 0x50) = v13;
        At<u32>(loc20, 0x58) = v14;
        u64 m7;
        if (v12 == 0) {
            EnsureRecords(a1);  // warm 1
            m7 = a1->mUnk6F02B8;  // warm 1
        } else {
            m7 = v12;
        }
        u64 v16 = At<u64>(loc20, 0x90);
        u64 v17 = At<u64>(loc20, 0x98);
        At<u64>(loc20, 0x40) = v16;
        At<u64>(loc20, 0x48) = v17;
        ADD_REF_COUNT(v17);
        new (loc20 + 0x10) Result(TranslationMatrix(loc20 + 0x50));
        u64 r6 = GetWorldId(self->mUnk20);
        At<u32>(loc20, 0xCC) = (u32)r6;
        u64 t4 = m7 + 0x4100ull;
        u64 r7 = AllocTagged(8, kAllocTag, 0);
        At<void*>(r7, 0) = Vtable_710179FA60;
        At<u64>(loc20, 0) = r7;
        u64 r8 = AllocTagged(0x18, kAllocTag, 0);
        At<u64>(r8, 0x10) = r7;
        At<u32>(r8, 0x8) = 1;
        At<void*>(r8, 0) = Vtable_710179F950;
        At<u64>(loc20, 0x8) = r8;
        u64 r9 = Fn_710010E8D4(m7, loc20 + 0x40, loc20 + 0x7C, loc20 + 0x70, loc20 + 0x60, loc20 + 0x10, (u8*)self + 0x18, loc20 + 0xCC, t4, t4, loc20, 2, 1.0f);
        u64 v19 = At<u64>(loc20, 0x8);
        self->mUnk5C = (u32)r9;
        if ((s32)DROP_REF_COUNT(v19) <= 0) {
            u64 v20 = At<u64>(loc20, 0x8);  // warm 2
            u8* v21 = At<u8*>(v20, 0);  // warm 2
            ((void (*)(u64))At<u64>(v21, 0x8))(v20);  // warm 2
        }
        ReleaseRefAtWarm100((u8*)loc20 + 0x48);
        u8* r12 = (u8*)FindRecord(m7, (u8*)self + 0x5C);
        if (r12 != 0) {
            Fn_7100556FA4(r12 + 0x10, 0);
            u64 r14 = AllocTagged(0x10, kAllocTag, 0);
            InitIdHandleE8E304(r14, 2);
            At<u64>(loc20, 0x10) = r14;
            u64 r16 = AllocTagged(0x18, kAllocTag, 0);
            At<u64>(r16, 0x10) = r14;
            At<u32>(r16, 0x8) = 1;
            At<void*>(r16, 0) = Vtable_71017C7938;
            At<u64>(loc20, 0x18) = r16;
            u64 r17 = AllocTagged(0x28, kAllocTag, 0);
            Fn_7100A14A20(r17, loc20 + 0x10, r12 + 0x198);
            Fn_7100FB5D00((u8*)self + 0x60, r17);
            ReleaseRefAtWarm100((u8*)loc20 + 0x18);
        }
        ReleaseRefAtWarm100((u8*)loc20 + 0x98);
    }
    if (At<u8>(loc20, 0xA0) != 0) {
        u64 v36 = At<u64>(loc20, 0xA8);
        if (v36 != 0) {
            u8* v37 = At<u8*>(v36, 0);
            ((u64 (*)(u64))At<u64>(v37, 0x8))(v36);
        }
    }
}
