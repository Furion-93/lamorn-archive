#include "types.h"

// 0x7100A6BAE4: six slot tables (0x1000 entries filled with 0x1FFFF, count 0) built and then reset
// from a fresh temporary.
struct SlotTableA6BAE4 {
    u32 mSlots[0x1000];
    u32 mCount;

    SlotTableA6BAE4() : mCount(0) {
#pragma clang loop unroll(disable)
        for (u32& s : mSlots) s = 0x1FFFF;
    }
};

struct SlotTablesA6BAE4 {
    u32 m0;
    u8 pad4[0x38000];
    SlotTableA6BAE4 mTables[6];
    u32 m5001C;

    SlotTablesA6BAE4();
};

SlotTablesA6BAE4::SlotTablesA6BAE4() : m5001C(0) {
    m0 = 0;
    SlotTableA6BAE4 empty;
    for (SlotTableA6BAE4& t : mTables) t = empty;
}
