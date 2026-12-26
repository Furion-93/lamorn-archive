// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71008C2DF4[] __asm__("g_71008C2DF4");
u64 GetTableEntry(u64, u64) __asm__("_Z13GetTableEntryP15EntryTableOwnerj");
Result IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");
u64 RemoveListener597DEC(u64, void*) __asm__("_Z20RemoveListener597DECP19ListenerOwner597DECPK14Listener597DEC");

struct Obj9315B8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x58];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Init9315B8(Obj9315B8* self, u8* a1);

// 0x71009315B8
u64 Init9315B8(Obj9315B8* self, u8* a1) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc0[0x20];
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        ((void (*)(u64, void*))VtableEntry(v0, 0x8))(v0, (u8*)self + 0x40);
    }
    u64 v3 = self->mUnk88;
    self->mUnk48 = 0;
    if (v3 != 0) {
        ((void (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x80);
    }
    u8* v6 = (u8*)self->mUnk20;
    self->mUnk88 = 0;
    u64 r2 = GetTableEntry(At<u64>(v6, 0x90), 0x14);
    u64 m4;
    if (r2 == 0) {
        m4 = r2;
    } else {
        u64 r3 = ((u64 (*)(u64, void*))VtableEntry(r2, 0x38))(r2, self);
        m4 = r3;
    }
    u64 v10 = (u64)(s32)self->mUnkE8;
    u64 m16;
    if ((u32)v10 != 0) {
        u64 v11 = self->mUnkF0;
        u64 t0 = v11 + (v10 << 4);
        u64 m14;
        u64 l0 = m4;
        u64 l1 = v11;
        for (;;) {  // warm
            u8* v12 = At<u8*>(l1, 0);  // warm
            u64 m12;  // warm
            if (v12 == 0) {  // warm
                m12 = l0;  // warm
            } else {
                At<u32>(loc0, 0) = At<u32>(v12, 0x8);  // warm
                u8* t1 = (u8*)((u64)(a1) + 0x6F0260ull);  // warm
                new (loc20) Result(IdItemGroups_Find(At<u64>(t1, 0), loc0));  // warm
                u64 v15 = At<u64>(loc20, 0);  // warm
                u64 m6;  // warm
                if (v15 == 0) {  // warm
                    m6 = v15;  // warm
                } else {
                    At<void*>(loc0, 0) = self;  // warm
                    At<void*>(loc0, 0x8) = G_71008C2DF4;  // warm
                    At<u64>(loc0, 0x10) = 0;  // warm
                    At<u64>(loc0, 0x18) = 0;  // warm
                    u64 r5 = RemoveListener597DEC(v15, loc0);  // warm
                    m6 = r5;  // warm
                }
                u8* v16 = At<u8*>(loc20, 0x8);  // warm
                u32 m9;  // warm
                for (;;) {  // warm
                    u32 t2 = __atomic_load_n(&At<u32>(v16, 0x8), __ATOMIC_ACQUIRE);  // warm
                    u32 t3 = t2 - 1;  // warm
                    u32 t4 = t2;  // warm
                    u32 t5 = (u32)!__atomic_compare_exchange_n(&At<u32>(v16, 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                    if (t5 == 0) {  // warm
                        m9 = t3;  // warm
                        break;  // warm
                    }
                }
                u64 m10;  // warm
                if ((s32)m9 <= 0) {  // warm
                    u64 v17 = At<u64>(loc20, 0x8);  // warm
                    u64 r6 = ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);  // warm
                    m10 = r6;  // warm
                } else {
                    m10 = m6;  // warm
                }
                m12 = m10;  // warm
            }
            if ((u64)((u8*)l1 + 0x10) == t0) {  // warm
                m14 = m12;  // warm
                break;  // warm
            } else {
                l0 = m12;  // cold
                l1 = (u64)l1 + 0x10;  // cold
                continue;  // cold
            }
        }
        m16 = m14;
    } else {
        m16 = m4;
    }
    return m16;
}
