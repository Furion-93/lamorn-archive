// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
u32 Fn_71007852F0(CInputStream& in) __asm__("Fn_71007852F0");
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
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob40 {
    u8 mData[40];
};

struct Props99D604 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob8 mUnk30;  // 0x30
    Blob16 mUnk38;  // 0x38
    Blob4 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    Blob1 mUnk50;  // 0x50
    Blob1 mUnk51;  // 0x51
    Blob1 mUnk52;  // 0x52
};

void Fn_710099D604(Props99D604* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099D604");

// 0x710099D604
[[gnu::cold]] void Fn_710099D604(Props99D604* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 6183
        u16 size = in.ReadShort();  // count 6183
        switch (id) {  // count 6183
        case 0xC76350A3:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 1
            break;  // count 1
        case 0xE1CAB31C:
            Fn_ReadBool(&p->mUnk50, in, scope);  // count 112
            break;  // count 112
        case 0xE8A96A27:
            p->mUnk4C = Fn_71007852F0(in);  // count 1
            break;  // count 1
        case 0xE7A1F7FA:
            Fn_ReadProps6F26F4(&p->mUnk08, in, scope);  // count 2001
            break;  // count 2001
        case 0xC504E4FB:
            Fn_ReadProperties45CF6C(&p->mUnk30, in, scope);  // count 2000
            break;  // count 2000
        case 0xEF5E499A:
            Fn_710072B720(&p->mUnk38, in, scope);  // count 1999
            break;  // count 1999
        case 0xD62AD21B:
            Fn_ReadBool(&p->mUnk51, in, scope);  // count 64
            break;  // count 64
        case 0xFB1C0553:
            Fn_ReadBool(&p->mUnk52, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
