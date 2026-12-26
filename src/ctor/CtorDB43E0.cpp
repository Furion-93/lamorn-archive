// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDB43E0;

struct Arg1_DB43E0 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100DB43E0(ObjDB43E0* self, Arg1_DB43E0* a1) __asm__("Fn_7100DB43E0");

// 0x7100DB43E0
u64 Fn_7100DB43E0(ObjDB43E0* self, Arg1_DB43E0* a1) {
    u32 t0 = (u32)(u64)self - 1;
    if (t0 > 3) {
        return a1->mUnk00;
    }
    switch (t0) {
    case 3:
        {
            u32 v1 = At<u32>(a1, 0);
            u32 v2 = At<u32>(a1, 0x4);
            u32 t2 = v1 + 2;
            u64 t4 = (u64)((u64)t2 | ((u64)v2 << 32));
            u64 t5 = (u64)((u64)t2 | ((u64)(v2 + 1) << 32));
            return ((v2 & 0x80000001u) != 1) ? t5 : t4;
        }
    case 1:
        {
            u64 t8 = (u64)((u64)At<u32>(a1, 0) | ((u64)(At<u32>(a1, 0x4) + 1) << 32));
            return t8;
        }
    case 2:
        {
            u64 t11 = (u64)((u64)(At<u32>(a1, 0) + 1) | ((u64)(At<u32>(a1, 0x4) + 1) << 32));
            return t11;
        }
    case 0:
        {
            u64 t13 = (u64)((u64)(At<u32>(a1, 0) + 1) | ((u64)At<u32>(a1, 0x4) << 32));
            return t13;
        }
    }
}
