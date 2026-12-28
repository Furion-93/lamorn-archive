// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11CEBA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CEBA0");

struct PropsFC8164 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mProps20[0xD8];       // 0x20
    StreamGuid mAssetF8;     // 0xF8
    StreamGuid mAsset108;    // 0x108
    f32 mUnk118;             // 0x118
    f32 mUnk11C;             // 0x11C
    f32 mUnk120;             // 0x120
    f32 mUnk124;             // 0x124
    bool mUnk128;            // 0x128
    bool mUnk129;            // 0x129
    bool mUnk12A;            // 0x12A
    bool mUnk12B;            // 0x12B
    bool mUnk12C;            // 0x12C
    bool mUnk12D;            // 0x12D
};

void ReadPropsFC8164(PropsFC8164* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FC8164");

// 0x7100FC8164
void ReadPropsFC8164(PropsFC8164* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDD27DB06:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0x6FF27DF3:
            ReadBool(&p->mUnk12C, in, scope);
            break;
        case 0xC6EC6C49:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset108 = tmp;
            }
            break;
        case 0x63D62C9D:
            ReadBool(&p->mUnk128, in, scope);
            break;
        case 0xEC53DEFA:
            ReadBool(&p->mUnk12D, in, scope);
            break;
        case 0x7E7CCF19:
            ReadFloat(&p->mUnk124, in, scope);
            break;
        case 0xDB3B7CFE:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0x6DFFE10E:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0xB32881F4:
            ReadBool(&p->mUnk12B, in, scope);
            break;
        case 0xB42A7A6C:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAssetF8 = tmp;
            }
            break;
        case 0xECE342C5:
            ReadBool(&p->mUnk129, in, scope);
            break;
        case 0x34346AB9:
            ReadProps11CEBA0(&p->mProps20, in, scope);
            break;
        case 0xDFE18900:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x72A7152C:
            ReadBool(&p->mUnk12A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
