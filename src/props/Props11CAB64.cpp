// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11CAB64 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProps11CAB64(Props11CAB64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CAB64");

// 0x71011CAB64
void ReadProps11CAB64(Props11CAB64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xF5EFEA01:
            ReadLongValue(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xC7781BBC:
            ReadLongValue(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
