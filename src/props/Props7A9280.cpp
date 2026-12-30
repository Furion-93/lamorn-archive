// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void ReadSharedList7A9510(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A9510");
u32 ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");

struct Props7A9280 {
    u8 _00[0x8];
    u8 mList08[0x20];     // 0x08
    IdAndGuid mIdGuid28;  // 0x28
    f32 mUnk3C;           // 0x3C
    u32 mEnum40;          // 0x40
    f32 mUnk44;           // 0x44
    f32 mUnk48;           // 0x48
    bool mUnk4C;          // 0x4C
    bool mUnk4D;          // 0x4D
    bool mUnk4E;          // 0x4E
};

void ReadProps7A9280(Props7A9280* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A9280");

// 0x71007A9280
[[gnu::cold]] void ReadProps7A9280(Props7A9280* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll  // count 3999
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {  // count 100000000
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {  // count 100000000
        case 0xA614770F:
            ReadBool(&p->mUnk4C, in, scope);  // count 916363636
            break;
        case 0x79ED4D9C:
            ReadSharedList7A9510(&p->mList08, in, scope);  // count 3000000000
            break;
        case 0x5BAE58F7:
            ReadBool(&p->mUnk4E, in, scope);  // count 5090909
            break;
        case 0x890669DE:
            ReadFloat(&p->mUnk3C, in, scope);  // count 258909090
            break;
        case 0xE606C82B:
            ReadFloat(&p->mUnk44, in, scope);  // count 31272727
            break;
        case 0xEB6A800F:
            ReadFloat(&p->mUnk48, in, scope);  // count 1024000000
            break;
        case 0xDA721D95:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 2880000000
                p->mIdGuid28 = tmp;  // count 2880000000
            }
            break;
        case 0x8ADB5D97:
            p->mEnum40 = ReadEnum6DD4E0(in);  // count 46545454
            break;
        case 0x807A2CD4:
            ReadBool(&p->mUnk4D, in, scope);  // count 2909090
            break;
        default:
            in.Skip(size);  // count 7272727
            break;
        }
    }
}
