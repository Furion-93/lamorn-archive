// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100ABB910(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABB910");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct PropsFC37E4 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
    Blob1 mUnk32;  // 0x32
};

void Fn_7100FC37E4(PropsFC37E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FC37E4");

// 0x7100FC37E4
[[gnu::cold]] void Fn_7100FC37E4(PropsFC37E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD4E336FC:
            Fn_7100ABB910(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC7C6EC2E:
            Fn_71003628D0(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x39DF067F:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x52C7E134:
            Fn_ReadBool(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x93180427:
            Fn_ReadBool(&p->mUnk31, in, scope);  // count 10000
            break;  // count 10000
        case 0xC10A7C56:
            Fn_ReadBool(&p->mUnk32, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
