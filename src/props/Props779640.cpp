// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_7100779780(CInputStream& in) __asm__("Fn_7100779780");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props779640 {
    Blob48 mUnk00;  // 0x00
    u32 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void ReadProps779640(Props779640* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100779640
void ReadProps779640(Props779640* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD951F5EE:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0xEE178E0B:
            p->mUnk30 = Fn_7100779780(in);
            break;
        case 0x20847098:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
