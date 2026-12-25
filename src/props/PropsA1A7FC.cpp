// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
// appends the entries of a counted list property (shape AppendCount)
void AppendListA1A940(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_7100A1A940");

struct PropsA1A7FC {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08, list
    bool mUnk28;  // 0x28
    bool mUnk29;  // 0x29
    bool mUnk2A;  // 0x2A
    bool mUnk2B;  // 0x2B
    bool mUnk2C;  // 0x2C

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1A7FC");  // 0x7100A1A7FC
};

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x7100A1A7FC
[[gnu::cold]] void PropsA1A7FC::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2406
        u16 size = in.ReadShort();  // count 2406
        switch (id) {  // count 2406
        case 0xE1B21FE0:
            AppendListA1A940(mUnk08, &in, &scope);  // count 666
            break;  // count 666
        case 0xAC14AEDD:
            ReadBoolScoped(&mUnk2A, in, scope);  // count 296
            break;  // count 296
        case 0xBA66B88D:
            ReadBoolScoped(&mUnk29, in, scope);  // cold
            break;  // cold
        case 0x5D7D6B39:
            ReadBoolScoped(&mUnk28, in, scope);
            break;
        case 0x635F9280:
            ReadBoolScoped(&mUnk2C, in, scope);  // count 444
            break;  // count 444
        case 0x0FA8522C:
            ReadBoolScoped(&mUnk2B, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
