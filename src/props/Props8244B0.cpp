// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008246AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008246AC");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob496 {
    u8 mData[496];
};

struct Props8244B0 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob496 mUnk18;  // 0x18
    Blob1 mUnk208;  // 0x208
};

void ReadProps8244B0(Props8244B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008244B0
void ReadProps8244B0(Props8244B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x90DB66E3:
            Fn_71008246AC(&p->mUnk18, in, scope);
            break;
        case 0x8669B538:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x03EAB19F:
            Fn_ReadProperty(&p->mUnk208, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
