// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 Vtable_710179F2B0[] __asm__("g_710179F2B0");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj1239B44 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u64 mUnk68;  // 0x68
};

void Init1239B44(Obj1239B44* self);

// 0x7101239B44
void Init1239B44(Obj1239B44* self) {
    self->mVtable = Vtable_710179F2B0;
    Fn_7100019F00((u8*)self + 0x78);
    u64 v0 = self->mUnk68;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;  // warm 1
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // cold
            m5 = p1.y;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    self->mVtable = G_7101785000 + 0x10;
    if ((s32)DROP_REF_COUNT(self->mUnk20) <= 0) {
        u64 v8 = self->mUnk20;
        ((void (*)(u64, u64))VtableEntry(v8, 0x8))(v8, m11);
    }
    u64 t13 = (u64)HeapOwner(self);
    if (t13 == 0) {
        return;  // cold
    }
    u64 v16 = At<u64>(At<u64>(t13, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v16)(t13, self, v16);
}
