// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct ObjB4423C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x28];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

void InitB4423C(ObjB4423C* self);

// 0x7100B4423C
void InitB4423C(ObjB4423C* self) {
    if ((s32)DROP_REF_COUNT(self->mUnk60) <= 0) {
        u64 v1 = self->mUnk60;  // warm 10
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // warm 10
    }
    if ((s32)DROP_REF_COUNT(self->mUnk50) <= 0) {
        u64 v5 = self->mUnk50;  // cold
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
    }
    u64 v8 = self->mUnk40;
    if (v8 != 0) {
        self->mUnk40 = 0;
        ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);
    }
    if (self->mUnk38 != 0) {
        Fn_7100019F00((u8*)self + 0x20);
    }
    u64 v12 = self->mUnk08;
    if (v12 != 0) {
        u32 t8 = __atomic_fetch_sub(&At<u32>(v12, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 300
        if ((t8 != 1) != 0) {  // warm 300
            return;
        }  // warm 300
        u8* v13 = (u8*)self->mUnk08;
        if (v13 == 0) {
            return;
        }
        HeapFreeSel(v13);
        return;
    }
}
