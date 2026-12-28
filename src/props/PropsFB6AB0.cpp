// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100FB6BF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB6BF0");

struct PropsFB6AB0 {
    u8 _00[0x8];
    StreamGuid mUnk08;       // 0x08
    StreamString mString18;  // 0x18
    u8 mUnk30[0x10];         // 0x30
    bool mUnk40;             // 0x40
};

void ReadPropsFB6AB0(PropsFB6AB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB6AB0");

// 0x7100FB6AB0
[[gnu::cold]] void ReadPropsFB6AB0(PropsFB6AB0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x1A600CB0:
                ReadString(&p->mString18, in, scope);  // count 5
                break;
            case 0x331BABB4:
                Fn_7100FB6BF0(&p->mUnk30, in, scope);  // count 5
                break;
            case 0x1B20FFB6:
                ReadBool(&p->mUnk40, in, scope);  // count 5
                break;
            case 0xCBEA308E:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);  // count 5
                    CopyByWord(&p->mUnk08, tmp);  // count 5
                }
                break;
            default:
                in.Skip(size);  // count 5
                break;
            }
        } while (--n != 0);
    }
}
