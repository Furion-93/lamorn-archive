// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017CAD98[] __asm__("g_71017CAD98");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71018ECDC4 __asm__("g_71018ECDC4");
Result Fn_710057C648(void*) __asm__("Fn_710057C648");
u64 Fn_710057C66C(u64, void*, u64) __asm__("Fn_710057C66C");
u64 Fn_7100751C60(u64) __asm__("Fn_7100751C60");
u64 Fn_7100751EB8(void*, void*, u64) __asm__("Fn_7100751EB8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj57C3C8 {
    u8 mPad00[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8C];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0xBE];
    u8 mUnk20E;  // 0x20E
};

void Init57C3C8(Obj57C3C8* self, u8* a1, u8* a2);

// 0x710057C3C8
void Init57C3C8(Obj57C3C8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    if (((u32)self->mUnk20E) != 0) {
        if (self->mUnk140 == 0) {
            u32 v2 = self->mUnkA8;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v2);
            if (!ent0) {
                m3 = 0;  // cold
            } else {
                u64 m1;
                u64 m0;
                m0 = (u64)ent0;
                m1 = m0;
                m3 = m1;
            }
            m6 = m3;
            u64 r0 = Fn_7100751C60(m6);
            if (r0 != 0) {
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, self->mUnkB0, 0x949E5BBEu);
                if (ent1) {
                    u64 v7 = (u64)ent1;
                    u64 r2 = ((u64 (*)(void*))VtableEntry(a2, 0x110))(a2);
                    u8* r3 = (u8*)Fn_710057C66C(r0, a1, r2);
                    if (r3 != 0) {
                        new ((frame + 0)) Result(Fn_710057C648(r3 + 0x88));
                        u32 v14 = (u32)At<u8>(frame, 0);
                        u64 v15 = G_7101822E08;
                        u64 m17;
                        u64 m16;
                        if (v14 == 0) {
                            ADD_REF_COUNT(v15);
                            m17 = 0;
                            m16 = v15;
                        } else {
                            u64 v16 = At<u64>(frame, 0x8);
                            At<u8>(frame, 0) = 0;
                            u64 m13;
                            u64 m12;
                            if (v16 == 0) {
                                ADD_REF_COUNT(v15);
                                m13 = 0;
                                m12 = v15;
                            } else {
                                u64 r5 = AllocTagged(0x18, kAllocTag, 0);
                                At<u32>((void*)r5, 0x8) = 1;
                                At<void*>((void*)r5, 0) = Vtable_71017CAD98;
                                At<u64>((void*)r5, 0x10) = v16;
                                m13 = v16;
                                m12 = r5;
                            }
                            m17 = m13;
                            m16 = m12;
                        }
                        u64 v17 = self->mUnk140;
                        u64 m24;
                        if (v17 == m17) {
                            m24 = m16;
                        } else {
                            u8* v18 = (u8*)self->mUnk148;
                            u32 m21;
                            for (;;) {
                                u32 t16 = __atomic_load_n((u32*)(v18 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t17 = (u32)(t16 - 1);
                                u32 t18 = t16;
                                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(v18 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t19 == 0) {
                                    m21 = t17;
                                    break;
                                }
                            }
                            if (!((s32)m21 > 0)) {
                                u64 v19 = self->mUnk148;
                                ((void (*)(u64))(At<u64>(At<u8*>((void*)v19, 0), 0x8)))(v19);
                            }
                            self->mUnk140 = m17;
                            self->mUnk148 = m16;
                            ADD_REF_COUNT(v15);
                            m24 = v15;
                        }
                        u32 m28;
                        for (;;) {
                            u32 t24 = __atomic_load_n((u32*)((u8*)m24 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t25 = (u32)(t24 - 1);
                            u32 t26 = t24;
                            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m24 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t27 == 0) {
                                m28 = t25;
                                break;
                            }
                        }
                        if (!((s32)m28 > 0)) {
                            ((void (*)(u64))(At<u64>(At<u8*>((void*)m24, 0), 0x8)))(m24);
                        }
                        if (((u32)At<u8>(frame, 0)) != 0) {
                            u64 v25 = At<u64>(frame, 0x8);
                            if (v25 != 0) {
                                ((void (*)(u64))(At<u64>(At<u8*>((void*)v25, 0), 0x8)))(v25);
                            }
                        }
                        if (self->mUnk140 != 0) {
                            u64 r9 = Fn_7100751EB8(self, (u8*)a1 + 0x38, (u64)G_71018ECDC4);
                            if (r9 != 0) {
                                u64 v30 = self->mUnk140;
                                u64 v32 = (u64)VtableEntry(v30, 0x20);
                                ((void (*)(u64, u64, void*))v32)(v30, r9, a1);
                            }
                        }
                    }
                }
            }
        }
    }
}
