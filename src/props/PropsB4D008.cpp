// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100F4DDF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F4DDF0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsB4D008 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void Fn_7100B4D008(PropsB4D008* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4D008");

// 0x7100B4D008
[[gnu::cold]] void Fn_7100B4D008(PropsB4D008* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x752CAA09:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 500
            break;  // count 500
        case 0x1F3E6098:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 500
            break;  // count 500
        case 0xC25C8544:
            Fn_7100F4DDF0(&p->mUnk08, in, scope);
            break;
        case 0x9DBD9F57:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        case 0x8A4DACA4:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 250
            break;  // count 250
        }
    }
}
