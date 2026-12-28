// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100A8D420(CInputStream& in) __asm__("Fn_7100A8D420");
void Fn_7100A8D470(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8D470");

struct PropsA8D280 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x10];         // 0x20
    IdAndGuid mIdGuid30;     // 0x30
    u32 mUnk44;              // 0x44
    bool mUnk48;             // 0x48
    bool mUnk49;             // 0x49
    bool mUnk4A;             // 0x4A
};

void ReadPropsA8D280(PropsA8D280* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8D280");

// 0x7100A8D280
void ReadPropsA8D280(PropsA8D280* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x577D9B50:
            ReadBool(&p->mUnk48, in, scope);
            break;
        case 0xE32D203B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x657331FE:
            ReadBool(&p->mUnk49, in, scope);
            break;
        case 0x8D08B8FD:
            Fn_7100A8D470(&p->mUnk20, in, scope);
            break;
        case 0x3567ECF7:
            ReadBool(&p->mUnk4A, in, scope);
            break;
        case 0x19DAA432:
            p->mUnk44 = Fn_7100A8D420(in);
            break;
        case 0xC006A4AE:
            ReadString(&p->mString08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
