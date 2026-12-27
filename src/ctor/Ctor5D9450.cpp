// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 kNoParam[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u32 G_71019EB7FC __asm__("g_71019EB7FC");
extern ENGINE_API u8 G_71019EB808[] __asm__("g_71019EB808");
u64 FindFilteredLink29F1D0(u64, void*) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Get2A65D0(u64, u64) __asm__("_Z9Get2A65D0P9Obj2A65D0m");
void Init5D9718(u64, u64, u64, u64, f32, f32) __asm__("_Z10Init5D9718P9Obj5D9718mmmmmmmffffffff");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5D9450 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
};

void Fn_71005D9450(Obj5D9450* self, u64 a1) __asm__("Fn_71005D9450");

// 0x71005D9450
void Fn_71005D9450(Obj5D9450* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u8* v0 = (u8*)self->mUnk20;
    At<u32>(loc8, 0) = 0xFFFFFFFF;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0 = v1 == t0 ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0);
            if (v4 == 0xF29B7124u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)((u64)l0 + 0x4);
            l1 = t7;
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>((void*)m11, 0), 0xF29B7124u);
    if (ent0) {
        u32 v14 = At<u32>((u8*)((u64)ent0), 0x164);
        At<u32>(loc8, 0) = v14;
    }
    u64 r2 = FindFilteredLink29F1D0(a1, (loc8 + 0));
    if (r2 != 0) {
        Init5D9718(r2, a1, JUNK_X(2), JUNK_X(3), JUNK_S(0), JUNK_S(1));
        u8* v15 = At<u8*>((void*)r2, 0x20);
        void* m45 = v15 != 0 ? v15 + 0x18 : kNoParam;
        u32 v16 = At<u32>((void*)m45, 0);
        self->mUnkC8 = v16;
        u64 v17 = At<u64>((void*)r2, 0x2C4);
        u64 v18 = At<u64>((void*)r2, 0x2CC);
        self->mUnkDC = At<u32>((void*)r2, 0x2D4);
        At<u64>(self, 0xD4) = v18;
        At<u64>(self, 0xCC) = v17;
        u32 v20 = (u32)At<u16>((void*)r2, 0x2D8);
        if (((v20 >> 2) & 1) == 0) {
            u8* v21 = (u8*)self->mUnk20;
            u32 v22 = G_71019EB7FC;
            At<u32>(loc8, 0) = self->mUnk18;
            u64 v24 = At<u64>(v21, 0x38);
            At<u8>(loc8, 0x34) = 1;
            RawMemcpy((loc8 + 0x4), v24, 0x30);
            At<u64>(loc8, 0x38) = 0;
            At<void*>(loc8, 0x40) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            u8* v25 = (u8*)self->mUnk10;
            u64 v26 = (u64)(s32)At<u32>(v25, 0x30);
            if ((u32)v26 != 0) {
                u64 l2 = At<u64>(v25, 0x38);
                u64 l3 = v26 << 6;
                for (;;) {
                    u32 v28 = At<u32>((void*)l2, 0);
                    if (v28 == v22) {
                        FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0));
                    }
                    u64 t17 = l3 - 0x40ull;
                    if (l3 == 0x40ull) {
                        break;
                    }
                    l2 = (u64)((u64)l2 + 0x40);
                    l3 = t17;
                }
            }
            u8* v29 = At<u8*>(loc8, 0x40);
            u32 m51;
            for (;;) {
                u32 t18 = __atomic_load_n((u32*)(v29 + 0x8), __ATOMIC_ACQUIRE);
                u32 t19 = (u32)(t18 - 1);
                u32 t20 = t18;
                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)(v29 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t21 == 0) {
                    m51 = t19;
                    break;
                }
            }
            if (!((s32)m51 > 0)) {
                u64 v30 = At<u64>(loc8, 0x40);
                u64 v32 = (u64)VtableEntry(v30, 0x8);
                ((void (*)(u64))v32)(v30);
            }
        } else {
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, self->mUnkC0, 0xF29B7124u);
            if (ent1) {
                u64 r8 = Get2A65D0((u64)ent1, a1);
                if ((((u32)r8 >> 0) & 1) != 0) {
                    u8* v39 = (u8*)self->mUnk20;
                    u32 v40 = At<u32>(G_71019EB808, 0);
                    At<u32>(loc8, 0) = self->mUnk18;
                    u64 v42 = At<u64>(v39, 0x38);
                    At<u8>(loc8, 0x34) = 1;
                    RawMemcpy((loc8 + 0x4), v42, 0x30);
                    At<u64>(loc8, 0x38) = 0;
                    At<void*>(loc8, 0x40) = kEmptyOwner;
                    ADD_REF_COUNT(kEmptyOwner);
                    u8* v43 = (u8*)self->mUnk10;
                    u64 v44 = (u64)(s32)At<u32>(v43, 0x30);
                    if ((u32)v44 != 0) {
                        u64 l4 = At<u64>(v43, 0x38);
                        u64 l5 = v44 << 6;
                        for (;;) {
                            if (At<u32>((void*)l4, 0) == v40) {
                                FireConnection(self, a1, l4, (loc8 + 0x38), (loc8 + 0));
                            }
                            u64 t31 = l5 - 0x40ull;
                            if (l5 == 0x40ull) {
                                break;
                            }
                            l4 = (u64)((u64)l4 + 0x40);
                            l5 = t31;
                        }
                    }
                    u8* v47 = At<u8*>(loc8, 0x40);
                    u32 m57;
                    for (;;) {
                        u32 t32 = __atomic_load_n((u32*)(v47 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t33 = (u32)(t32 - 1);
                        u32 t34 = t32;
                        u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)(v47 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t35 == 0) {
                            m57 = t33;
                            break;
                        }
                    }
                    if (!((s32)m57 > 0)) {
                        u64 v48 = At<u64>(loc8, 0x40);
                        ((void (*)(u64))(At<u64>(At<u8*>((void*)v48, 0), 0x8)))(v48);
                    }
                }
            }
        }
    }
}
