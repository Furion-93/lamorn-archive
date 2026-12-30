// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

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
[[gnu::cold]] void ReadProps4B0F58(Props4B0F58* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRare(in);  // cold
    if (0 == n) {} else {  // cold
#pragma nounroll  // count 100000000
        do {  // count 10999
            u32 id = ReadLongRareLast(in);  // count 10
            u16 size = ReadShortRareLast(in);  // count 10
            switch (id) {  // count 10
            asm volatile("" : "+r"(id));  // count 10
            case 0xDC700C1E:  // b4361e7b.Struct
                ReadProperties34A6E4(&p->mStruct, in, scope);  // count 300000000
                break;
            case 0x3BF26570:  // b4361e7b.Struct
                ReadProperties34A9AC(&p->mProps00, in, scope);  // count 300000000
                break;
            case 0x9F40C136:  // b4361e7b.EnumSlot
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 300000000
                    p->mEnumSlot = tmp;  // count 300000000
                }
                break;
            case 0x2C939B71:  // b4361e7b.EnumSlot
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 300000000
                    p->mIdGuid1C = tmp;  // count 300000000
                }
                break;
            default:
                in.Skip(size);  // count 10999
                break;
            }
        } while (--n != 0);  // count 1100
    }
}
