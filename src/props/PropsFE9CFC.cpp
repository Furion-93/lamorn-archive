// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
u32 Fn_7101032A70(CInputStream& in) __asm__("Fn_7101032A70");

struct PropsFE9CFC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mList20[0x20];     // 0x20
    u32 mUnk40;           // 0x40
    u32 mUnk44;           // 0x44
    f32 mUnk48;           // 0x48
    bool mUnk4C;          // 0x4C
};

void ReadPropsFE9CFC(PropsFE9CFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE9CFC");

// 0x7100FE9CFC
[[gnu::cold]] void ReadPropsFE9CFC(PropsFE9CFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x15C52705:
            ReadSharedList61A140(&p->mList20, in, scope);  // count 10000
            break;  // count 10000
        case 0x1E22EF5B:
            p->mUnk40 = Fn_7101032A70(in);  // count 10000
            break;  // count 10000
        case 0x5EB1BC23:
            {
                IdAndGuid tmp;  // count 9999
                ReadIdAndGuid(&tmp, in);  // count 9999
                p->mIdGuid08 = tmp;  // count 9999
            }
            break;  // count 9999
        case 0xFAB9BDAC:
            ReadLongValue(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        case 0xD55ADBF9:
            ReadFloat(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x7B29BBE7:
            ReadBool(&p->mUnk4C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
