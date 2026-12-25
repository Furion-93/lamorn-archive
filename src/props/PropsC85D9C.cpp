// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsC85D9C {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob1 mUnk68;  // 0x68
};

void ReadPropsC85D9C(PropsC85D9C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C85D9C
void ReadPropsC85D9C(PropsC85D9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x6D527A9F:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xD7A45EDB:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x5865942B:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
