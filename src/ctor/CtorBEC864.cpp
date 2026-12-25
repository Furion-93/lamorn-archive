// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE80C[] __asm__("g_71013BE80C");
extern u8 G_71013BEAF0[] __asm__("g_71013BEAF0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71003EB108(void*, u64, u64) __asm__("Fn_71003EB108");
void Fn_710040ACA8(void*, u64) __asm__("Fn_710040ACA8");
void Fn_710051C034(void*, u64) __asm__("Fn_710051C034");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_RemoveSlotEntry(u64, u32, u32) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
f32 Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct ObjBEC864 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x54F];
    u32 mUnk630;  // 0x630
    u8 mPad634[0x14];
    f32 mUnk648;  // 0x648
    u8 mUnk64C;  // 0x64C
};

u64 InitBEC864(ObjBEC864* self, u64 a1);

// 0x7100BEC864
u64 InitBEC864(ObjBEC864* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    void* m77;
    if (t0 != 0xD8u) {
        u32 v1 = (u32)self->mUnkE0;
        if (v1 != 0) {
            u64 v2 = self->mUnkC8;
            if (!(v2 == 0)) {
                u32 v3 = self->mUnkD8;
                u32 v4 = self->mUnkDC;
                Fn_RemoveSlotEntry(v2, (u64)v3, (u64)v4);
            }
            u64 v5 = self->mUnkD0;
            u32 m7;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m7 = t2;
                    break;
                }
            }
            if (!((s32)m7 > (s32)0x0u)) {
                u64 v6 = self->mUnkD0;
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x8);
                ((void (*)(u64))v8)(v6);
            }
        }
        u64 v9 = self->mUnk88;
        self->mUnkE0 = 0x0;
        if (v9 != 0) {
            self->mUnk88 = 0x0;
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
        }
        Fn_710051C034((u8*)self + 0xE8, a1);
        m77 = G_71013BE80C;
    } else {
        Fn_710040ACA8(self, a1);
        u64 v12 = self->mUnk20;
        u64 v13 = At<u64>((void*)v12, 0xD0);
        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xC8);
        u64 m37;
        if ((u32)v14 == 0) {
            u64 t5 = (u64)(v13 + (v14 << 2));  // cold
            u64 m26;  // cold
            if (v13 != t5) {  // cold
                u64 v15 = At<u64>((void*)v12, 0xB0);
                u64 t6 = (u64)(v13 - v13);
                u64 t7 = (u64)(v15 + t6);
                m26 = t7;
            } else {  // cold
                m26 = (u64)(u64)G_71013CE3C0;
            }
            m37 = m26;  // cold
        } else {
            u64 t8 = (u64)(v14 << 2);
            u64 m30;
            u64 l0 = v13;
            u64 l1 = t8;
            for (;;) {
                u32 v16 = At<u32>((void*)l0, 0x0);
                if (v16 == 0xFBBDACDu) {
                    u64 t9 = (u64)&((f32*)(v13))[v14];
                    if (l0 != t9) {
                        u64 v17 = At<u64>((void*)v12, 0xB0);
                        u64 t10 = (u64)(l0 - v13);
                        u64 t11 = (u64)(v17 + t10);
                        m30 = t11;
                        break;
                    } else {
                        m30 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 t12 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t12;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m30 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m37 = m30;
        }
        u32 v18 = At<u32>((void*)m37, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v18, 0xFBBDACDu);
        if (ent0) {
            u64 v19 = (u64)ent0;
            Fn_71003EB108((u8*)self + 0xE8, a1, v19);
        }
        m77 = G_71013BEAF0;
    }
    u64 v24 = self->mUnk20;
    u32 v25 = At<u32>((void*)m77, 0x0);
    u32 v26 = self->mUnk18;
    At<u32>(frame, 0x8) = v26;
    u64 v27 = At<u64>((void*)v24, 0x38);
    At<u8>(frame, 0x3C) = 0x1;
    f32 r7 = Fn_memcpy((frame + 0xC), v27, 0x30);
    At<u64>(frame, 0x40) = 0x0;
    At<void*>(frame, 0x48) = G_7101825338;
    for (;;) {
        u32 t17 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t18 = (u32)(t17 + 0x1u);
        u32 t19 = t17;
        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t20 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v28 = self->mUnk10;
    u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x30);
    if (!((u32)v29 == 0)) {
        u64 v30 = At<u64>((void*)v28, 0x38);
        u64 t21 = (u64)(v29 << 6);
        f32 l2 = r7;
        u64 l3 = v30;
        u64 l4 = t21;
        for (;;) {
            u32 v31 = At<u32>((void*)l3, 0x0);
            if (v31 == v25) {
                Fn_FireConnection(self, a1, l3, (frame + 0x40), (frame + 0x8));
            }
            u64 t22 = (u64)(l4 - 0x40ull);
            if (l4 != 0x40ull) {
                u64 nl3 = (u64)((u64)l3 + 0x40);
                u64 nl4 = t22;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v32 = At<u64>(frame, 0x48);
    u32 m85;
    for (;;) {
        u32 t23 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
        u32 t24 = (u32)(t23 - 0x1u);
        u32 t25 = t23;
        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t26 != 0) {
            continue;
        } else {
            m85 = t24;
            break;
        }
    }
    if ((s32)m85 <= (s32)0x0u) {
        u64 v33 = At<u64>(frame, 0x48);
        u64 v34 = At<u64>((void*)v33, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x8);
        ((void (*)(u64))v35)(v33);
    }
    u32 v36 = (u32)self->mUnk1C;
    u32 t27 = (u32)(v36 & 0xF8u);
    u32 m92;
    if (t27 != 0xD8u) {
        m92 = 0x0;
    } else {
        f32 v37 = self->mUnk648;
        u32 m89;
        if (v37 > 0.0f) {
            m89 = 0x1;
        } else {
            u32 v38 = (u32)self->mUnk64C;
            u32 m87;
            if (v38 != 0) {
                m87 = 0x1;
            } else {
                u32 v39 = self->mUnk630;
                u32 t28 = (u32)((v39 != 0x0u) ? 1 : 0);
                m87 = t28;
            }
            m89 = m87;
        }
        m92 = m89;
    }
    u64 v40 = self->mUnk48;
    if (v40 == 0) {
        return v40;
    } else {
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x10);
        return ((u64 (*)(u64, void*, u32, u64, f32))v42)(v40, (u8*)self + 0x40, (u64)m92, v42, JUNK_S(0));
    }
}
