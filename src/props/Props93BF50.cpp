// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob40 {
    u8 mData[40];
};

struct Props93BF50 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob1 mUnk3C;  // 0x3C
};

void Fn_710093BF50(Props93BF50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710093BF50");

// 0x710093BF50
[[gnu::cold]] void Fn_710093BF50(Props93BF50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x5EC43DCB:
            Fn_ReadBool(&p->mUnk3C, in, scope);  // count 500
            break;  // count 500
        case 0x627F2BBF:
            Fn_ReadProps6F26F4(&p->mUnk08, in, scope);
            break;
        case 0xF08EA57C:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 125
            break;  // count 125
        case 0x9CAAA92D:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 250
            break;  // count 250
        case 0xFF66F9EA:
            Fn_ReadProperties45CF6C(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
