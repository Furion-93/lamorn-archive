// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 gArrayVtable[] __asm__("g_71017B00C0");  // " \\o"
extern u8 Vtable_71017BA640[] __asm__("g_71017BA640");
u64 FreeGameMemory(void*) __asm__("Fn_71000FBF14");

struct ObjEAAB6C {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    void* mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE0];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x10];
    u64 mUnk120;  // 0x120
};

void InitEAAB6C(ObjEAAB6C* self);

// 0x7100EAAB6C
void InitEAAB6C(ObjEAAB6C* self) {
    self->mVtable = Vtable_71017BA640;
    ReleaseRefAtCold((u8*)self + 0x120);
    u64 v4 = self->mUnk108;
    u64 m19;
    if (v4 != 0) {
        u64 t8 = (u64)HeapOwner((void*)v4);  // warm 1
        u64 m13;  // warm 1
        if (t8 == 0) {  // warm 1
            m13 = v4;  // warm 1
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v4);  // warm 1
            m13 = p1.y;  // warm 1
        }
        m19 = m13;  // warm 1
    } else {
        m19 = v4;
    }
    u64 v11 = self->mUnk20;
    self->mUnk10 = gArrayVtable;
    u64 v12 = (u64)(s32)self->mUnk18;
    if ((u32)v12 != 0) {
        u8* t9 = (u8*)(v11 + (v12 << 4));
        u64 l1 = m19;
        u8* l2 = (u8*)(v11);
        for (;;) {
            u32 m21 = DROP_REF_COUNT(At<u64>(l2, 0x8));
            u64 m23;
            if ((s32)m21 <= 0) {
                u64 v14 = At<u64>(l2, 0x8);  // warm 300
                Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v14, 0x8))(v14, l1);  // warm 300
                m23 = p2.y;  // warm 300
            } else {
                m23 = l1;
            }
            if ((u8*)(l2 + 0x10) == t9) {
                break;
            }
            l1 = m23;
            l2 = l2 + 0x10;
        }
        u64 v17 = self->mUnk20;
        if (v17 != 0) {
            u64 t18 = (u64)HeapOwner((void*)v17);
            if (t18 != 0) {
                Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(t18, 0x30))(t18, v17);
                u64 y3 = p3.y;
            }
        }
    } else {
        if (v11 != 0) {
            u64 t23 = (u64)HeapOwner((void*)v11);
            if (t23 != 0) {
                Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(t23, 0x30))(t23, v11);
                u64 y4 = p4.y;
            }
        }
    }
    FreeGameMemory(self);
}
