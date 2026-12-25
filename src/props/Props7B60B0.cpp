// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7B60B0 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    bool mUnk34;  // 0x34
    Blob1 mUnk35;  // 0x35
};

void ReadProps7B60B0(Props7B60B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007B60B0
void ReadProps7B60B0(Props7B60B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF4F1A0B7:
            p->mUnk30 = ReadLongHot(in);
            break;
        case 0x7BE830FB:
            p->mUnk34 = ReadBoolHot(in);
            break;
        case 0x84266008:
            Fn_71007B6390(&p->mUnk08, in, scope);
            break;
        case 0x6506B164:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        case 0x6D5EA15C:
            Fn_ReadBool(&p->mUnk35, in, scope);
            break;
        case 0xF79485BD:
            Fn_71003628D0(&p->mUnk2C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
