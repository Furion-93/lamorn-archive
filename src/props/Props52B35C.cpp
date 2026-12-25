// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710052B570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B570");
u32 Fn_710052BC80(CInputStream& in) __asm__("Fn_710052BC80");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props52B35C {
    Blob16 mUnk00;  // 0x00
    Blob32 mUnk10;  // 0x10
    u32 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void ReadProps52B35C(Props52B35C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710052B35C
void ReadProps52B35C(Props52B35C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xEA8BABFC:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xC3517901:
            Fn_710052B570(&p->mUnk10, in, scope);
            break;
        case 0x4EF4A927:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        case 0xAC014391:
            p->mUnk30 = Fn_710052BC80(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
