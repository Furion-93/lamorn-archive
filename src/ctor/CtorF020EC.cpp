// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF020EC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Arg1_F020EC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

void* Fn_7100F020EC(ObjF020EC* self, Arg1_F020EC* a1) __asm__("Fn_7100F020EC");

// 0x7100F020EC
[[gnu::cold]] void* Fn_7100F020EC(ObjF020EC* self, Arg1_F020EC* a1) {
    void* m101;
    if ((u64)self == (u64)a1) {
        m101 = self;
    } else {
        u32 v0 = self->mUnk08;
        u32 v1 = a1->mUnk08;
        u64 v2 = self->mUnk00;
        if (v0 != v1) {
            if (v2 != 0) {
                u32 v3 = At<u32>(v2, 0x10);
                At<u32>(v2, 0x10) = v3 - 1;
                if (v3 == 1) {
                    ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
                }
                self->mUnk00 = 0;
            }
        } else {
            if (v2 != 0) {
                u32 v6 = At<u32>(v2, 0x10);
                At<u32>(v2, 0x10) = v6 - 1;
                if (v6 == 1) {
                    ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
                }
                self->mUnk00 = 0;
            }
            u64 v9 = a1->mUnk00;
            if (v9 != 0) {
                self->mUnk00 = v9;
                At<u32>(v9, 0x10) = At<u32>(v9, 0x10) + 1;
            }
        }
        m101 = self;
    }
    return m101;
}
