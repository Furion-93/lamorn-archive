// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props57ADB8 {
    Blob20 mUnk00;  // 0x00
    Blob1 mUnk14;  // 0x14
};

void ReadProps57ADB8(Props57ADB8* p, CInputStream& in, const LooseDataScope& scope);

// m: only the order of the cold stream-read blocks differs
// 0x710057ADB8
void ReadProps57ADB8(Props57ADB8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10000
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x5865E2F4:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xCF27253B:
            Fn_ReadBool(&p->mUnk14, in, scope);  // warm 300
            break;  // warm 300
        default:
            in.Skip(size);  // warm 10
            break;  // warm 10
        }
    }
}
