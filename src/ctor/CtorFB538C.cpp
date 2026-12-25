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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
extern u8 G_710179F950[] __asm__("g_710179F950");
extern u8 G_710179FA60[] __asm__("g_710179FA60");
extern u8 G_71017C7938[] __asm__("g_71017C7938");
u64 Fn_710010E8D4(u64, void*, void*, void*, void*, void*, void*, void*, u64, u64, void*, u32, f32) __asm__("Fn_710010E8D4");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100556FA4(void*, u32) __asm__("Fn_7100556FA4");
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
u64 Fn_71006878C0(void*, u64, u64, u32) __asm__("Fn_71006878C0");
u64 Fn_710070BB18(u64, void*) __asm__("Fn_710070BB18");
void Fn_7100A14A20(u64, void*, void*) __asm__("Fn_7100A14A20");
u64 Fn_7100FB5D00(void*, u64) __asm__("Fn_7100FB5D00");
void Fn_InitIdHandleE8E304(u64, u64) __asm__("_Z18InitIdHandleE8E304P14IdHandleE8E304j");
Result Fn_MakeOptional67D684(void*) __asm__("_Z18MakeOptional67D684P12Source67D684");
Result Fn_Maker7432D0_MakeKey(u64, void*) __asm__("_ZNK11Maker7432D07MakeKeyEPK9Src7432D0");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjFB538C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x24];
    u32 mUnk5C;  // 0x5C
};

void Fn_7100FB538C(ObjFB538C* self, u8* a1) __asm__("Fn_7100FB538C");

// 0x7100FB538C
void Fn_7100FB538C(ObjFB538C* self, u8* a1) {
    alignas(16) u8 loc20[0x100];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x8);
    if (v1 == 0) {
        u32 v2 = self->mUnk18;  // warm 300
        Fn_71006878C0((u8*)a1 + 0x38, (u64)v2, 0x0, 0x0);  // warm 300
        return;  // warm 300
    } else {
        new ((loc20 + 0xA0)) Result(Fn_MakeOptional67D684((u8*)v0 + 0x8));
        u64 v3 = At<u64>(loc20, 0xA8);
        if (!(v3 == 0)) {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x20);
            new ((loc20 + 0x90)) Result(((Result (*)(u64, void*))v5)(v3, self));
            u64 v6 = self->mUnk30;
            u64 v7 = At<u64>(a1, 0x6F0288);
            new ((loc20 + 0x7C)) Result(Fn_Maker7432D0_MakeKey(v7, (u8*)v6 + 0x18));
            u64 v8 = self->mUnk20;
            u64 v9 = At<u64>(G_71013BFAC4, 0);
            At<u32>(loc20, 0x78) = 0x0;
            At<u64>(loc20, 0x70) = 0x0;
            u32 v10 = G_71013BFACC;
            At<u32>(loc20, 0x68) = v10;
            u64 v11 = At<u64>((void*)v8, 0x38);
            u64 v12 = At<u64>(a1, 0x6F02B8);
            At<u64>(loc20, 0x60) = v9;
            u64 v13 = At<u64>((void*)v11, 0x3C);
            u32 v14 = At<u32>((void*)v11, 0x44);
            At<u64>(loc20, 0x50) = v13;
            At<u32>(loc20, 0x58) = v14;
            u64 m7;
            if (v12 == 0) {
                Fn_710017316C(a1);  // warm 1
                u64 v15 = At<u64>(a1, 0x6F02B8);  // warm 1
                m7 = v15;  // warm 1
            } else {
                m7 = v12;
            }
            u64 v16 = At<u64>(loc20, 0x90);
            u64 v17 = At<u64>(loc20, 0x98);
            At<u64>(loc20, 0x40) = v16;
            At<u64>(loc20, 0x48) = v17;
            __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            new ((loc20 + 0x10)) Result(Fn_TranslationMatrix((loc20 + 0x50)));
            u64 v18 = self->mUnk20;
            u64 r6 = Fn_710057828C(v18);
            At<u32>(loc20, 0xCC) = (u32)r6;
            u64 t4 = (u64)(m7 + 0x4100ull);
            u64 r7 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
            At<void*>((void*)r7, 0x0) = G_710179FA60;
            At<u64>(loc20, 0x0) = r7;
            u64 r8 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            At<u64>((void*)r8, 0x10) = r7;
            At<u32>((void*)r8, 0x8) = 0x1;
            At<void*>((void*)r8, 0x0) = G_710179F950;
            At<u64>(loc20, 0x8) = r8;
            u64 r9 = Fn_710010E8D4(m7, (loc20 + 0x40), (loc20 + 0x7C), (loc20 + 0x70), (loc20 + 0x60), (loc20 + 0x10), (u8*)self + 0x18, (loc20 + 0xCC), t4, t4, (loc20 + 0x0), 0x2, 1.0f);
            u64 v19 = At<u64>(loc20, 0x8);
            self->mUnk5C = (u32)r9;
            u32 m13;
            u32 t6 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m13 = t6;
            if ((s32)m13 <= (s32)0x0u) {
                u64 v20 = At<u64>(loc20, 0x8);  // warm 2
                u64 v21 = At<u64>((void*)v20, 0x0);  // warm 2
                u64 v22 = At<u64>((void*)v21, 0x8);  // warm 2
                ((void (*)(u64))v22)(v20);  // warm 2
            }
            ReleaseRefAtWarm100((u8*)loc20 + 0x48);
            u64 r12 = Fn_710070BB18(m7, (u8*)self + 0x5C);
            if (!(r12 == 0)) {
                Fn_7100556FA4((u8*)r12 + 0x10, 0x0);
                u64 r14 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                Fn_InitIdHandleE8E304(r14, 0x2);
                At<u64>(loc20, 0x10) = r14;
                u64 r16 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u64>((void*)r16, 0x10) = r14;
                At<u32>((void*)r16, 0x8) = 0x1;
                At<void*>((void*)r16, 0x0) = G_71017C7938;
                At<u64>(loc20, 0x18) = r16;
                u64 r17 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                Fn_7100A14A20(r17, (loc20 + 0x10), (u8*)r12 + 0x198);
                Fn_7100FB5D00((u8*)self + 0x60, r17);
                ReleaseRefAtWarm100((u8*)loc20 + 0x18);
            }
            ReleaseRefAtWarm100((u8*)loc20 + 0x98);
        }
        u32 v35 = (u32)At<u8>(loc20, 0xA0);
        if (!(v35 == 0)) {
            u64 v36 = At<u64>(loc20, 0xA8);
            if (!(v36 == 0)) {
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                ((u64 (*)(u64))v38)(v36);
            }
        }
        return;
    }
}
