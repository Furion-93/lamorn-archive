// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 Vtable_71013A5F9E[] __asm__("g_71013A5F9E");  // "Electrocuted"
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_71006DB0F0(void*, void*, u64) __asm__("Fn_71006DB0F0") NOCAPTURE;
void FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
Pair2 Fn_FireConnection(void*, u64, u64, void*,
                        void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjAC2E5C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u16 mUnkC8;  // 0xC8
    u8 mUnkCA;  // 0xCA
};

void Fn_7100AC2E5C(ObjAC2E5C* self, u64 a1) __asm__("Fn_7100AC2E5C");

// 0x7100AC2E5C
void Fn_7100AC2E5C(ObjAC2E5C* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnkA0;
    self->mUnkCA = 0;
    self->mUnkC8 = 0;
    self->mUnkC0 = 0;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m23 = 0;
    } else {
        u64 m15;
        u64 m7;
        u64 v1 = (u64)ent0;
        u8* v4 = At<u8*>((void*)v1, 0);
        Pair2 p0 = ((Pair2 (*)(u64))At<u64>(v4, 0x10))(v1);
        u64 y0 = p0.y;
        u64 m0 = (u32)p0.x != 0xBCA078F7u ? 0 : v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u32 v7 = (u32)At<u8>((u8*)self->mUnk30, 0x730);
    if (v7 != 0) {
        u8* v8 = At<u8*>((void*)m31, 0x2E8);
        u8* v9 = At<u8*>(v8, 0);
        At<void*>(loc8, 0) = Vtable_71013A5F9E;
        At<u64>(loc8, 0x8) = 0;
        At<u64>(loc8, 0x10) = 0xC;
        Pair2 p1 = Fn_71006DB0F0((u8*)self + 0xCC, (loc8 + 0), At<u64>(v9, 0x8));
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u8* v11 = At<u8*>(loc8, 0x8);
        if (v11 != 0) {
            u32 m35;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)(v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 - 1);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(v11 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 == 0) {
                    m35 = (u32)(t4 != 1);
                    break;
                }
            }
            if (m35 == 0) {
                u64 v12 = At<u64>(loc8, 0x8);
                if (v12 != 0) {
                    u8* v13 = At<u8*>(G_710182C348, 0x10);
                    u64 v14 = At<u64>(G_710182C348, 0);
                    u8* t11 = (u8*)((u64)(v13) + (((v12 - v14) >> 17) & 0x7FFFFFFFFFF8ull));
                    u64 v15 = At<u64>(t11, 0);
                    u64 v16 = At<u64>(G_710182C348, 0x20);
                    u64 t12 = (u64)((v15 == 0) ? v16 : v15);
                    u64 m41;
                    if (t12 == 0) {
                        m41 = v12;
                    } else {
                        Pair2 p2 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t12, 0), 0x30)))(t12, v12);
                        u64 r2 = p2.x;
                        m41 = p2.y;
                    }
                }
            }
        }
    }
    u32 v19 = self->mUnkB8;
    if (!((u32)(v19 + 1) == 0)) {
        FinishAudioSlot((u8*)self + 0xB8);
        self->mUnkB8 = 0xFFFFFFFF;
    }
    u8* v20 = (u8*)self->mUnk20;
    At<u32>(loc8, 0) = self->mUnk18;
    u64 v22 = At<u64>(v20, 0x38);
    At<u8>(loc8, 0x34) = 1;
    Floats4f r4 = Fn_memcpy((loc8 + 0x4), v22, 0x30);
    At<u64>(loc8, 0x38) = 0;
    At<void*>(loc8, 0x40) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u8* v23 = (u8*)self->mUnk10;
    u64 v24 = (u64)(s32)At<u32>(v23, 0x30);
    if ((u32)v24 != 0) {
        f32 l0 = r4.f0;
        f32 l1 = r4.f1;
        f32 l2 = r4.f2;
        f32 l3 = r4.f3;
        u64 l4 = 0;
        u64 l5 = At<u64>(v23, 0x38);
        u64 l6 = v24 << 6;
        for (;;) {
            u32 v26 = At<u32>((void*)l5, 0);
            u64 m79;
            if (v26 != 0x8FC98AA8u) {
                m79 = l4;
            } else {
                Pair2 p5 = Fn_FireConnection(self, a1, l5, (loc8 + 0x38), (loc8 + 0));
                u64 r5 = p5.x;
                m79 = p5.y;
            }
            u64 t18 = l6 - 0x40ull;
            if (l6 == 0x40ull) {
                break;
            }
            l4 = m79;
            l5 = (u64)(u8*)l5 + 0x40;
            l6 = t18;
        }
    }
    u8* v27 = At<u8*>(loc8, 0x40);
    u32 m93;
    for (;;) {
        u32 t19 = __atomic_load_n((u32*)(v27 + 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = (u32)(t19 - 1);
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)(v27 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 == 0) {
            m93 = t20;
            break;
        }
    }
    if ((s32)m93 <= 0) {
        u64 v28 = At<u64>(loc8, 0x40);
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v28, 0), 0x8)))(v28);
    }
}
