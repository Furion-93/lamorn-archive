// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties004BC00C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsB0154C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsB0154CP11PropsB0154CR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsB0140C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob12 mUnk18;  // 0x18
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
};

void Fn_7100B0140C(PropsB0140C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B0140C");

// 0x7100B0140C
[[gnu::cold]] void Fn_7100B0140C(PropsB0140C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xEC54F294:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 64
            break;  // count 64
        case 0xB802B857:
            Fn_ReadPropsB0154C(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0x5E141EC5:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x85B48D2B:
            Fn_ReadBool(&p->mUnk2C, in, scope);  // count 125
            break;  // count 125
        case 0x69AF22AB:
            Fn_ReadProperties004BC00C(&p->mUnk18, in, scope);  // count 3333
            break;  // count 3333
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
}
