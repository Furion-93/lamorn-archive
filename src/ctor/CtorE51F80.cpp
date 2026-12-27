// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017737E0[] __asm__("g_71017737E0");
extern u8 kSubStreamVtableC[] __asm__("g_71017B3148");
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void Fn_71003D1518(u64) __asm__("Fn_71003D1518");

struct ObjE51F80 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x1];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x2D];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
};

void InitE51F80(ObjE51F80* self, u64 a1);

// 0x7100E51F80
void InitE51F80(ObjE51F80* self, u64 a1) {  // hot 100000
    alignas(16) u8 frame[0x30];
    self->mVtable = kSubStreamVtableC;
    u64 v0 = self->mUnk68;
    if (v0 != 0) {
        self->mUnk68 = 0;  // count 2
        At<u64>(frame, 0x18) = v0;  // count 2
        Fn_71003D1518(v0);  // count 2
        u64 v1 = At<u64>(frame, 0x18);  // count 2
        u64 t4 = (u64)HeapOwner((void*)v1);  // count 2
        if (t4 != 0) {  // count 2
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v1);  // count 2
            u64 y1 = p1.y;  // count 2
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>((u8*)self + 0x58, 0)) <= 0) {
        u64 rel0 = At<u64>((u8*)self + 0x58, 0);  // count 400
        ((void (*)(u64))VtableEntry(rel0, 0x8))(rel0);  // count 400
    }
    self->mVtable = Vtable_71017737E0;
    if (self->mUnk28 != 0) {
        u32 v13 = self->mUnk2A;  // warm 300
        u64 v14 = self->mUnk20;  // warm 300
        if (v13 != 0) {  // warm 300
            FreeGameMemory(v14);  // count 1
        } else if (v14 != 0) {
            u64 t13 = (u64)HeapOwner((void*)v14);
            if (t13 != 0) {
                ((void (*)(u64, u64))VtableEntry(t13, 0x30))(t13, v14);
            }
        }
    }
    u64 t18 = (u64)HeapOwner(self);
    if (t18 == 0) {
        return;
    }
    u64 v26 = At<u64>(At<u64>(t18, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v26)(t18, self, v26);
}
