// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_7100952660(CInputStream& in) __asm__("Fn_7100952660");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsC9D1DC {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob4 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
};

void Fn_7100C9D1DC(PropsC9D1DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9D1DC");

// 0x7100C9D1DC
void Fn_7100C9D1DC(PropsC9D1DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0xB438130D:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);  // count 333
            break;  // count 333
        case 0x03FF2CDE:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 111
            break;  // count 111
        case 0x146AF502:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);  // count 37
            break;  // count 37
        case 0x9F63D005:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 32
            break;  // count 32
        case 0x5CD4B38C:
            Fn_ReadProperty(&p->mUnk4C, in, scope);  // count 32
            break;  // count 32
        case 0x9EAE228D:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 8
            break;  // count 8
        case 0xFE0870AC:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 1
            break;  // count 1
        case 0xC73B7300:
            p->mUnk34 = Fn_7100952660(in);  // count 1
            break;  // count 1
        case 0xD28373F7:
            Fn_ReadProperty(&p->mUnk44, in, scope);  // count 1
            break;  // count 1
        case 0x535F330F:
            Fn_71003628D0(&p->mUnk30, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
