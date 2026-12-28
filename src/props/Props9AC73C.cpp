// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps717DC0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps717DC0P11Props717DC0R12CInputStreamRK14LooseDataScope");

struct Props9AC73C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    StreamVec3 mUnk1C;    // 0x1C
    StreamVec3 mUnk28;    // 0x28
    StreamVec3 mUnk34;    // 0x34
    u8 mProps40[0x28];    // 0x40
    u8 mProps68[0x28];    // 0x68
    u8 mProps90[0x28];    // 0x90
    u8 mPropsB8[0x28];    // 0xB8
    u8 mPropsE0[0x28];    // 0xE0
    u8 mProps108[0x28];   // 0x108
    u8 mProps130[0x28];   // 0x130
    u8 mProps158[0x1];    // 0x158
};

void ReadProps9AC73C(Props9AC73C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AC73C");

// 0x71009AC73C
void ReadProps9AC73C(Props9AC73C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x78A47787:
            ReadProps717DC0(&p->mProps90, in, scope);
            break;
        case 0x981D4EB9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x20D0F3A2:
            ReadProps717DC0(&p->mProps68, in, scope);
            break;
        case 0x4B3ACEA2:
            ReadProps717DC0(&p->mProps158, in, scope);
            break;
        case 0xEE5E5D03:
            ReadProps717DC0(&p->mPropsE0, in, scope);
            break;
        case 0x5D54EC0D:
            ReadProps717DC0(&p->mProps108, in, scope);
            break;
        case 0x6E095108:
            ReadProps717DC0(&p->mProps40, in, scope);
            break;
        case 0xFD3595C9:
            ReadProps717DC0(&p->mPropsB8, in, scope);
            break;
        case 0x4149411E:
            ReadProps717DC0(&p->mProps130, in, scope);
            break;
        case 0xF0CD748B:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xA4280783:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xB4BEF5FB:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
