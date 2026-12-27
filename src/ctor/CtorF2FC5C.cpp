// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F2FC38(void*, u64, void*) __asm__("Fn_7100F2FC38");

struct ObjF2FC5C {
    u8 mPad00[0x19D];
    u8 mUnk19D;  // 0x19D
};

void InitF2FC5C(ObjF2FC5C* self, u64 a1, u8* a2);

// 0x7100F2FC5C
void InitF2FC5C(ObjF2FC5C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0xC);
    switch (v0) {
        case 0x4E43:
            self->mUnk19D = (u8)(At<u32>(a2, 0x8) == 2);
            break;
        case 0x4F7E:
            Fn_7100F2FC38(self, a1, a2);
            return;
        case 0x4E69:
            self->mUnk19D = (u8)(At<u32>(a2, 0x8) == 1);
            break;
        default:
            break;
    }
}
