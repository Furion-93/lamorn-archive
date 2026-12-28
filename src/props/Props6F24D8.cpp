// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Props6F24D8 {
    u8 _00[0x8];
    u8 mProps08[0x28];    // 0x08
    IdAndGuid mIdGuid30;  // 0x30
    u8 _44[0x4];
    u8 mUnk48[0x108];     // 0x48
    u8 mProps150[0x8];    // 0x150
    u8 mProps158[0x8];    // 0x158
    u32 mUnk160;          // 0x160
    bool mUnk164;         // 0x164
    bool mUnk165;         // 0x165
    bool mUnk166;         // 0x166
    bool mUnk167;         // 0x167
};

void ReadProps6F24D8(Props6F24D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F24D8");

// 0x71006F24D8
[[gnu::cold]] void ReadProps6F24D8(Props6F24D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 9505
        u16 size = in.ReadShort();  // count 9505
        switch (id) {  // count 9505
        case 0x00732D93:
            ReadLongValue(&p->mUnk160, in, scope);  // count 1
            break;  // count 1
        case 0x353D5AA4:
            {
                IdAndGuid tmp;  // count 41
                ReadIdAndGuid(&tmp, in);  // count 41
                p->mIdGuid30 = tmp;  // count 41
            }
            break;  // count 41
        case 0x3FA41FD4:
            ReadProperties450F94(&p->mProps158, in, scope);  // count 4
            break;  // count 4
        case 0xFAA7EDC3:
            ReadProps6F26F4(&p->mProps08, in, scope);  // count 3333
            break;  // count 3333
        case 0x4FF107C8:
            ReadBool(&p->mUnk167, in, scope);  // count 1
            break;  // count 1
        case 0x6531369E:
            ReadBool(&p->mUnk164, in, scope);  // count 1
            break;  // count 1
        case 0x6CD390C3:
            ReadProperties450F94(&p->mProps150, in, scope);  // count 1
            break;  // count 1
        case 0x6E4B50C3:
            ReadBool(&p->mUnk166, in, scope);  // count 123
            break;  // count 123
        case 0xF300B308:
            Fn_710034D318(&p->mUnk48, in, *(void* const*)&scope);  // count 4000
            break;  // count 4000
        case 0x4EEC05E1:
            ReadBool(&p->mUnk165, in, scope);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
