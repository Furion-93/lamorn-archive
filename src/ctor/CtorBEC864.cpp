// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013BE80C[] __asm__("g_71013BE80C");
extern u8 G_71013BEAF0[] __asm__("g_71013BEAF0");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71003EB108(void*, u64, u64) __asm__("Fn_71003EB108");
void Fn_710040ACA8(void*, u64) __asm__("Fn_710040ACA8");
void Fn_710051C034(void*, u64) __asm__("Fn_710051C034");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RemoveSlotEntry(u64, u32, u32) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
f32 RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct ObjBEC864 {
    u8 mPad00[0x10];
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
    u32 v0 = self->mUnk1C;
    void* m77;
    if ((v0 & 0xF8u) != 0xD8u) {
        if (self->mUnkE0 != 0) {
            u64 v2 = self->mUnkC8;
            if (v2 != 0) {
                u32 v4 = self->mUnkDC;
                RemoveSlotEntry(v2, (u64)self->mUnkD8, (u64)v4);
            }
            u8* v5 = (u8*)self->mUnkD0;
            u32 m7;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 == 0) {
                    m7 = t2;
                    break;
                }
            }
            if ((s32)m7 <= 0) {
                u64 v6 = self->mUnkD0;
                u64 v8 = (u64)VtableEntry(v6, 0x8);
                ((void (*)(u64))v8)(v6);
            }
        }
        u64 v9 = self->mUnk88;
        self->mUnkE0 = 0;
        if (v9 != 0) {
            self->mUnk88 = 0;
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
        }
        Fn_710051C034((u8*)self + 0xE8, a1);
        m77 = G_71013BE80C;
    } else {
        Fn_710040ACA8(self, a1);
        u8* v12 = (u8*)self->mUnk20;
        u64 v13 = At<u64>(v12, 0xD0);
        u64 v14 = (u64)(s32)At<u32>(v12, 0xC8);
        u64 m37;
        if ((u32)v14 == 0) {
            u64 m26;  // cold
            if (v13 != (v13 + (v14 << 2))) {  // cold
                m26 = At<u64>(v12, 0xB0) + (v13 - v13);
            } else {  // cold
                m26 = (u64)kNoParam;
            }
            m37 = m26;  // cold
        } else {
            u64 m30;
            u64 l0 = v13;
            u64 l1 = v14 << 2;
            for (;;) {
                u32 v16 = At<u32>(l0, 0);
                if (v16 == 0xFBBDACDu) {
                    u64 t9 = (u64)&((f32*)(v13))[v14];
                    if (l0 != t9) {
                        m30 = At<u64>(v12, 0xB0) + (l0 - v13);
                        break;
                    } else {
                        m30 = (u64)kNoParam;
                        break;
                    }
                } else {
                    u64 t12 = l1 - 4;
                    if (l1 == 4) {
                        m30 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t12;
                }
            }
            m37 = m30;
        }
        EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, At<u32>(m37, 0), 0xFBBDACDu);
        if (ent0) {
            Fn_71003EB108((u8*)self + 0xE8, a1, (u64)ent0);
        }
        m77 = G_71013BEAF0;
    }
    u8* v24 = (u8*)self->mUnk20;
    u32 v25 = At<u32>(m77, 0);
    At<u32>(frame, 0x8) = self->mUnk18;
    u64 v27 = At<u64>(v24, 0x38);
    At<u8>(frame, 0x3C) = 1;
    f32 r7 = RawMemcpy(frame + 0xC, v27, 0x30);
    At<u64>(frame, 0x40) = 0;
    At<void*>(frame, 0x48) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u8* v28 = (u8*)self->mUnk10;
    u64 v29 = (u64)(s32)At<u32>(v28, 0x30);
    if ((u32)v29 != 0) {
        f32 l2 = r7;
        u64 l3 = At<u64>(v28, 0x38);
        u64 l4 = v29 << 6;
        for (;;) {
            if (At<u32>(l3, 0) == v25) {
                FireConnection(self, a1, l3, frame + 0x40, frame + 0x8);
            }
            u64 t22 = l4 - 0x40ull;
            if (l4 == 0x40ull) {
                break;
            }
            l3 = (u64)l3 + 0x40;
            l4 = t22;
        }
    }
    u8* v32 = At<u8*>(frame, 0x48);
    u32 m85;
    for (;;) {
        u32 t23 = __atomic_load_n(&At<u32>(v32, 0x8), __ATOMIC_ACQUIRE);
        u32 t24 = t23 - 1;
        u32 t25 = t23;
        u32 t26 = (u32)!__atomic_compare_exchange_n(&At<u32>(v32, 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t26 == 0) {
            m85 = t24;
            break;
        }
    }
    if ((s32)m85 <= 0) {
        u64 v33 = At<u64>(frame, 0x48);
        ((void (*)(u64))VtableEntry(v33, 0x8))(v33);
    }
    u32 v36 = self->mUnk1C;
    u32 m92;
    if ((v36 & 0xF8u) != 0xD8u) {
        m92 = 0;
    } else {
        f32 v37 = self->mUnk648;
        u32 m89;
        if (v37 > 0.0f) {
            m89 = 1;
        } else {
            u32 v38 = self->mUnk64C;
            u32 m87;
            if (v38 != 0) {
                m87 = 1;
            } else {
                m87 = self->mUnk630 != 0;
            }
            m89 = m87;
        }
        m92 = m89;
    }
    u64 v40 = self->mUnk48;
    if (v40 == 0) {
        return v40;
    } else {
        u64 v42 = (u64)VtableEntry(v40, 0x10);
        return ((u64 (*)(u64, void*, u32, u64, f32))v42)(v40, (u8*)self + 0x40, (u64)m92, v42, JUNK_S(0));
    }
}
