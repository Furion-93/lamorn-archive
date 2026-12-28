// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");

struct Props4B0F58 {
    u8 mProps00[0x4];     // 0x00
    u8 mStruct[0x4];      // 0x04
    IdAndGuid mEnumSlot;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
};

void ReadProps4B0F58(Props4B0F58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

// 0x71004B0F58
void ReadProps4B0F58(Props4B0F58* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDC700C1E:  // b4361e7b.Struct
            ReadProperties34A6E4(&p->mStruct, in, scope);
            break;
        case 0x3BF26570:  // b4361e7b.Struct
            ReadProperties34A9AC(&p->mProps00, in, scope);
            break;
        case 0x9F40C136:  // b4361e7b.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0x2C939B71:  // b4361e7b.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
