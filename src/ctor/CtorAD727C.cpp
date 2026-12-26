// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakeValue(u64) __asm__("Fn_71005212D4");
u64 ReadFirstWord(void*) __asm__("Fn_71005212E0");

struct ObjAD727C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
};

struct RetAD727C {
    u8 mPad0[0x18];
};

RetAD727C Fn_7100AD727C(ObjAD727C* self, u8* a1) __asm__("Fn_7100AD727C");

// 0x7100AD727C
RetAD727C Fn_7100AD727C(ObjAD727C* self, u8* a1) {
    RetAD727C ret;
    u64 r0 = ReadFirstWord((u8*)a1 + 0xC);
    u64 v0 = self->mUnk30;
    u32 v1 = At<u64>(v0, 0x30);
    u64 m0;
    if ((u32)r0 != v1) {
        m0 = r0;
    } else {
        u64 t0 = (u64)((self->mUnk90 == 0x1344B4AAu) ? (u64)((u8*)v0 + 0x1C) : (u64)((u8*)self + 0x90));
        m0 = (u64)At<u32>(t0, 0);
    }
    new (&ret) Result(MakeValue(m0));
    return ret;
}
