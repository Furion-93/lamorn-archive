// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100778570(CInputStream& in) __asm__("Fn_7100778570");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props778394 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u32 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

void Fn_7100778394(Props778394* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100778394");

// 0x7100778394
void Fn_7100778394(Props778394* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x9ABB0EDF:
            p->mUnk24 = Fn_7100778570(in);
            break;
        case 0x551D82A5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x844DC356:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x6FF06A07:
            p->mUnk1C = Fn_ReadEnum5D5A50(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
