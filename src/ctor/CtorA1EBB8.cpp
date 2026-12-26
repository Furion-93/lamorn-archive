// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_7101783588[] __asm__("g_7101783588");
extern u8 Vtable_71017835A0[] __asm__("g_71017835A0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101831E88[] __asm__("g_7101831E88");
extern u8 G_7101832148[] __asm__("g_7101832148");
u64 Fn_7100134DDC(void*, void*, u32) __asm__("Fn_7100134DDC");
void Fn_71001357F0(void*, void*) __asm__("Fn_71001357F0");
Result Fn_7100A1D560(u64, u32) __asm__("Fn_7100A1D560");
Pair2 Fn_7100A1EE80(u64) __asm__("Fn_7100A1EE80");
u64 Fn_7100A1EE8C(void*, u32) __asm__("Fn_7100A1EE8C");
Result Fn_7100A1EEC0(u64) __asm__("Fn_7100A1EEC0");
void Fn_7100A1EF04(void*, void*, void*) __asm__("Fn_7100A1EF04");

struct ObjA1EBB8 {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

u64 Fn_7100A1EBB8(ObjA1EBB8* self) __asm__("Fn_7100A1EBB8");

// 0x7100A1EBB8
u64 Fn_7100A1EBB8(ObjA1EBB8* self) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 v0 = self->mUnk88;
    u64 v1 = self->mUnk90;
    ADD_REF_COUNT(v1);
    u64 v2 = self->mUnk88;
    u64 v3 = self->mUnk90;
    ADD_REF_COUNT(v3);
    ADD_REF_COUNT(kEmptyOwner);
    u64 v4 = self->mUnk88;
    u64 v5 = self->mUnk90;
    ADD_REF_COUNT(v5);
    At<u64>(G_7101831E88, 0x10) = v1;
    At<void*>(G_7101831E88, 0) = Vtable_7101783588;
    At<u64>(G_7101831E88, 0x8) = v0;
    ADD_REF_COUNT(v1);
    At<u64>(G_7101831E88, 0x18) = v2;
    At<u64>(G_7101831E88, 0x20) = v3;
    ADD_REF_COUNT(v3);
    At<u64>(G_7101831E88, 0x28) = 0;
    At<void*>(G_7101831E88, 0x30) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>(G_7101831E88, 0x38) = v4;
    At<u64>(G_7101831E88, 0x40) = v5;
    ADD_REF_COUNT(v5);
    u32 m17 = DROP_REF_COUNT(v5);
    u64 m22;
    if ((s32)m17 <= 0) {
        u64 r0 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
        m22 = r0;  // cold
    } else {
        m22 = v5;
    }
    u32 m25 = DROP_REF_COUNT(kEmptyOwner);
    u64 m30;
    if ((s32)m25 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m30 = r1;  // cold
    } else {
        m30 = m22;
    }
    u32 m32 = DROP_REF_COUNT(v3);
    u64 m38;
    if ((s32)m32 <= 0) {
        u64 r2 = ((u64 (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
        m38 = r2;  // cold
    } else {
        m38 = m30;
    }
    u32 m40 = DROP_REF_COUNT(v1);
    u64 m46;
    if ((s32)m40 <= 0) {
        u64 r3 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        m46 = r3;  // cold
    } else {
        m46 = m38;
    }
    At<void*>(G_7101831E88, 0) = Vtable_71017835A0;
    Pair2 p4 = Fn_7100A1EE80(m46);
    At<u64>(loc10, 0) = p4.x;
    At<u32>(loc10, 0x8) = (u32)p4.y;
    Fn_71001357F0((G_7101831E88 + 0x48), loc10);
    new (loc10) Result(Fn_7100A1EEC0(self->mUnk88));
    Pair2 p7 = Fn_7100A1EE80((u32)0);
    At<u64>(loc0, 0) = p7.x;
    At<u32>(loc0, 0x8) = (u32)p7.y;
    Fn_7100A1EF04(G_7101832148, loc10, loc0);
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u64 v16 = At<u64>(loc10, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // cold
    }
    u8* r10 = (u8*)Fn_7100A1EE8C(self, 0);
    u64 v19 = At<u64>(r10, 0x8);
    u64 v20 = self->mUnk88;
    At<u64>(loc10, 0) = v19;
    At<u64>(loc10, 0x8) = 0x100000001;
    new (loc0) Result(Fn_7100A1D560(v20, 0));
    u64 r12 = Fn_7100134DDC((G_7101831E88 + 0x48), loc10, (u64)At<u32>(At<u8*>(loc0, 0), 0xC));
    u32 m57 = DROP_REF_COUNT(At<u64>(loc0, 0x8));
    u64 m62;
    if ((s32)m57 <= 0) {
        u64 v24 = At<u64>(loc0, 0x8);  // cold
        u64 r13 = ((u64 (*)(u64))VtableEntry(v24, 0x8))(v24);  // cold
        m62 = r13;  // cold
    } else {
        m62 = r12;
    }
    return m62;
}
