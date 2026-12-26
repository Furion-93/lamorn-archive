// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDFBA30 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDFBA30(ObjDFBA30* self, u64 a1, u64 a2, u8* a3);

// 0x7100DFBA30
u32 InitDFBA30(ObjDFBA30* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = self->mUnk28;
    bool r0 = ((bool (*)(u64))VtableEntry(v0, 0x20))(v0);
    if (r0) {
        u64 v3 = self->mUnk18;
        At<u64>(loc18, 0) = 0;
        ((void (*)(u64, u64, u64, void*))VtableEntry(v3, 0x20))(v3, a1, (u64)(u32)a2, loc18 + 0x4);
        u64 v6 = self->mUnk20;
        ((void (*)(u64, u64, u64, void*))VtableEntry(v6, 0x20))(v6, a1, (u64)(u32)a2, loc18);
        u32 v9 = At<u32>(a3, 0);
        u32 v10 = At<u32>(loc18, 0);
        u32 m0;
        if ((s32)v9 > (s32)v10) {
            At<u32>(a3, 0) = v10;
            m0 = v10;
        } else {
            m0 = v9;
        }
        u32 v11 = At<u32>(loc18, 0x4);
        if ((s32)m0 < (s32)v11) {
            At<u32>(a3, 0) = v11;
        }
    }
    return r0;
}
