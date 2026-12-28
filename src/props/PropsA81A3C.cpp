// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA81A3C {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    StreamGuid mUnk18;  // 0x18
    StreamGuid mUnk28;  // 0x28
    IdAndGuid mUnk38;   // 0x38
    IdAndGuid mUnk4C;   // 0x4C
    IdAndGuid mUnk60;   // 0x60
};

void ReadPropsA81A3C(PropsA81A3C* p, CInputStream& in) __asm__("Fn_7100A81A3C");

// 0x7100A81A3C
void ReadPropsA81A3C(PropsA81A3C* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2B685F18:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x3716BA3F:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x80ED2289:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk4C = tmp;
            }
            break;
        case 0x20CF25DF:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x5CD1E2D7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0x592B6A06:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
