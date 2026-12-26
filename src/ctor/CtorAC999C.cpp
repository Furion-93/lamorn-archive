// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005823D4(void*, u32) __asm__("Fn_71005823D4");
u64 Fn_71007F99C8(void*, void*, u64) __asm__("Fn_71007F99C8");
u64 Fn_7100AC9A04(void*) __asm__("Fn_7100AC9A04");
u64 Fn_7100AC9A1C(void*, void*, u32) __asm__("Fn_7100AC9A1C");

struct ObjAC999C;

u64 GetAC999C(ObjAC999C* self, u8* a1, u8* a2);

// 0x7100AC999C
u64 GetAC999C(ObjAC999C* self, u8* a1, u8* a2) {
    u32 t0 = At<u32>(a2, 0) - 4;
    if (t0 <= 3) {
        u64 t1 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;
        u8* v3 = At<u8*>(t1, 0);
        switch (t0) {
        case 1:
            {
                return Fn_71005823D4(v3 + 0x200, 0);
            }
        case 0:
            {
                return Fn_71007F99C8(v3 + 0x200, (u8*)a2 + 0xB0, 0);
            }
        case 3:
            {
                return Fn_7100AC9A04(v3 + 0x200);
            }
        case 2:
            {
                return Fn_7100AC9A1C(v3 + 0x200, (u8*)a2 + 0xB0, 0);
            }
        }
    } else {
        return (u64)self;
    }
}
