// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct Props10D147C {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob48 mUnk88;  // 0x88
    Blob4 mUnkB8;  // 0xB8
    Blob1 mUnkBC;  // 0xBC
};

void Fn_71010D147C(Props10D147C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010D147C");

// 0x71010D147C
[[gnu::cold]] void Fn_71010D147C(Props10D147C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x61155FA0:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x1415B224:
            Fn_71001E2C20(&p->mUnk88, in, scope);  // count 10000
            break;  // count 10000
        case 0xEC48747C:
            Fn_ReadProperty(&p->mUnkB8, in, scope);  // count 10000
            break;  // count 10000
        case 0xAAF10644:
            Fn_ReadBool(&p->mUnkBC, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
