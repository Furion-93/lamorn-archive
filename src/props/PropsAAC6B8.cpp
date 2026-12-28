// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct PropsAAC6B8 {
    u8 _00[0x8];
    u8 mProps08[0x4];  // 0x08
    f32 mUnk0C;        // 0x0C
    bool mUnk10;       // 0x10
    bool mUnk11;       // 0x11
    bool mUnk12;       // 0x12
    bool mUnk13;       // 0x13
};

void ReadPropsAAC6B8(PropsAAC6B8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAC6B8");

// 0x7100AAC6B8
[[gnu::cold]] void ReadPropsAAC6B8(PropsAAC6B8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x439FE89B:
            ReadBool(&p->mUnk10, in, scope);
            break;
        case 0x84086C4C:
            ReadProperties45CF6C(&p->mProps08, in, scope);
            break;
        case 0xF056589F:
            ReadBool(&p->mUnk13, in, scope);
            break;
        case 0xAAF7AB3D:
            ReadFloat(&p->mUnk0C, in, scope);
            break;
        case 0xD6287A7F:
            ReadBool(&p->mUnk11, in, scope);
            break;
        case 0xE1722FC2:
            ReadBool(&p->mUnk12, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
