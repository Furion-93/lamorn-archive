// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList7C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");

struct Props945FAC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;     // 0x08
    u8 _1C[0x4];
    u8 mList20[0x20];        // 0x20
    StreamString mString40;  // 0x40
    f32 mUnk58;              // 0x58
    bool mUnk5C;             // 0x5C
    bool mUnk5D;             // 0x5D
    bool mUnk5E;             // 0x5E
};

void ReadProps945FAC(Props945FAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100945FAC");

// 0x7100945FAC
[[gnu::cold]] void ReadProps945FAC(Props945FAC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xD41FBB5F:
            {
                IdAndGuid tmp;  // count 2000
                ReadIdAndGuid(&tmp, in);  // count 2000
                p->mIdGuid08 = tmp;  // count 2000
            }
            break;  // count 2000
        case 0x197611C3:
            ReadString(&p->mString40, in, scope);  // count 2000
            break;  // count 2000
        case 0x47B40690:
            ReadBool(&p->mUnk5D, in, scope);  // count 14
            break;  // count 14
        case 0x68910346:
            ReadFloat(&p->mUnk58, in, scope);  // count 2000
            break;  // count 2000
        case 0xEA7B58AF:
            ReadBool(&p->mUnk5C, in, scope);  // count 16
            break;  // count 16
        case 0x6124DED4:
            ReadSharedList7C3E40(&p->mList20, in, scope);  // count 13
            break;  // count 13
        case 0xC2ACC2E9:
            ReadBool(&p->mUnk5E, in, scope);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
