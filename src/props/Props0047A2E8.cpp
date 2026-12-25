// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties47A2E8 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadProperties47A2E8(Properties47A2E8* props, CInputStream& in, const LooseDataScope& scope);  // 0x710047A2E8

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x710047A2E8
void ReadProperties47A2E8(Properties47A2E8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0xC0DF204D:
            ReadBoolScoped(&props->mUnk01, in, scope);  // count 4000
            break;  // count 4000
        case 0x5804E374:
            ReadBoolScoped(&props->mUnk00, in, scope);  // count 4000
            break;  // count 4000
        case 0x0720EA98:
            ReadBoolScoped(&props->mUnk02, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
