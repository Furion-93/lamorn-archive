// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void ReadSharedListB33A90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B33A90");

struct PropsB33950 {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    u8 mList28[0x20];  // 0x28
    u32 mUnk48;        // 0x48
    bool mUnk4C;       // 0x4C
    bool mUnk4D;       // 0x4D
};

void ReadPropsB33950(PropsB33950* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B33950");

// 0x7100B33950
void ReadPropsB33950(PropsB33950* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2AAED4DB:
            ReadSharedList61A140(&p->mList08, in, scope);
            break;
        case 0xD980ABD1:
            ReadBool(&p->mUnk4D, in, scope);
            break;
        case 0x2F4016AF:
            ReadBool(&p->mUnk4C, in, scope);
            break;
        case 0xD09981C3:
            ReadSharedListB33A90(&p->mList28, in, scope);
            break;
        case 0x72B70784:
            ReadLongValue(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
