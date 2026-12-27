// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 Vtable_71017B0D58[] __asm__("g_71017B0D58");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 FreeGameMemory(void*, u64) __asm__("Fn_71000FBF14");
Pair2 Fn_7100155824(void*, u64) __asm__("Fn_7100155824");

struct ObjE31678 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u64 mUnkC0;  // 0xC0
};

u64 InitE31678(ObjE31678* self);

// 0x7100E31678
u64 InitE31678(ObjE31678* self) {
    u64 v0 = self->mUnkC0;
    self->mVtable = Vtable_71017B0D58;
    u64 m11;
    if (v0 != 0) {
        u8* v1 = At<u8*>(G_710182C348, 0x10);  // count 5
        u64 v3 = At<u64>(v1 + (u64)(((v0 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // count 5
        u64 t4 = (v3 == 0) ? G_710182C368 : v3;  // count 5
        u64 m5;  // count 5
        if (t4 == 0) {  // count 5
            m5 = v0;  // count 5
        } else {
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // count 5
            u64 r0 = p0.x;  // count 5
            m5 = p0.y;  // count 5
        }
        m11 = m5;  // count 5
    } else {
        m11 = v0;
    }
    u32 m13 = DROP_REF_COUNT(self->mUnkA8);
    u64 m19;
    if ((s32)m13 <= 0) {
        u64 v8 = self->mUnkA8;  // count 4
        Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v8, 0x8))(v8, m11);  // count 4
        u64 r1 = p1.x;  // count 4
        m19 = p1.y;  // count 4
    } else {
        m19 = m11;
    }
    self->mVtable = G_7101784F08 + 0x10;
    u32 m21 = DROP_REF_COUNT(self->mUnk58);
    u64 m27;
    if ((s32)m21 > 0) {
        m27 = m19;
    } else {
        u64 v12 = self->mUnk58;
        Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v12, 0x8))(v12, m19);
        u64 r2 = p2.x;
        m27 = p2.y;
    }
    self->mVtable = G_7101784060 + 0x10;
    u64 v15 = self->mUnk28;
    u64 m33;
    if (v15 != 0) {
        Pair2 p3 = Fn_7100155824(self, m27);  // cold
        u64 r3 = p3.x;  // cold
        m33 = p3.y;  // cold
    } else {
        m33 = m27;
    }
    u32 m35 = DROP_REF_COUNT(self->mUnk40);
    u64 m41;
    if ((s32)m35 <= 0) {
        u64 v17 = self->mUnk40;  // count 2
        Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(v17, 0x8))(v17, m33);  // count 2
        u64 r4 = p4.x;  // count 2
        m41 = p4.y;  // count 2
    } else {
        m41 = m33;
    }
    u32 m43 = DROP_REF_COUNT(self->mUnk30);
    u64 m49;
    if ((s32)m43 <= 0) {
        u64 v21 = self->mUnk30;  // count 1
        Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(v21, 0x8))(v21, m41);  // count 1
        u64 r5 = p5.x;  // count 1
        m49 = p5.y;  // count 1
    } else {
        m49 = m41;
    }
    return FreeGameMemory(self, m49);
}
