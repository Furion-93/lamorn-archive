// Property block with two asset ids. Names are guesses.
#include "game/InputStream.h"

struct AssetId {
    AssetId() = default;
    // reads 16 bytes (0x710018F598 is a jump to it)
    explicit AssetId(CInputStream& in) __asm__("Fn_710018F598");

    u64 lo;
    u64 hi;
};

struct Properties706C04 {
    AssetId mUnk00;  // 0x00
    AssetId mUnk10;  // 0x10
};

void ReadProperties706C04(Properties706C04* props, CInputStream& in);  // 0x7100706C04

// 0x7100706C04
[[gnu::cold]] void ReadProperties706C04(Properties706C04* props, CInputStream& in) {  // hot 100
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 tag = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (tag) {  // count 2
        case 0x61936214:
            props->mUnk00 = AssetId(in);  // count 2
            break;  // count 2
        case 0x83CE1E4C:
            props->mUnk10 = AssetId(in);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
