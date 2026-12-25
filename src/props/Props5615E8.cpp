// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100562258(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100562258");
void Fn_ReadProperties5619F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5619F4P16Properties5619F4R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props5615E8 {
    Blob16 mUnk00;  // 0x00
    Blob1 mUnk10;  // 0x10
};

void ReadProps5615E8(Props5615E8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005615E8
void ReadProps5615E8(Props5615E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x6B87EC24:
            Fn_ReadProperties5619F4(&p->mUnk00, in, scope);
            break;
        case 0x002D7198:
            Fn_7100562258(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
