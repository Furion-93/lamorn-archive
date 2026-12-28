// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/HeapOwner.h"

extern u8 kBindingVt[] __asm__("g_7101777AF0");
void Fn_71001FAF74(void*, u64) __asm__("Fn_71001FAF74");

struct ObjD66870 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u32 InitD66870(ObjD66870* self);

// 0x7100D66870
u32 InitD66870(ObjD66870* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = kBindingVt;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        if (t4 != 0) {  // cold
            u64 v5 = At<u64>(t4, 0);  // cold
            u64 v6 = At<u64>(v5, 0x30);  // cold
            ((void (*)(u64, u64))v6)(t4, v0);  // cold
        }
    }
    u64 v7 = self->mUnk30;
    u64 m23;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // cold
        u64 m17;  // cold
        if (t9 == 0) {  // cold
            m17 = v7;  // cold
        } else {
            u64 v12 = At<u64>(t9, 0);  // cold
            u64 v13 = At<u64>(v12, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(t9, v7);  // cold
            m17 = p1.y;  // cold
        }
        m23 = m17;  // cold
    } else {
        m23 = v7;
    }
    Fn_71001FAF74(self, m23);
    u64 t14 = (u64)HeapOwner((void*)(u64)self);
    if (t14 == 0) {
        return t14;  // cold
    }
    u64 v18 = At<u64>(t14, 0);
    u64 v19 = At<u64>(v18, 0x30);
    return ((u32 (*)(u64, void*, u64))v19)(t14, self, v19);
}
