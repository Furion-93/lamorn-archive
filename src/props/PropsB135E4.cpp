// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100B13740(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B13740");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsB137B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsB137B4P11PropsB137B4R12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsB135E4 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob8 mUnk28;  // 0x28
    Blob16 mUnk30;  // 0x30
    Blob16 mUnk40;  // 0x40
    Blob8 mUnk50;  // 0x50
    Blob1 mUnk58;  // 0x58
};

void Fn_7100B135E4(PropsB135E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B135E4");

// 0x7100B135E4
[[gnu::cold]] void Fn_7100B135E4(PropsB135E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x7BAC1EA1:
            Fn_7100B13740(&p->mUnk08, in, scope);  // count 331
            break;  // count 331
        case 0x9B7A3806:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 125
            break;  // count 125
        case 0xD485D607:
            Fn_ReadSharedRef(&p->mUnk40, in, scope);  // count 331
            break;  // count 331
        case 0x19414309:
            Fn_ReadPropsB137B4(&p->mUnk50, in, scope);  // count 333
            break;  // count 333
        case 0x58FD8AE3:
            Fn_ReadProperties45CF6C(&p->mUnk28, in, scope);  // count 332
            break;  // count 332
        case 0xD8B9CDFC:
            Fn_ReadSharedRef(&p->mUnk30, in, scope);  // count 331
            break;  // count 331
        default:
            in.Skip(size);  // count 251
            break;  // count 251
        }
    }
}
