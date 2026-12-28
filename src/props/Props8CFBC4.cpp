// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps8CFD7C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8CFD7CP11Props8CFD7CR12CInputStream");

struct Props8CFBC4 {
    u8 _00[0x8];
    u8 mProps08[0x14];  // 0x08
    StreamVec3 mUnk1C;  // 0x1C
    u32 mUnk28;         // 0x28
    f32 mUnk2C;         // 0x2C
    f32 mUnk30;         // 0x30
    u32 mUnk34;         // 0x34
    bool mUnk38;        // 0x38
    bool mUnk39;        // 0x39
};

void ReadProps8CFBC4(Props8CFBC4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CFBC4");

// 0x71008CFBC4
void ReadProps8CFBC4(Props8CFBC4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDC6DA529:
            ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x5457B2A5:
            ReadLongValue(&p->mUnk28, in, scope);
            break;
        case 0xDF8192E7:
            ReadProps8CFD7C(&p->mProps08, in, scope);
            break;
        case 0x4174BF45:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x86A9AD04:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x7ADA0EFF:
            ReadLongValue(&p->mUnk34, in, scope);
            break;
        case 0xE3B3F643:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x5DF976E3:
            ReadBool(&p->mUnk39, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
