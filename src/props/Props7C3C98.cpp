// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");
void Fn_71007C4010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C4010");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7C3C98 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob1 mUnk38;  // 0x38
};

void Fn_71007C3C98(Props7C3C98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3C98");

// 0x71007C3C98
void Fn_71007C3C98(Props7C3C98* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x3BB00FA3:
            Fn_71007C3E40(&p->mUnk18, in, scope);
            break;
        case 0xCFE618C2:
            Fn_71007C4010(&p->mUnk08, in, scope);
            break;
        case 0xF248A30C:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
