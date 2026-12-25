// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsD1DF58 {
    Blob20 mUnk00;  // 0x00
    u32 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
};

void ReadPropsD1DF58(PropsD1DF58* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100D1DF58
void ReadPropsD1DF58(PropsD1DF58* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDC9BC769:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xBC47AA6F:
            p->mUnk14 = ReadLongHot(in);
            break;
        case 0x315FCEB4:
            Fn_ReadBool(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
