// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710077DE90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077DE90");

struct Props7D77F8 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamGuid mAsset20;     // 0x20
    u8 mUnk30[0x20];         // 0x30
    bool mUnk50;             // 0x50
};

void ReadProps7D77F8(Props7D77F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007D77F8");

// 0x71007D77F8
[[gnu::cold]] void ReadProps7D77F8(Props7D77F8* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x469F6BEB:
                ReadBool(&p->mUnk50, in, scope);  // count 26
                break;
            case 0x253CF179:
                ReadString(&p->mString08, in, scope);  // count 0
                break;
            case 0xE75AFC3B:
                Fn_710077DE90(&p->mUnk30, in, scope);  // count 0
                break;
            case 0xCC55F5A4:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset20, tmp);
                }
                break;
            default:
                in.Skip(size);  // cold
                break;
            }
        } while (--n != 0);
    }
}
