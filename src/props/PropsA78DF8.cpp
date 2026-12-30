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
[[gnu::cold]] void ReadPropsA78DF8(PropsA78DF8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0x97723B18:
            ReadProperties45CF6C(&p->mProps08, in, scope);  // count 1000000
            break;
        case 0x93A36F74:
            ReadBool(&p->mUnk31, in, scope);  // count 20000
            break;
        case 0xFD6FD54E:
            p->mUnk30 = ReadBoolRare(in);  // count 1000000
            break;
        case 0x23E4DAE7:
            Fn_7100A79050(&p->mUnk10, in, scope);  // count 20000
            break;
        default:
            in.Skip(size);  // count 999
            break;
        }
    }
}
