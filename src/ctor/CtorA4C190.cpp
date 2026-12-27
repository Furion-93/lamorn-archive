// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71013B5FA0[] __asm__("g_71013B5FA0");  // "CGameIOWin"
Result Fn_7100A4C210(void*, void*, u64, void*) __asm__("Fn_7100A4C210");
void Free(u64) __asm__("_Z4FreePv");

struct ObjA4C190;

struct RetA4C190 {
    u8 mPad0[0x18];
};

RetA4C190 InitA4C190(ObjA4C190* self, u64 a1, u64 a2);

// 0x7100A4C190
RetA4C190 InitA4C190(ObjA4C190* self, u64 a1, u64 a2) {
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc0[0x18];
    RetA4C190 ret;
    At<u32>(loc1C, 0x0) = (u32)a2;
    At<void*>(loc0, 0x0) = Vtable_71013B5FA0;
    At<u64>(loc0, 0x8) = 0;
    At<u64>(loc0, 0x10) = 0xA;
    new (&ret) Result(Fn_7100A4C210(loc0, self, a1, loc1C));
    u64 v0 = At<u64>(loc0, 0x8);
    if (v0 == 0) {
        asm("");  // count 1001
        return ret;  // count 1001
    }
    if ((u32)(DROP_REF_COUNT(v0) != 0) == 0) {
        Free(At<u64>(loc0, 0x8));  // cold
    }
    return ret;
}
