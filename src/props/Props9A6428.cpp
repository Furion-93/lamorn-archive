// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyReaders.h"

u32 ReadEnum9A68F0(CInputStream& in) __asm__("Fn_71009A68F0");
u32 ReadEnum9A6930(CInputStream& in) __asm__("Fn_71009A6930");
void Fn_71009A6970(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A6970");
extern const EnumMapEntry kEnum13D25F4[4] __asm__("g_71013D25F4");  // 0x71013D25F4

struct Props9A6428 {
    u8 _00[0x8];
    StreamGuid mGuid08;      // 0x08
    StreamString mString18;  // 0x18
    u8 mUnk30[0x20];         // 0x30
    u32 mUnk50;              // 0x50
    u32 mEnum54;             // 0x54
    u32 mEnum58;             // 0x58
    f32 mUnk5C;              // 0x5C
    f32 mUnk60;              // 0x60
    f32 mUnk64;              // 0x64
    bool mUnk68;             // 0x68
    bool mUnk69;             // 0x69
    bool mUnk6A;             // 0x6A
    bool mUnk6B;             // 0x6B
    bool mUnk6C;             // 0x6C
};

void ReadProps9A6428(Props9A6428* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009A6428
void ReadProps9A6428(Props9A6428* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3F38B19F:
            p->mUnk50 = LookupEnum(kEnum13D25F4, ReadLongHot(in), 0);
            break;
        case 0x100B9D2F:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x46CDC46C:
            p->mUnk6C = ReadBoolHot(in);
            break;
        case 0x76A65AAB:
            p->mUnk69 = ReadBoolHot(in);
            break;
        case 0x2DF3B96B:
            p->mEnum54 = ReadEnum9A68F0(in);
            break;
        case 0x020FFFCE:
            p->mEnum58 = ReadEnum9A6930(in);
            break;
        case 0xE86388F8:
            ReadBool(&p->mUnk6B, in, scope);
            break;
        case 0x3BE772EE:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xC2F2EB2F:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x00614210:
            Fn_71009A6970(&p->mUnk30, in, scope);
            break;
        case 0x1EAA8640:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x548B0784:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xA3160012:
            ReadBool(&p->mUnk68, in, scope);
            break;
        case 0xEE56F61C:
            ReadBool(&p->mUnk6A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
