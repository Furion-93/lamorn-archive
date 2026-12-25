// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
u32 ReadMapped910890(CInputStream& in) __asm__("Fn_7100910890");
u32 ReadMapped9108D0(CInputStream& in) __asm__("Fn_71009108D0");
u32 ReadMapped910910(CInputStream& in) __asm__("Fn_7100910910");

struct Props910734 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    bool mUnk18;  // 0x18
    bool mUnk19;  // 0x19

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100910734");  // 0x7100910734
};

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x7100910734
[[gnu::cold]] void Props910734::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x91208672:
            mUnk08 = ReadMapped910890(in);
            break;
        case 0x8E41FD93:
            ReadBoolScoped(&mUnk19, in, scope);  // cold
            break;  // cold
        case 0x69AAEA6A:
            mUnk0C = ReadMapped910910(in);  // count 250
            break;  // count 250
        case 0x2F24077F:
            ReadProperty(&mUnk14, in, scope);  // count 64
            break;  // count 64
        case 0xDCE80887:
            mUnk10 = ReadMapped9108D0(in);
            break;
        case 0xA63B134D:
            ReadBoolScoped(&mUnk18, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
