// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct Props9A24BC {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamVec3 mUnk38;     // 0x38
    u8 _44[0x4];
    StreamCurve mCurve48;  // 0x48
    StreamCurve mCurve78;  // 0x78
    StreamCurve mCurveA8;  // 0xA8
    StreamCurve mCurveD8;  // 0xD8
    u8 mProps108[0x80];    // 0x108
    u8 mProps188[0x80];    // 0x188
    f32 mUnk208;           // 0x208
    f32 mUnk20C;           // 0x20C
    f32 mUnk210;           // 0x210
    f32 mUnk214;           // 0x214
    f32 mUnk218;           // 0x218
    f32 mUnk21C;           // 0x21C
    f32 mUnk220;           // 0x220
    f32 mUnk224;           // 0x224
    f32 mUnk228;           // 0x228
    f32 mUnk22C;           // 0x22C
    f32 mUnk230;           // 0x230
};

void ReadProps9A24BC(Props9A24BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A24BC");

// 0x71009A24BC
void ReadProps9A24BC(Props9A24BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x03625428:
            ReadFloat(&p->mUnk20C, in, scope);
            break;
        case 0x77CE8B73:
            ReadFloat(&p->mUnk210, in, scope);
            break;
        case 0xB6942A26:
            ReadCurveInto(&p->mCurveD8, in, scope);
            break;
        case 0x295FC13F:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0xC570897A:
            ReadProps5BA474(&p->mProps188, in, scope);
            break;
        case 0x0019FD50:
            ReadProps5BA474(&p->mProps108, in, scope);
            break;
        case 0x4FC64C0D:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0x24A1139A:
            ReadFloat(&p->mUnk214, in, scope);
            break;
        case 0xF75497B1:
            ReadCurveInto(&p->mCurve78, in, scope);
            break;
        case 0x32C0B734:
            ReadCurveInto(&p->mCurveA8, in, scope);
            break;
        case 0xA2E30EAC:
            ReadFloat(&p->mUnk218, in, scope);
            break;
        case 0xDEC5903F:
            ReadFloat(&p->mUnk220, in, scope);
            break;
        case 0x94472864:
            ReadFloat(&p->mUnk208, in, scope);
            break;
        case 0x976EE7E3:
            ReadFloat(&p->mUnk228, in, scope);
            break;
        case 0x2793A6F3:
            ReadFloat(&p->mUnk224, in, scope);
            break;
        case 0xBABE33EF:
            ReadFloat(&p->mUnk22C, in, scope);
            break;
        case 0xA31FB7D6:
            ReadFloat(&p->mUnk21C, in, scope);
            break;
        case 0xD7DABB6D:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xD8957DEB:
            ReadFloat(&p->mUnk230, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
