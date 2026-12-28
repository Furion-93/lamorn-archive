// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props100EB60 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    StreamString mString38;  // 0x38
    StreamString mString50;  // 0x50
    StreamString mString68;  // 0x68
    StreamString mString80;  // 0x80
    StreamString mString98;  // 0x98
    StreamString mStringB0;  // 0xB0
    StreamString mStringC8;  // 0xC8
    StreamString mStringE0;  // 0xE0
};

void ReadProps100EB60(Props100EB60* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710100EB60");

// 0x710100EB60
void ReadProps100EB60(Props100EB60* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x008FD8B3:
            ReadString(&p->mString08, in, scope);  // count 10000
            break;  // count 10000
        case 0x98017093:
            ReadString(&p->mString20, in, scope);  // count 10000
            break;  // count 10000
        case 0x354696A1:
            ReadString(&p->mString38, in, scope);  // count 10000
            break;  // count 10000
        case 0x55F61135:
            ReadString(&p->mString50, in, scope);  // count 10000
            break;  // count 10000
        case 0xB66DCD1B:
            ReadString(&p->mString68, in, scope);  // count 10000
            break;  // count 10000
        case 0xC0743E4A:
            ReadString(&p->mString80, in, scope);  // count 10000
            break;  // count 10000
        case 0xF5B2A8E1:
            ReadString(&p->mString98, in, scope);  // count 10000
            break;  // count 10000
        case 0x6C8E24D7:
            ReadString(&p->mStringB0, in, scope);  // count 10000
            break;  // count 10000
        case 0xAA4EB649:
            ReadString(&p->mStringC8, in, scope);  // count 10000
            break;  // count 10000
        case 0x32D9FAE4:
            ReadString(&p->mStringE0, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 900
            break;  // count 900
        }
    }
}
