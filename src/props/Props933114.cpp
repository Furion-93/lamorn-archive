// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct Props933114 {
    u8 _00[0x8];
    u8 mProps08[0x2C];     // 0x08
    StreamVec3 mUnk34;     // 0x34
    StreamCurve mCurve40;  // 0x40
    StreamCurve mCurve70;  // 0x70
    u8 mPropsA0[0x20];     // 0xA0
    f32 mUnkC0;            // 0xC0
    f32 mUnkC4;            // 0xC4
    f32 mUnkC8;            // 0xC8
    f32 mUnkCC;            // 0xCC
    bool mUnkD0;           // 0xD0
    bool mUnkD1;           // 0xD1
    bool mUnkD2;           // 0xD2
};

void ReadProps933114(Props933114* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100933114");

// 0x7100933114
void ReadProps933114(Props933114* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3F2F1EAB:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0xDD71C012:
            ReadProperties5D7D38(&p->mPropsA0, in, scope);
            break;
        case 0x6F31639F:
            ReadBool(&p->mUnkD1, in, scope);
            break;
        case 0xE8291D48:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xA32B5295:
            ReadBool(&p->mUnkD0, in, scope);
            break;
        case 0xE55196AD:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x032F3886:
            ReadCurveInto(&p->mCurve40, in, scope);
            break;
        case 0xD5714E7B:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0x46C2CBBA:
            ReadBool(&p->mUnkD2, in, scope);
            break;
        case 0x232C7F2E:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0x60680602:
            ReadCurveInto(&p->mCurve70, in, scope);
            break;
        case 0xF6DB226C:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
