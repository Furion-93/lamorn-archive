// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100315280(u64) __asm__("Fn_7100315280");

struct ObjF648D4 {
    u8 mPad00[0x1E0];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100F648D4(ObjF648D4* self) __asm__("Fn_7100F648D4");

// 0x7100F648D4
u32 Fn_7100F648D4(ObjF648D4* self) {
    u32 count = self->mUnk1E0;
    u64 last;
    if (count != 0) {
        u32 index = count - 1;  // warm 10
        u8* items = (u8*)self->mUnk390;  // warm 10
        u64 offset = (u64)(s64)(s32)index * (u64)(s64)(s32)0x28u;  // warm 10
        u64 item = (u64)(items) + offset;  // warm 10
        last = At<u64>(item, 0);  // warm 10
    } else {
        last = 0;
    }
    u64 object = Fn_7100315280(last);
    u32 none;
    u32 flag;
    if (object != 0 && ((u32 (*)(u64))VtableEntry(object, 0x10))(object) == 0xA17046EF) {
        flag = At<u8>(object, 0xF8) != 0;
        none = 0;
    } else {
        none = 1;
    }
    asm("" : "+r"(none));
    return (none | flag) & 1;
}
