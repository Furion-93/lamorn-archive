// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009991FC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009991FC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob120 {
    u8 mData[120];
};
struct Blob128 {
    u8 mData[128];
};

struct Props998FFC {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob120 mUnk88;  // 0x88
    Blob120 mUnk100;  // 0x100
    Blob120 mUnk178;  // 0x178
    Blob4 mUnk1F0;  // 0x1F0
    Blob1 mUnk1F4;  // 0x1F4
    Blob1 mUnk1F5;  // 0x1F5
    Blob1 mUnk1F6;  // 0x1F6
    Blob1 mUnk1F7;  // 0x1F7
    Blob1 mUnk1F8;  // 0x1F8
};

void Fn_7100998FFC(Props998FFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100998FFC");

// 0x7100998FFC
[[gnu::cold]] void Fn_7100998FFC(Props998FFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDAA50E07:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);  // count 250
            break;  // count 250
        case 0x6B2E85F8:
            Fn_ReadBool(&p->mUnk1F8, in, scope);  // count 1
            break;  // count 1
        case 0x3E8D48D5:
            Fn_71009991FC(&p->mUnk88, in, scope);  // count 250
            break;  // count 250
        case 0xC26117E7:
            Fn_71009991FC(&p->mUnk100, in, scope);  // count 250
            break;  // count 250
        case 0x6FFFF953:
            Fn_ReadBool(&p->mUnk1F7, in, scope);  // count 1
            break;  // count 1
        case 0x72BCDF92:
            Fn_ReadBool(&p->mUnk1F5, in, scope);  // count 64
            break;  // count 64
        case 0x61C48CE4:
            Fn_71009991FC(&p->mUnk178, in, scope);  // count 250
            break;  // count 250
        case 0xF7EBBFA0:
            Fn_ReadBool(&p->mUnk1F4, in, scope);  // count 1
            break;  // count 1
        case 0x39915A31:
            Fn_ReadProperty(&p->mUnk1F0, in, scope);  // count 250
            break;  // count 250
        case 0x6DC3886B:
            Fn_ReadBool(&p->mUnk1F6, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
