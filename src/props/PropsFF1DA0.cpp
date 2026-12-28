// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayFF2010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FF2010");

struct PropsFF1DA0 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    StreamGuid mUnk28;  // 0x28
    StreamGuid mUnk38;  // 0x38
    f32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C
    u32 mUnk50;         // 0x50
    u32 mUnk54;         // 0x54
    u32 mUnk58;         // 0x58
    bool mUnk5C;        // 0x5C
    bool mUnk5D;        // 0x5D
    bool mUnk5E;        // 0x5E
    bool mUnk5F;        // 0x5F
};

void ReadPropsFF1DA0(PropsFF1DA0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FF1DA0");

// 0x7100FF1DA0
[[gnu::cold]] void ReadPropsFF1DA0(PropsFF1DA0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC4E1F186:
            ReadArrayFF2010(&p->mArray08, in, scope);
            break;
        case 0x7CD39C83:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x827CE230:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk38, tmp);
            }
            break;
        case 0x4F0BA3A2:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x6A69E96A:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk28, tmp);
            }
            break;
        case 0xCA352B71:
            ReadLongValue(&p->mUnk50, in, scope);
            break;
        case 0x663E7366:
            ReadLongValue(&p->mUnk54, in, scope);
            break;
        case 0x8DB297AA:
            ReadLongValue(&p->mUnk58, in, scope);
            break;
        case 0x97D23F5B:
            ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0xDCED52CE:
            ReadBool(&p->mUnk5D, in, scope);
            break;
        case 0xC6F4AAB9:
            ReadBool(&p->mUnk5E, in, scope);
            break;
        case 0xC4C71E54:
            ReadBool(&p->mUnk5F, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}  // count 500
