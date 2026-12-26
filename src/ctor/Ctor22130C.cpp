// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u32 G_71019DEC60 __asm__("g_71019DEC60");
extern u32 G_71019DEC6C __asm__("g_71019DEC6C");
void IsCandidate(void*, u64) __asm__("Fn_71001CBC40");
void Fn_710045AD40(u64, void*, u64) __asm__("Fn_710045AD40");
void FireConnection(void*, void*, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 SetTargetId45DB20(void*, void*, u64, f32, f32) __asm__("_Z17SetTargetId45DB20P17TargetOwner45DB20P11EntityWorldi");
Floats2f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj22130C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0xA8];
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u8 mPad168[0x10];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
};

void Fn_710022130C(Obj22130C* self, u8* a1) __asm__("Fn_710022130C");

// 0x710022130C
void Fn_710022130C(Obj22130C* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = self->mUnk164;
    if ((u32)(v0 + 1) != 0) {
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk178, 0xCEAFD99Cu);
        if (ent0) {
            u64 v2 = (u64)ent0;
            Fn_710045AD40(v2, a1, (u64)self->mUnk180);
            IsCandidate(a1, At<u64>(v2, 0x20));
        }
        u8* v9 = (u8*)self->mUnk20;
        u32 v10 = G_71019DEC6C;
        At<u32>(loc8, 0) = self->mUnk18;
        u64 v12 = At<u64>(v9, 0x38);
        At<u8>(loc8, 0x34) = 1;
        RawMemcpy(loc8 + 0x4, v12, 0x30);
        At<u64>(loc8, 0x38) = 0;
        At<void*>(loc8, 0x40) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v13 = (u8*)self->mUnk10;
        u64 v14 = (u64)(s32)At<u32>(v13, 0x30);
        if ((u32)v14 != 0) {
            u64 l0 = At<u64>(v13, 0x38);
            u64 l1 = v14 << 6;
            for (;;) {
                if (At<u32>(l0, 0) == v10) {
                    FireConnection(self, a1, l0, loc8 + 0x38, loc8);
                }
                u64 t9 = l1 - 0x40ull;
                if (l1 == 0x40ull) {
                    break;
                }
                l0 = (u64)l0 + 0x40;
                l1 = t9;
            }
        }
        u8* v17 = At<u8*>(loc8, 0x40);
        u32 m14;
        for (;;) {
            u32 t10 = __atomic_load_n(&At<u32>(v17, 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = t10 - 1;
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n(&At<u32>(v17, 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 == 0) {
                m14 = t11;
                break;
            }
        }
        if ((s32)m14 <= 0) {
            u64 v18 = At<u64>(loc8, 0x40);
            ((void (*)(u64))VtableEntry(v18, 0x8))(v18);
        }
        u8* v21 = (u8*)self->mUnk20;
        u32 v22 = G_71019DEC60;
        At<u32>(loc8, 0) = self->mUnk18;
        u64 v24 = At<u64>(v21, 0x38);
        At<u8>(loc8, 0x34) = 1;
        Floats2f r6 = RawMemcpy(loc8 + 0x4, v24, 0x30);
        At<u64>(loc8, 0x38) = 0;
        At<void*>(loc8, 0x40) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v25 = (u8*)self->mUnk10;
        u64 v26 = (u64)(s32)At<u32>(v25, 0x30);
        if ((u32)v26 != 0) {
            u64 l4 = At<u64>(v25, 0x38);
            u64 l5 = v26 << 6;
            for (;;) {
                if (At<u32>(l4, 0) == v22) {
                    FireConnection(self, a1, l4, loc8 + 0x38, loc8);
                }
                u64 t19 = l5 - 0x40ull;
                if (l5 == 0x40ull) {
                    break;
                }
                l4 = (u64)l4 + 0x40;
                l5 = t19;
            }
        }
        u8* v29 = At<u8*>(loc8, 0x40);
        u32 m26;
        for (;;) {
            u32 t20 = __atomic_load_n(&At<u32>(v29, 0x8), __ATOMIC_ACQUIRE);
            u32 t21 = t20 - 1;
            u32 t22 = t20;
            u32 t23 = (u32)!__atomic_compare_exchange_n(&At<u32>(v29, 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t23 == 0) {
                m26 = t21;
                break;
            }
        }
        if ((s32)m26 <= 0) {
            u64 v30 = At<u64>(loc8, 0x40);
            ((void (*)(u64))VtableEntry(v30, 0x8))(v30);
        }
        u64 v33 = self->mUnkA8;
        if (v33 != 0) {
            self->mUnkA8 = 0;
            ((void (*)(u64))VtableEntry(v33, 0x8))(v33);
        }
        u64 v36 = self->mUnkB0;
        if (v36 != 0) {
            self->mUnkB0 = 0;
            ((void (*)(u64))VtableEntry(v36, 0x8))(v36);
        }
        self->mUnk184 = 0;
        At<u64>(self, 0x18C) = 0;
        self->mUnk160 = 0xFFFFFFFF;
        At<u64>(self, 0x1B4) = 0;
        At<u64>(self, 0x1BC) = 0;
        SetTargetId45DB20(self, a1, 0xFFFFFFFF, JUNK_S(0), JUNK_S(1));
        self->mUnk178 = 0xFFFFFFFF;
        self->mUnk180 = 0xFFFFFFFF;
        u8* t24 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5D0ull);
        u8* v42 = At<u8*>(At<u8*>(t24, 0), 0x1A0);
        if (v42 != 0) {
            At<u32>(v42, 0x100) = 0xFFFFFFFF;
            At<u32>(v42, 0x213C) = 0;
        }
    }
}
