// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsB5A748 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    StreamVec3 mUnk34;  // 0x34
    f32 mUnk40;         // 0x40
    f32 mUnk44;         // 0x44
    bool mUnk48;        // 0x48
    bool mUnk49;        // 0x49
    bool mUnk4A;        // 0x4A
    bool mUnk4B;        // 0x4B
};

void ReadPropsB5A748(PropsB5A748* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5A748");

// 0x7100B5A748
void ReadPropsB5A748(PropsB5A748* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x85A954AD:
            ReadBool(&p->mUnk4B, in, scope);
            break;
        case 0x43FCCB7C:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xE56D052B:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xEB72CDDC:
            ReadBool(&p->mUnk49, in, scope);
            break;
        case 0x481C90A7:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x915CB29D:
            ReadBool(&p->mUnk48, in, scope);
            break;
        case 0xC8491B01:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0xD002D4B7:
            ReadBool(&p->mUnk4A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
