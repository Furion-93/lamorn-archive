// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101806588[] __asm__("g_7101806588");

struct Obj11C6698 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

void Init11C6698(Obj11C6698* self);

// 0x71011C6698
void Init11C6698(Obj11C6698* self) {
    u64 v0 = self->mUnk50;
    self->mVtable = Vtable_7101806588;
    u64 v1 = self->mUnk40;
    u64 m17;
    if (v1 != v0) {
        u64 m11;
        if (v0 != 0) {
            u64 t4 = (u64)HeapOwner((void*)v0);  // warm 10
            u64 m5;  // warm 10
            if (t4 == 0) {  // warm 10
                m5 = v0;  // warm 1
            } else {  // warm 10
                Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // cold
                m5 = p0.y;  // cold
            }
            m11 = m5;  // warm 10
        } else {
            m11 = v0;
        }
        m17 = m11;
    } else {
        At<void*>(self, 0x40) = (u8*)self + 0x38;
        m17 = v0;
    }
    if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
        u64 v9 = self->mUnk30;  // warm 1
        ((void (*)(u64, u64))VtableEntry(v9, 0x8))(v9, m17);  // warm 1
    }
    u64 t13 = (u64)HeapOwner(self);
    if (t13 == 0) {
        return;  // cold
    }
    u64 v17 = At<u64>(At<u64>(t13, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v17)(t13, self, v17);
}
