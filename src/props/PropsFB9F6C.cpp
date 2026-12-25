// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100FBA190(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FBA190");
u32 Fn_7101032860(CInputStream& in) __asm__("Fn_7101032860");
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

struct PropsFB9F6C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    u32 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
    Blob1 mUnk45;  // 0x45
};

void Fn_7100FB9F6C(PropsFB9F6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB9F6C");

// 0x7100FB9F6C
[[gnu::cold]] void Fn_7100FB9F6C(PropsFB9F6C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x10F80119:
            Fn_7100FBA190(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x02F861DD:
            Fn_71003628D0(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0xC3E7A209:
            Fn_71003628D0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x33763246:
            Fn_71003628D0(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x60B62A62:
            Fn_71003628D0(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xE179BB1F:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x813442ED:
            p->mUnk28 = Fn_7101032860(in);  // count 10000
            break;  // count 10000
        case 0x18E5C5A2:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xCE4946FB:
            Fn_ReadBool(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        case 0x6E3D6706:
            Fn_ReadBool(&p->mUnk45, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
