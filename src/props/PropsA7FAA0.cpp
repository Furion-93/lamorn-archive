// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA7FAA0 {
    Blob4 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
    Blob1 mUnk05;  // 0x05
};

void ReadPropsA7FAA0(PropsA7FAA0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A7FAA0
[[gnu::cold]] void ReadPropsA7FAA0(PropsA7FAA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2481
        u16 size = in.ReadShort();  // count 2481
        switch (id) {  // count 2481
        case 0xBF487AF3:
            Fn_ReadProperty(&p->mUnk00, in, scope);
            break;
        case 0xA410C14E:
            Fn_ReadBool(&p->mUnk04, in, scope);  // count 1111
            break;  // count 1111
        case 0x987AF33B:
            Fn_ReadBool(&p->mUnk05, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
