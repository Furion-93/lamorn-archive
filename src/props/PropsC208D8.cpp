// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsC208D8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob1 mUnk38;  // 0x38
};

void ReadPropsC208D8(PropsC208D8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C208D8
void ReadPropsC208D8(PropsC208D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0xBFA76AFC:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 2
            break;  // count 2
        case 0xBDC01262:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
