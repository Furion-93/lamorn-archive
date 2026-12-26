// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 gArrayVtable[] __asm__("g_71017B00C0");  // " \\o"
extern u8 Vtable_71017BA5C8[] __asm__("g_71017BA5C8");
u64 FreeGameMemory(void*) __asm__("Fn_71000FBF14");

struct ObjEAA784 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    void* mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0xA0];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x20];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u64 mUnk138;  // 0x138
};

void InitEAA784(ObjEAA784* self);

// 0x7100EAA784
void InitEAA784(ObjEAA784* self) {
    u64 v0 = self->mUnk138;
    self->mVtable = Vtable_71017BA5C8;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        if (t4 != 0) {  // cold
            ((u64 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
        }
    }
    u64 v7 = self->mUnk128;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);
        if (t9 != 0) {
            ((u64 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);  // cold
        }
    }
    u64 v14 = self->mUnk100;
    u64 m35;
    if (v14 != 0) {
        u64 t14 = (u64)HeapOwner((void*)v14);
        u64 m29;
        if (t14 == 0) {
            m29 = v14;
        } else {
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v14);
            m29 = p2.y;
        }
        m35 = m29;
    } else {
        m35 = v14;
    }
    u64 v21 = self->mUnk58;
    self->mUnk48 = gArrayVtable;
    u64 v22 = (u64)(s32)self->mUnk50;
    if ((u32)v22 != 0) {
        u8* t15 = (u8*)((u64)(v21 + (v22 << 4)));
        u64 l1 = m35;
        u64 l2 = v21;
        for (;;) {
            u32 m37 = DROP_REF_COUNT(At<u64>(l2, 0x8));
            u64 m39;
            if ((s32)m37 <= 0) {
                u64 v24 = At<u64>(l2, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v24, 0x8))(v24, l1);
                m39 = p3.y;
            } else {
                m39 = l1;
            }
            if ((u8*)((u64)l2 + 0x10) == t15) {
                break;
            }
            l1 = m39;
            l2 = (u64)l2 + 0x10;
        }
        u64 v27 = self->mUnk58;
        if (v27 != 0) {
            u64 t24 = (u64)HeapOwner((void*)v27);
            if (t24 != 0) {
                Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(t24, 0x30))(t24, v27);
                u64 y4 = p4.y;
            }
        }
    } else {
        if (v21 != 0) {
            u64 t29 = (u64)HeapOwner((void*)v21);
            if (t29 != 0) {
                Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(t29, 0x30))(t29, v21);
                u64 y5 = p5.y;
            }
        }
    }
    FreeGameMemory(self);
}
