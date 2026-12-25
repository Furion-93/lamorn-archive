// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71017C4880[] __asm__("g_71017C4880");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0") NOCAPTURE;
void Fn_7100157020(u64, u64, void*, void*) __asm__("Fn_7100157020") NOCAPTURE;
void Fn_7100185F04(void*) __asm__("Fn_7100185F04") NOCAPTURE;
void Fn_7100289C90(void*) __asm__("Fn_7100289C90") NOCAPTURE;
u64 Fn_710084AC78(u64, u64) __asm__("Fn_710084AC78");
u64 Fn_7100D9E5B0() __asm__("Fn_7100D9E5B0");
u64 Fn_7100D9E620() __asm__("Fn_7100D9E620");
u64 Fn_7100D9E630(u64) __asm__("Fn_7100D9E630");
void Fn_7100F35770(void*, u64, void*, void*) __asm__("Fn_7100F35770");
u64 Fn_7100F357DC(void*, void*) __asm__("Fn_7100F357DC") NOCAPTURE;
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_CachedAssetRef_HasData(void*) __asm__("_ZN14CachedAssetRef7HasDataEv");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv") NOCAPTURE;
void Fn_Obj727868_C2EjPvRK(void*, u64, void*, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF3555C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x90];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x2F];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x70];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x60];
    u8 mUnk1CC;  // 0x1CC
    u8 mPad1CD[0x33];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x14];
    u64 mUnk218;  // 0x218
    u8 mUnk220;  // 0x220
};

void Fn_7100F3555C(ObjF3555C* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100F3555C");

// 0x7100F3555C
void Fn_7100F3555C(ObjF3555C* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x468];
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    At<u64>(loc8, 0x28) = v0;
    At<u64>(loc8, 0x30) = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 t4 = (u64)((u64)a1 & 0xFFFFFFFFull);
    Fn_Obj727868_C2EjPvRK(self, t4, a2, (loc8 + 0x28));
    u64 v2 = At<u64>(loc8, 0x30);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(loc8, 0x30);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    self->mUnk98 = 0x0;
    self->mUnk00 = G_71017C4880;
    u64 v6 = At<u64>(G_71013C2E70, 0);
    u64 v7 = At<u64>(G_71013C2E70, 0x8);
    u64 v8 = At<u64>(G_71013C2E70, 0x10);
    self->mUnkC8 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnkE8 = v7;
    self->mUnkF0 = v8;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = v6;
    self->mUnk1CC = 0x0;
    At<u64>(self, 0xF8) = 0x3F800000;
    At<u64>(self, 0x100) = 0x3F800000;
    Fn_memcpy((u8*)self + 0x1D0, (u8*)a2 + 0x30, 0x30);
    self->mUnk200 = 0x400;
    u64 v9 = At<u64>(a2, 0x28);
    Fn_7100F35770((u8*)self + 0x208, v9, (u8*)a2 + 0x8, (u8*)a2 + 0x18);
    self->mUnk220 = 0x0;
    f32 v10 = At<f32>(a2, 0x60);
    At<f32>(self, 0xF8) = v10;
    f32 v11 = At<f32>(a2, 0x64);
    At<f32>(self, 0xFC) = v11;
    f32 v12 = At<f32>(a2, 0x68);
    At<f32>(self, 0x100) = v12;
    Fn_AssetRef_Lock((u8*)self + 0x208);
    u64 r5 = Fn_CachedAssetRef_HasData((u8*)self + 0x208);
    if (!((((u32)r5 >> 0) & 1) == 0)) {
        u64 v13 = self->mUnk218;
        u32 v14 = At<u32>((void*)v13, 0x14);
        self->mUnk200 = v14;
    }
    Fn_7100185F04((loc8 + 0x28));
    u64 r7 = Fn_7100D9E630(0x0);
    At<u32>(loc8, 0x24) = (u32)r7;
    u64 r8 = Fn_7100F357DC((loc8 + 0x28), (loc8 + 0x24));
    u64 r9 = Fn_7100D9E620();
    Fn_7100289C90((loc8 + 0x0));
    Fn_7100157020(r8, (u64)(u32)r9, (u8*)self + 0x208, (loc8 + 0x0));
    u64 r12 = Fn_7100D9E5B0();
    new ((loc8 + 0x0)) Result(Fn_71001392A0((loc8 + 0x28), r12, 0x0, 0x0));
    u64 v15 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v16 = self->mUnkD0;
    u64 m17;
    if (v16 != v15) {
        self->mUnkD0 = v15;
        u64 m16;
        if (v16 == 0) {
            m16 = v16;
        } else {
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            ((void (*)(u64))v18)(v16);
            u64 v19 = At<u64>(loc8, 0x0);
            u64 m14;
            if (v19 == 0) {
                m14 = v19;
            } else {
                At<u64>(loc8, 0x0) = 0x0;
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x8);
                u64 r15 = ((u64 (*)(u64))v21)(v19);
                m14 = r15;
            }
            m16 = m14;
        }
        m17 = m16;
    } else {
        m17 = v16;
    }
    u64 v22 = self->mUnkD0;
    u64 r16 = Fn_7100D9E630(m17);
    u64 r17 = Fn_710084AC78(v22, (u64)(u32)r16);
    self->mUnkD8 = r17;
    Fn_NodePool_Clear((loc8 + 0x28));
}
