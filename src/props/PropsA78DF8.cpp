// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100A79050(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A79050");
void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct PropsA78DF8 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mUnk10[0x20];   // 0x10
    bool mUnk30;       // 0x30
    bool mUnk31;       // 0x31
};

void ReadPropsA78DF8(PropsA78DF8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A78DF8
void ReadPropsA78DF8(PropsA78DF8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x97723B18:
            ReadProperties45CF6C(&p->mProps08, in, scope);
            break;
        case 0xFD6FD54E:
            p->mUnk30 = ReadBoolHot(in);
            break;
        case 0x93A36F74:
            ReadBool(&p->mUnk31, in, scope);
            break;
        case 0x23E4DAE7:
            Fn_7100A79050(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
