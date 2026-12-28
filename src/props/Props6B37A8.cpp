// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Props6B37A8 {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    f32 mUnk18;       // 0x18
    f32 mUnk1C;       // 0x1C
    f32 mUnk20;       // 0x20
    bool mUnk24;      // 0x24
    bool mUnk25;      // 0x25
};

void ReadProps6B37A8(Props6B37A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006B37A8");

// 0x71006B37A8
void ReadProps6B37A8(Props6B37A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE7F69660:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x2B36E931:
            ReadSharedById(&p->mUnk08, in, scope);
            break;
        case 0x145162E8:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x5B1142F2:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0xED2F2926:
            ReadBool(&p->mUnk24, in, scope);
            break;
        case 0xDE8DC69D:
            ReadBool(&p->mUnk25, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
