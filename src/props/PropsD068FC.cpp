// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps5EB3D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps5EB3D0P11Props5EB3D0R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsD068FC {
    Blob48 mUnk00;  // 0x00
    Blob1 mUnk30;  // 0x30
};

void Fn_7100D068FC(PropsD068FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D068FC");

// 0x7100D068FC
void Fn_7100D068FC(PropsD068FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x15677858:
            Fn_ReadProps5EB3D0(&p->mUnk00, in, scope);  // count 3333
            break;  // count 3333
        case 0xB99F15E3:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
