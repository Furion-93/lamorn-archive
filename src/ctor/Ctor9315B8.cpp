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
    u64 v11 = self->mUnkF0;  // cold
    u64 t0 = v11 + (v10 << 4);  // cold
    u64 l0 = m4;
    u64 l1 = v11;
    while ((u64)(l1) != (u64)(t0)) {
        u8* v12 = At<u8*>(l1, 0);  // cold
        u64 m12;  // cold
        if (v12 == 0) {  // cold
            m12 = l0;
        } else {
            At<u32>(loc0, 0) = At<u32>(v12, 0x8);  // cold
            asm volatile("" : : "r"(self));  // cold
            u8* t1 = (u8*)((u64)(a1) + 0x6F0260ull);  // cold
            new (loc20) Result(IdItemGroups_Find(At<u64>(t1, 0), loc0));  // cold
            u64 v15 = At<u64>(loc20, 0);  // cold
            u64 m6;  // cold
            if (v15 == 0) {  // cold
                m6 = v15;
            } else {
                At<void*>(loc0, 0) = self;  // cold
                At<void*>(loc0, 0x8) = G_71008C2DF4;  // cold
                At<u64>(loc0, 0x10) = 0;  // cold
                At<u64>(loc0, 0x18) = 0;  // cold
                u64 r5 = RemoveListener597DEC(v15, loc0);  // cold
                m6 = r5;  // cold
            }
            u8* v16 = At<u8*>(loc20, 0x8);  // cold
            if ((s32)DROP_REF_COUNT(v16) <= 0) {  // cold
                u64 v17 = At<u64>(loc20, 0x8);  // cold
                u64 r6 = ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
                m12 = r6;  // cold
            } else {
                asm volatile("" ::: "memory");
                m12 = m6;
            }
        }
        l0 = m12;  // cold
        l1 = (u64)l1 + 0x10;  // cold
    }
    m16 = l0;
    return m16;
}
