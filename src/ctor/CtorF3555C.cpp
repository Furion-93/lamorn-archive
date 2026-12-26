// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
extern u8 Vtable_71017C4880[] __asm__("g_71017C4880");
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0") NOCAPTURE;
void AddAsset(u64, u64, void*, void*) __asm__("Fn_7100157020") NOCAPTURE;
void InitNodePool(void*) __asm__("Fn_7100185F04") NOCAPTURE;
void Fn_7100289C90(void*) __asm__("Fn_7100289C90") NOCAPTURE;
u64 Fn_710084AC78(u64, u64) __asm__("Fn_710084AC78");
u64 Fn_7100D9E5B0() __asm__("Fn_7100D9E5B0");
u64 Fn_7100D9E620() __asm__("Fn_7100D9E620");
u64 Fn_7100D9E630(u64) __asm__("Fn_7100D9E630");
void Fn_7100F35770(void*, u64, void*, void*) __asm__("Fn_7100F35770");
u64 Fn_7100F357DC(void*, void*) __asm__("Fn_7100F357DC") NOCAPTURE;
void AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 CachedAssetRef_HasData(void*) __asm__("_ZN14CachedAssetRef7HasDataEv");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv") NOCAPTURE;
void Fn_Obj727868_C2EjPvRK(void*, u64, void*, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE") NOCAPTURE;
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF3555C {
    void* mUnk00;  // 0x00
    u8 mPad08[0x90];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x2F];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u8 mPad108[0x60];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x60];
    u8 mUnk1CC;  // 0x1CC
    u8 mPad1CD[0x33];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x14];
    u64 mUnk218;  // 0x218
    u8 mUnk220;  // 0x220
};

struct Arg2_F3555C {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x30];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

struct Arg3_F3555C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100F3555C(ObjF3555C* self, u64 a1, Arg2_F3555C* a2, Arg3_F3555C* a3) __asm__("Fn_7100F3555C");

// 0x7100F3555C
void Fn_7100F3555C(ObjF3555C* self, u64 a1, Arg2_F3555C* a2, Arg3_F3555C* a3) {
    alignas(8) u8 loc8[0x468];
    u64 v0 = a3->mUnk00;
    u64 v1 = a3->mUnk08;
    At<u64>(loc8, 0x28) = v0;
    At<u64>(loc8, 0x30) = v1;
    ADD_REF_COUNT(v1);
    Fn_Obj727868_C2EjPvRK(self, (u64)a1 & 0xFFFFFFFFull, a2, loc8 + 0x28);
    u8* v2 = At<u8*>(loc8, 0x30);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 == 0) {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= 0) {
        u64 v3 = At<u64>(loc8, 0x30);
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
    }
    self->mUnk98 = 0;
    self->mUnk00 = Vtable_71017C4880;
    u64 v6 = At<u64>(kEmptyBoundsC, 0);
    u64 v7 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v8 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnkC8 = 0;
    self->mUnk168 = 0;
    self->mUnkE8 = v7;
    self->mUnkF0 = v8;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = v6;
    self->mUnk1CC = 0;
    self->mUnkF8 = FloatBits(1.0f);
    self->mUnk100 = FloatBits(1.0f);
    RawMemcpy((u8*)self + 0x1D0, (u8*)a2 + 0x30, 0x30);
    self->mUnk200 = 0x400;
    Fn_7100F35770((u8*)self + 0x208, a2->mUnk28, (u8*)a2 + 0x8, (u8*)a2 + 0x18);
    self->mUnk220 = 0;
    At<f32>(self, 0xF8) = a2->mUnk60;
    At<f32>(self, 0xFC) = a2->mUnk64;
    At<f32>(self, 0x100) = a2->mUnk68;
    AssetRef_Lock((u8*)self + 0x208);
    u64 r5 = CachedAssetRef_HasData((u8*)self + 0x208);
    if (!((((u32)r5 >> 0) & 1) == 0)) {
        self->mUnk200 = At<u32>((u8*)self->mUnk218, 0x14);
    }
    InitNodePool(loc8 + 0x28);
    u64 r7 = Fn_7100D9E630(0);
    At<u32>(loc8, 0x24) = (u32)r7;
    u64 r8 = Fn_7100F357DC(loc8 + 0x28, loc8 + 0x24);
    u64 r9 = Fn_7100D9E620();
    Fn_7100289C90(loc8);
    AddAsset(r8, (u64)(u32)r9, (u8*)self + 0x208, loc8);
    u64 r12 = Fn_7100D9E5B0();
    new (loc8) Result(BuildBlock(loc8 + 0x28, r12, 0, 0));
    u64 v15 = At<u64>(loc8, 0);
    At<u64>(loc8, 0) = 0;
    u64 v16 = self->mUnkD0;
    u64 m17;
    if (v16 != v15) {
        self->mUnkD0 = v15;
        u64 m16;
        if (v16 == 0) {
            m16 = v16;
        } else {
            ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
            u64 v19 = At<u64>(loc8, 0);
            u64 m14;
            if (v19 == 0) {
                m14 = v19;
            } else {
                At<u64>(loc8, 0) = 0;
                u64 r15 = ((u64 (*)(u64))VtableEntry(v19, 0x8))(v19);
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
    Fn_NodePool_Clear(loc8 + 0x28);
}
