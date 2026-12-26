// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_7100627ECC(void*, u32, u32) __asm__("Fn_7100627ECC");
u64 Fn_71008D94BC(void*) __asm__("Fn_71008D94BC");
u64 Fn_71008D94CC(void*, u64) __asm__("Fn_71008D94CC");
u64 Fn_71008DA02C(void*, u64, void*, u64, u32) __asm__("Fn_71008DA02C");
u64 Init8D9DDC(void*, u64) __asm__("_Z10Init8D9DDCP9Obj8D9DDCPh");

struct Obj8D924C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x88];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x1B8];
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x1C];
    u8 mUnk2CC;  // 0x2CC
};

struct Arg1_8D924C {
    u64 mUnk00;  // 0x00
};

void Fn_71008D924C(Obj8D924C* self, Arg1_8D924C* a1, u64 a2, u64 a3) __asm__("Fn_71008D924C");

// 0x71008D924C
void Fn_71008D924C(Obj8D924C* self, Arg1_8D924C* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk08;
    u32 m19;
    u32 m41;
    if (v0 == 0) {
        m19 = self->mUnk2CC & 0xFFFFFFFEu;  // warm 10
        goto tail0;  // warm 10
    }
    {
        u64 v2 = self->mUnkB0;
        u32 t1 = self->mUnk2CC & 0xFFFFFFFEu;
        u32 t3 = t1 | (v2 != 0);
        self->mUnk2CC = (u8)t3;
        if (v2 != 0) {
            u64 r0 = Fn_71008D94BC(At<u8*>(v0, 0x88) + 0x18);
            new (loc8) Result(((Result (*)(void*, u64))At<u64>((u8*)self->mUnk00, 0x80))(self, r0));
            u64 v7 = At<u64>(loc8, 0);
            u64 v8 = At<u64>(loc8, 0x8);
            self->mUnk298 = v7;
            u64 v9 = At<u64>(loc8, 0x10);
            self->mUnk2A0 = v8;
            self->mUnk2A8 = v9;
            u64 r2 = Fn_71008D94CC(self, v0);
            u32 v10 = self->mUnk2CC;
            u32 t4 = (u32)(((u32)((u32)r2 & 1) != 0) ? 2 : 0);
            self->mUnk2CC = (u8)((v10 & 0xFFFFFFFDu) | t4);
            u64 r3 = Fn_7100627ECC(self, 0, 0);
            u32 v11 = self->mUnk2CC;
            u32 t8 = (u32)((v11 & ~(u32)1) | ((((u32)r3 & v11) >> 0) & 1));
            self->mUnk2CC = (u8)t8;
            u64 r4 = Init8D9DDC(self, a1->mUnk00);
            u32 v13 = self->mUnk2CC;
            u32 t9 = (u32)a3 & 1;
            u32 t11 = (u32)((v13 & ~(u32)1) | ((((u32)r4 & v13) >> 0) & 1));
            self->mUnk2CC = (u8)t11;
            u64 r5 = Fn_71008DA02C(self, v0, a1, a2, (u64)t9);
            u32 v14 = self->mUnk2CC;
            u32 t13 = (u32)((v14 & ~(u32)1) | ((((u32)r5 & v14) >> 0) & 1));
            m19 = t13;
            goto tail0;
        }
        m41 = t3;
        goto tail1;
    }
    tail0:;
    {
        self->mUnk2CC = (u8)m19;
        m41 = m19;
    }
    tail1:;
    if (((m41 >> 0) & 1) == 0) {
        if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {  // warm 10
            u64 v16 = self->mUnk10;
            ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);
        }
        self->mUnk08 = 0;  // warm 10
        At<void*>(self, 0x10) = kEmptyOwner;  // warm 10
        ADD_REF_COUNT(kEmptyOwner);  // warm 10
        if ((s32)DROP_REF_COUNT(self->mUnkA8) <= 0) {  // warm 10
            u64 v20 = self->mUnkA8;
            ((u64 (*)(u64))VtableEntry(v20, 0x8))(v20);
        }
        self->mUnkA0 = 0;  // warm 10
        At<void*>(self, 0xA8) = kEmptyOwner;  // warm 10
        ADD_REF_COUNT(kEmptyOwner);  // warm 10
        if ((s32)DROP_REF_COUNT(self->mUnkC8) <= 0) {  // warm 10
            u64 v24 = self->mUnkC8;  // cold
            ((u64 (*)(u64))VtableEntry(v24, 0x8))(v24);  // cold
        }
        self->mUnkC0 = 0;  // warm 10
        At<void*>(self, 0xC8) = kEmptyOwner;  // warm 10
        ADD_REF_COUNT(kEmptyOwner);  // warm 10
        if ((s32)DROP_REF_COUNT(self->mUnkD8) <= 0) {  // warm 10
            u64 v28 = self->mUnkD8;  // cold
            ((u64 (*)(u64))VtableEntry(v28, 0x8))(v28);  // cold
        }
        self->mUnkD0 = 0;  // warm 10
        At<void*>(self, 0xD8) = kEmptyOwner;  // warm 10
        ADD_REF_COUNT(kEmptyOwner);  // warm 10
    }
}
