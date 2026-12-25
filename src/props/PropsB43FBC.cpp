// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsB43FBC {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob4 mUnk110;  // 0x110
    Blob1 mUnk114;  // 0x114
};

void Fn_7100B43FBC(PropsB43FBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B43FBC");

// 0x7100B43FBC
[[gnu::cold]] void Fn_7100B43FBC(PropsB43FBC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 16
        u16 size = in.ReadShort();  // count 16
        switch (id) {  // count 16
        case 0xAEC047C3:
            Fn_ReadBool(&p->mUnk114, in, scope);  // count 4
            break;  // count 4
        case 0x3DF0B78D:
            Fn_ReadProperty(&p->mUnk110, in, scope);  // count 8
            break;  // count 8
        case 0xE028E2A7:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
