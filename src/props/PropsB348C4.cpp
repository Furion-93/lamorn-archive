// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct PropsB348C4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mList20[0x20];     // 0x20
    f32 mUnk40;           // 0x40
    f32 mUnk44;           // 0x44
    f32 mUnk48;           // 0x48
    f32 mUnk4C;           // 0x4C
    bool mUnk50;          // 0x50
    bool mUnk51;          // 0x51
};

void ReadPropsB348C4(PropsB348C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B348C4");

// 0x7100B348C4
void ReadPropsB348C4(PropsB348C4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE159FB59:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x1E5BFE56:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xFFACE408:
            ReadSharedList61A140(&p->mList20, in, scope);
            break;
        case 0x5468237C:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x86AFDC77:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0xB245389B:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x123B87F2:
            ReadBool(&p->mUnk50, in, scope);
            break;
        case 0xF9CC849E:
            ReadBool(&p->mUnk51, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
