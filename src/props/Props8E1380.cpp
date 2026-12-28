// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps8E14CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E14CC");

struct Props8E1380 {
    u8 _00[0x8];
    u8 mProps08[0x130];       // 0x08
    StreamString mString138;  // 0x138
    bool mUnk150;             // 0x150
    bool mUnk151;             // 0x151
    bool mUnk152;             // 0x152
    bool mUnk153;             // 0x153
};

void ReadProps8E1380(Props8E1380* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E1380");

// 0x71008E1380
void ReadProps8E1380(Props8E1380* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5BA45DCF:
            ReadProps8E14CC(&p->mProps08, in, scope);  // count 1111
            break;  // count 1111
        case 0x39EAC697:
            ReadBool(&p->mUnk150, in, scope);  // count 3333
            break;  // count 3333
        case 0x55D023CB:
            ReadBool(&p->mUnk151, in, scope);  // count 370
            break;  // count 370
        case 0x8B831239:
            ReadBool(&p->mUnk152, in, scope);  // count 250
            break;  // count 250
        case 0xBB3ED260:
            ReadString(&p->mString138, in, scope);  // count 41
            break;  // count 41
        case 0x6D062296:
            ReadBool(&p->mUnk153, in, scope);  // count 13
            break;  // count 13
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
