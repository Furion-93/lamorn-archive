// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Props125C82C {
    u8 _00[0x8];
    u8 mProps08[0x28];    // 0x08
    IdAndGuid mIdGuid30;  // 0x30
    StreamVec3 mUnk44;    // 0x44
    f32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    f32 mUnk58;           // 0x58
    bool mUnk5C;          // 0x5C
};

void ReadProps125C82C(Props125C82C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710125C82C");

// 0x710125C82C
void ReadProps125C82C(Props125C82C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x48530A13:
            ReadProps6F26F4(&p->mProps08, in, scope);
            break;
        case 0x14D93A13:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x6C6233BC:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x24C1DE8A:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x9CCC612C:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x5C0B1EC4:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xFA8A7A8A:
            ReadBool(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
