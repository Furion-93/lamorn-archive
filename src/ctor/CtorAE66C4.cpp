// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
extern u8 Vtable_71017CD270[] __asm__("g_71017CD270");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjAE66C4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
};

void Fn_7100AE66C4(ObjAE66C4* self, u64 a1) __asm__("Fn_7100AE66C4");

// 0x7100AE66C4
void Fn_7100AE66C4(ObjAE66C4* self, u64 a1) {  // hot
    ComponentBaseCtor(self, a1);
    u8* quat = kIdentityQuat;
    asm("" : "+r"(quat));
    u8* vtable = Vtable_71017CD270;
    asm("" : "+r"(vtable));
    self->mVtable = vtable;
    asm("");
    u32 none = 0xFFFFFFFF;
    asm("" : "+r"(none));
    u64 first = At<u64>(quat, 0);
    u64 second = At<u64>(quat, 0x8);
    self->mUnk38 = none;
    KEEP_STORE_ORDER();
    At<u64>(self, 0x44) = second;
    At<u64>(self, 0x3C) = first;
    At<u64>(self, 0x4C) = FloatPair(0.0f, 1.0f);
}
