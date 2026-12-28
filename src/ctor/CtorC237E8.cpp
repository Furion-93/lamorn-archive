// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C2389C[] __asm__("g_7100C2389C");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
Result Fn_71007D487C(void*, void*) __asm__("Fn_71007D487C");
u64 FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct ObjC237E8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
};

void InitC237E8(ObjC237E8* self, u8* a1);

// 0x7100C237E8
void InitC237E8(ObjC237E8* self, u8* a1) {  // hot
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u8* r0 = (u8*)FindEntity67D918(self->mUnk20, a1);
    if (r0 == 0) {
        QueueUpdate(a1 + 0x38, self, 0);  // cold
        return;
    }
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100C2389C;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(Fn_71007D487C(r0 + 0x400, loc8));
    u64 v1 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v2 = self->mUnk38;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk38 = v1;  // warm 1
        if (v2 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // warm 1
            u64 v5 = At<u64>(loc28, 0);  // warm 1
            if (v5 != 0) {  // warm 1
                At<u64>(loc28, 0) = 0;  // warm 1
                ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
            }
        }
    }
}
