// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsFFCDF0 {
    u8 _00[0x8];
    StreamGuid mUnk08;       // 0x08
    StreamString mString18;  // 0x18
    f32 mUnk30;              // 0x30
    f32 mUnk34;              // 0x34
    bool mUnk38;             // 0x38
    bool mUnk39;             // 0x39
};

void ReadPropsFFCDF0(PropsFFCDF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FFCDF0");

// 0x7100FFCDF0
[[gnu::cold]] void ReadPropsFFCDF0(PropsFFCDF0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCBCCD322:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk08, tmp);
            }
            break;
        case 0x2CAC4B73:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xDDA19E33:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x775D2DAB:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        case 0xFC9EE991:
            ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x1C0F8016:
            ReadBool(&p->mUnk39, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}
