#include "types.h"
#include "util/RawMemory.h"

// the result is built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Values3EDDC0_Get(u64, u32, u32) __asm__("_ZNK12Values3EDDC03GetEjj");

struct Obj3EDD98 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

Result Fn_71003EDD98(Obj3EDD98* self, u32 a1, u32 a2) __asm__("Fn_71003EDD98");

// 0x71003EDD98
Result Fn_71003EDD98(Obj3EDD98* self, u32 a1, u32 a2) {  // hot 1
    u64 kinds = self->mUnk10;
    u64 list = self->mUnk20;
    return Values3EDDC0_Get(list + (u64)a1 * 0x28, a2, At<u32>(kinds + (u64)a2 * 0x18, 0x4));
}
