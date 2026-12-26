// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// M: equiv.py 100 % / 98 %, 0 different, no notes.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Floats4f Fn_7100F275A0(void*, u64, u64) __asm__("Fn_7100F275A0");
void Free(u64) __asm__("_Z4FreePv");
void ConstructString(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj10E866C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

struct Arg1_10E866C {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

void Fn_71010E866C(Obj10E866C* self, Arg1_10E866C* a1) __asm__("Fn_71010E866C");

// 0x71010E866C
void Fn_71010E866C(Obj10E866C* self, Arg1_10E866C* a1) {
    alignas(8) u8 loc8[0x78];
    ConstructString((loc8 + 0), self->mUnk08, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x8, (loc8 + 0));
    u8* v1 = At<u8*>(loc8, 0x8);
    if (v1 != 0) {
        u32 m2;  // cold
        u32 t0 = __atomic_fetch_sub((u32*)(v1 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        m2 = (u32)(t0 != 1);  // cold
        if (m2 == 0) {  // cold
            Free(At<u64>(loc8, 0x8));  // cold
        }
    }
    u64 v3 = (u64)(s32)self->mUnk30;
    Floats4f r3 = Fn_7100F275A0((u8*)a1 + 0x20, v3, 0);
    if (!((s32)self->mUnk30 < (s32)1)) {
        u64 v5 = At<u64>(gNullOwner, 0);  // warm 1
        f32 l0 = r3.f0;  // warm 1
        f32 l1 = r3.f1;  // warm 1
        f32 l2 = r3.f2;  // warm 1
        f32 l3 = r3.f3;  // warm 1
        u64 l4 = 0;  // warm 1
        u64 l5 = 0;  // warm 1
        for (;;) {  // warm 1
            u8* t5 = (u8*)((u64)((u8*)self->mUnk38) + (l5 << 4));
            u64 v7 = At<u64>(t5, 0);
            u64 m8;
            u64 m7;
            if (v7 == 0) {
                m8 = 0;
                m7 = v5;
            } else {
                new ((loc8 + 0)) Result(((Result (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x20)))(v7));
                u64 v10 = At<u64>(loc8, 0);
                u64 v11 = At<u64>(loc8, 0x8);
                At<u64>(loc8, 0) = 0;
                At<u64>(loc8, 0x8) = v5;
                m8 = v10;
                m7 = v11;
            }
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 1, __ATOMIC_ACQ_REL);
            u64 v12 = a1->mUnk38;
            u8* t10 = (u8*)((u64)(v12 + (l5 << 4)));
            u64 v13 = At<u64>(t10, 0);
            u64 m16;
            if (v13 == m8) {
                m16 = m7;
            } else {
                u8* v14 = At<u8*>(t10, 0x8);
                u32 m12;
                u32 t12 = __atomic_sub_fetch((u32*)(v14 + 0x8), 1, __ATOMIC_ACQ_REL);
                m12 = t12;
                if ((s32)m12 <= 0) {
                    u64 v15 = At<u64>(t10, 0x8);
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v15, 0), 0x8)))(v15);
                }
                At<u64>(t10, 0) = m8;
                At<u64>(t10, 0x8) = m7;
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 1, __ATOMIC_ACQ_REL);
                m16 = v5;
            }
            u32 m20;
            u32 t20 = __atomic_sub_fetch((u32*)((u8*)m16 + 0x8), 1, __ATOMIC_ACQ_REL);
            m20 = t20;
            if ((s32)m20 <= 0) {
                ((void (*)(u64))(At<u64>(At<u8*>((void*)m16, 0), 0x8)))(m16);  // cold
            }
            if (v7 != 0) {
                u8* v20 = At<u8*>(loc8, 0x8);
                u32 m22;
                u32 t24 = __atomic_sub_fetch((u32*)(v20 + 0x8), 1, __ATOMIC_ACQ_REL);
                m22 = t24;
                if ((s32)m22 <= 0) {
                    u64 v21 = At<u64>(loc8, 0x8);  // cold
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v21, 0), 0x8)))(v21);  // cold
                }
            }
            u64 v24 = (u64)(s32)self->mUnk30;
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v24) {
                l5 = (u64)((u64)l5 + 0x1);
                continue;
            }
            break;
        }
    }
}
