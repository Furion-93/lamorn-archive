// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProps53A160(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps53A160P11Props53A160R12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob264 {
    u8 mData[264];
};
struct Blob1768 {
    u8 mData[1768];
};

struct PropsA6B330 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob264 mUnk20;  // 0x20
    Blob1768 mUnk128;  // 0x128
    Blob24 mUnk810;  // 0x810
    Blob1 mUnk828;  // 0x828
};

void Fn_7100A6B330(PropsA6B330* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6B330");

// 0x7100A6B330
[[gnu::cold]] void Fn_7100A6B330(PropsA6B330* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0x1939ADE7:
            {
                Blob20 tmp;  // count 64
                Fn_ReadIdGuid16D604(&tmp, in);  // count 64
                p->mUnk08 = tmp;  // count 64
            }
            break;  // count 64
        case 0x4346D2B3:
            Fn_ReadStringRefInto3E4060(&p->mUnk810, in, scope);
            break;
        case 0x3DC2DA59:
            Fn_ReadStringRefInto3E4060(&p->mUnk828, in, scope);
            break;
        case 0x0A7DAC85:
            Fn_710034D318(&p->mUnk20, in, *(void* const*)&scope);  // count 64
            break;  // count 64
        case 0x357A76EB:
            Fn_ReadProps53A160(&p->mUnk128, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
