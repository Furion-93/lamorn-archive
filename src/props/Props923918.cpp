// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps923A00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps923A00P11Props923A00R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props923918 {
    Blob32 mUnk00;  // 0x00
    Blob32 mUnk20;  // 0x20
    Blob1 mUnk40;  // 0x40
};

void ReadProps923918(Props923918* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100923918
[[gnu::cold]] void ReadProps923918(Props923918* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDE2BBB5F:
            Fn_ReadProps923A00(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xD92D3F6C:
            Fn_ReadProps923A00(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x2FE8862F:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
