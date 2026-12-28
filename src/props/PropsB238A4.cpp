// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum1078B80(CInputStream& in) __asm__("Fn_7101078B80");

struct PropsB238A4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mEnum1C;          // 0x1C
    bool mUnk20;          // 0x20
};

void ReadPropsB238A4(PropsB238A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B238A4");

// 0x7100B238A4
void ReadPropsB238A4(PropsB238A4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x79EB2F18:
            ReadBool(&p->mUnk20, in, scope);
            break;
        case 0xA79C4BC3:
            p->mEnum1C = ReadEnum1078B80(in);
            break;
        case 0x550D6BA3:
            {
                IdAndGuid tmp;  // count 8
                ReadIdAndGuid(&tmp, in);  // count 8
                p->mIdGuid08 = tmp;  // count 8
            }
            break;  // count 8
        default:
            in.Skip(size);
            break;
        }
    }
}
