// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void ReadProps53A160(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps53A160P11Props53A160R12CInputStreamRK14LooseDataScope");

struct PropsA6B330 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;      // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x108];         // 0x20
    u8 mProps128[0x6E8];      // 0x128
    StreamString mString810;  // 0x810
    StreamString mString828;  // 0x828
};

void ReadPropsA6B330(PropsA6B330* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6B330");

// 0x7100A6B330
[[gnu::cold]] void ReadPropsA6B330(PropsA6B330* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0x1939ADE7:
            {
                IdAndGuid tmp;  // count 64
                ReadIdAndGuid(&tmp, in);  // count 64
                p->mIdGuid08 = tmp;  // count 64
            }
            break;  // count 64
        case 0x4346D2B3:
            ReadString(&p->mString810, in, scope);
            break;
        case 0x3DC2DA59:
            ReadString(&p->mString828, in, scope);
            break;
        case 0x0A7DAC85:
            Fn_710034D318(&p->mUnk20, in, *(void* const*)&scope);  // count 64
            break;  // count 64
        case 0x357A76EB:
            ReadProps53A160(&p->mProps128, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
