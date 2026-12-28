// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsADE414 {
    u8 _00[0x8];
    u8 mProps08[0x30];     // 0x08
    StreamCurve mCurve38;  // 0x38
    IdAndGuid mIdGuid68;   // 0x68
    IdAndGuid mIdGuid7C;   // 0x7C
    f32 mUnk90;            // 0x90
    f32 mUnk94;            // 0x94
    f32 mUnk98;            // 0x98
    f32 mUnk9C;            // 0x9C
    f32 mUnkA0;            // 0xA0
    f32 mUnkA4;            // 0xA4
    u32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
    f32 mUnkB8;            // 0xB8
    f32 mUnkBC;            // 0xBC
    bool mUnkC0;           // 0xC0
};

void ReadPropsADE414(PropsADE414* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADE414");

// 0x7100ADE414
void ReadPropsADE414(PropsADE414* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x47FECFDE:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0xAEC551A7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid7C = tmp;
            }
            break;
        case 0x7E4ACC38:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0xF9B3C006:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0x239A10FB:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0xA8830EB0:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x5BF1B23A:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xC8A7B456:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x3CD293F7:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0xA9D6C0FF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid68 = tmp;
            }
            break;
        case 0x760EC776:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0xF39D1EC2:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x2B190632:
            ReadBool(&p->mUnkC0, in, scope);
            break;
        case 0x84BF88C9:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x69DAA961:
            ReadLongValue(&p->mUnkA8, in, scope);
            break;
        case 0xB2B9B812:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x12727567:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
