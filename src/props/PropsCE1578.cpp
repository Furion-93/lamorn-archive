// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCE1578 {
    IdAndGuid mIdGuid00;     // 0x00
    u8 _14[0x4];
    StreamString mString18;  // 0x18
    StreamString mString30;  // 0x30
    bool mUnk48;             // 0x48
};

void ReadPropsCE1578(PropsCE1578* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE1578
void ReadPropsCE1578(PropsCE1578* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2406
        u16 size = in.ReadShort();  // count 2406
        switch (id) {  // count 2406
        case 0x61411569:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xB66CC75E:
            {
                IdAndGuid tmp;  // count 666
                ReadIdAndGuid(&tmp, in);  // count 666
                p->mIdGuid00 = tmp;  // count 666
            }
            break;  // count 666
        case 0x7BAAE896:
            ReadString(&p->mString30, in, scope);  // count 444
            break;  // count 444
        case 0x89DA93AC:
            ReadBool(&p->mUnk48, in, scope);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
