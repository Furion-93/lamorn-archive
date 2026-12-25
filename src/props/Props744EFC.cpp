// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
// appends the entries of a counted list property (shape AppendCount)
void AppendList745030(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_7100745030");
// appends the entries of a counted list property (shape AppendCount)
void AppendList7450B0(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_71007450B0");
// appends the entries of a counted list property (shape AppendCount)
void AppendList745130(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_7100745130");
// appends the entries of a counted list property (shape AppendCount)
void AppendList7451B0(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_71007451B0");

struct Props744EFC {
    u8 mUnk00[0x20];  // 0x00, list
    u8 mUnk20[0x20];  // 0x20, list
    u8 mUnk40[0x20];  // 0x40, list
    u8 mUnk60[0x20];  // 0x60, list

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100744EFC
};

// 0x7100744EFC
[[gnu::cold]] void Props744EFC::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF0C321E4:
            AppendList745030(mUnk00, &in, &scope);  // count 10000
            break;  // count 10000
        case 0x64C976CE:
            AppendList7450B0(mUnk20, &in, &scope);  // count 10000
            break;  // count 10000
        case 0xDE611AD3:
            AppendList745130(mUnk40, &in, &scope);  // count 10000
            break;  // count 10000
        case 0x8A4E8EF4:
            AppendList7451B0(mUnk60, &in, &scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
