// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017D2D58[] __asm__("g_71017D2D58");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_FireConnection(void*, u64, u64, void*,
                       void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj3DD2C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Fn_710003DD2C(Obj3DD2C* self, u64 a1, u32 a2, f32 f0) __asm__("Fn_710003DD2C");

// 0x710003DD2C
void Fn_710003DD2C(Obj3DD2C* self, u64 a1, u32 a2, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk40;
    if (v0 != 0) {
        u32 v1 = self->mUnk38;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>(l2, 0x18);
            u64 v3 = At<u64>(l2, 0x20);
            u64 v4 = At<u64>(l2, 0x28);
            u64 t0 = (u64)(v2 + (u64)((s64)v4 >> 1));
            u64 m0;
            if ((((u32)v4 >> 0) & 1) == 0) {
                m0 = v3;
            } else {
                u64 t1 = (u64)((u8*)At<u64>(t0, 0)) + v3;
                m0 = At<u64>(t1, 0);
            }
            u64 v7 = At<u64>(l2, 0x10);
            f32 r0 = ((f32 (*)(u64, u64, u32, u32))m0)(t0, a1, (u64)(u32)a2, (u64)v1);
            if (v7 == 0) {
                break;
            }
            l0 = r0;
            l1 = 0;
            l2 = v7;
        }
    }
    u32 t2 = (u32)a2 - 1;
    if (!(t2 > 5)) {
        if (!((((0x2Fu >> (t2 & 31)) >> 0) & 1) == 0)) {
            u64 t4 = (u64)(G_71017D2D58) + ((u64)(s32)t2 << 3);
            u32 v10 = At<u32>(At<u64>(t4, 0), 0);
            u32 v11 = self->mUnk18;
            u64 v12 = At<u64>(self->mUnk20, 0x38);
            At<u32>(loc8, 0) = v11;
            At<u8>(loc8, 0x34) = 1;
            Fn_memcpy(loc8 + 0x4, v12, 0x30);
            At<u64>(loc8, 0x38) = 0;
            At<void*>(loc8, 0x40) = kEmptyOwner;
            for (;;) {
                u32 t5 = __atomic_load_n(&At<u32>(kEmptyOwner, 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = t5 + 1;
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(kEmptyOwner, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 == 0) {
                    break;
                }
            }
            u64 v13 = self->mUnk10;
            u64 v14 = (u64)(s32)At<u32>(v13, 0x30);
            if ((u32)v14 != 0) {
                u64 v15 = At<u64>(v13, 0x38);
                u64 l3 = v15;
                u64 l4 = v14 << 6;
                for (;;) {
                    if (At<u32>(l3, 0) == v10) {
                        Fn_FireConnection(self, a1, l3, loc8 + 0x38, loc8);
                    }
                    u64 t10 = l4 - 0x40ull;
                    if (l4 == 0x40ull) {
                        break;
                    }
                    l3 = (u64)l3 + 0x40;
                    l4 = t10;
                }
            }
            u64 v17 = At<u64>(loc8, 0x40);
            u32 m22;
            for (;;) {
                u32 t11 = __atomic_load_n(&At<u32>(v17, 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = t11 - 1;
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n(&At<u32>(v17, 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 == 0) {
                    m22 = t12;
                    break;
                }
            }
            if ((s32)m22 <= 0) {
                u64 v18 = At<u64>(loc8, 0x40);
                ((void (*)(u64))VtableEntry(v18, 0x8))(v18);
            }
        }
    }
}
