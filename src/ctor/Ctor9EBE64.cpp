// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C2A38[] __asm__("g_71017C2A38");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100275120(void*, void*) __asm__("Fn_7100275120");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_71009EC0F4(void*, u64) __asm__("Fn_71009EC0F4");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void ReserveHeapPodElems5DA3D8(u64, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9EBE64 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
    u8 mUnk65;  // 0x65
};

void Init9EBE64(Obj9EBE64* self, u8* a1);

// 0x71009EBE64
void Init9EBE64(Obj9EBE64* self, u8* a1) {
    alignas(8) u8 loc8[0x178];
    GuidRefOwner_ResolveHandles(self, a1);
    if (((u32)self->mUnk65) == 0) {
        u8* v1 = (u8*)self->mUnk10;
        At<u64>(loc8, 0x160) = 0;
        At<u32>(loc8, 0x158) = 0xDCAEE159;
        At<void*>(loc8, 0x148) = self;
        At<void*>(loc8, 0x150) = (u8*)a1 + 0x38;
        At<u64>(loc8, 0x170) = 0;
        At<void*>(loc8, 0x138) = (u8*)a1 + 0x38;
        At<void*>(loc8, 0x140) = v1 + 0x40;
        At<u32>(loc8, 0x168) = 0x9042A665;
        u64 r1 = AllocTagged(0x40, kAllocTag, 0);
        At<u64>((void*)r1, 0x38) = 0;
        At<u32>((void*)r1, 0x8) = 1;
        At<u64>((void*)r1, 0x10) = 0;
        At<void*>((void*)r1, 0) = Vtable_71017C2A38;
        At<u64>((void*)r1, 0x18) = 0;
        At<u64>((void*)r1, 0x20) = 0;
        At<u64>((void*)r1, 0x28) = 0;
        At<u64>((void*)r1, 0x30) = 0;
        u64 v2 = self->mUnk38;
        u64 m16;
        if (v2 == (u64)((u8*)r1 + 0x10)) {
            m16 = r1;
        } else {
            u8* v3 = (u8*)self->mUnk40;
            u32 m1;
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)(v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 - 1);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 == 0) {
                    m1 = t1;
                    break;
                }
            }
            if ((s32)m1 <= 0) {
                u64 v4 = self->mUnk40;  // cold
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x8)))(v4);  // cold
            }
            At<void*>(self, 0x38) = (u8*)r1 + 0x10;
            self->mUnk40 = r1;
            __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
            m16 = (u64)kEmptyOwner;
        }
        u32 m20;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)m16 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 - 1);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m16 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 == 0) {
                m20 = t9;
                break;
            }
        }
        if ((s32)m20 <= 0) {
            ((void (*)(u64))(At<u64>(At<u8*>((void*)m16, 0), 0x8)))(m16);
        }
        u64 v9 = self->mUnk38;
        new ((loc8 + 0xD0)) Result(Fn_71007195F0((loc8 + 0x138)));
        u8* v10 = At<u8*>(loc8, 0x140);
        u64 v11 = (u64)(s32)At<u32>(v10, 0x10);
        u64 v12 = At<u64>(v10, 0x18);
        At<u8>(loc8, 0x98) = 0;
        At<u32>(loc8, 0xA0) = 0xFFFFFFFF;
        At<u64>(loc8, 0xA8) = 0;
        At<u64>(loc8, 0xB0) = 0;
        At<u32>(loc8, 0xC8) = 0xFFFFFFFF;
        u64 t12 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x30u);
        At<u64>(loc8, 0xB8) = 0;
        At<u64>(loc8, 0xC0) = 0;
        At<u64>(loc8, 0x68) = t12;
        At<u64>(loc8, 0x70) = t12;
        At<void*>(loc8, 0x78) = (loc8 + 0x138);
        u64 r5 = Fn_7100275120((loc8 + 0xD0), (loc8 + 0x68));
        ReserveHeapPodElems5DA3D8(v9, r5);
        Fn_71009EC0F4((u8*)v9 + 0x10, r5);
        new ((loc8 + 0)) Result(Fn_71007195F0((loc8 + 0x138)));
        if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
            for (;;) {
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(loc8, 0x60), 0xECDCE2E3u);
                if (ent0) {
                    u8* v16 = (u8*)((u64)ent0);
                    if (((u32)At<u8>(v16, 0x4C)) == 0) {
                        if (!((u32)(At<u32>(v16, 0x48) + 1) != 0)) {
                            At<u32>(v16, 0x48) = self->mUnk18;
                            u32 v24 = self->mUnk60;
                            u32 t17 = (u32)(v24 + 1);
                            self->mUnk60 = t17;
                        }
                    }
                }
                Advance(At<u64>(loc8, 0x10), (loc8 + 0), At<u64>(loc8, 0x8), (loc8 + 0x18));
                if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
                    break;
                }
            }
        }
    }
    if (self->mUnk60 == 0) {
        self->mUnk64 = 1;
    }
}
