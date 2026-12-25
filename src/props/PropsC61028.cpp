// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
extern const EnumMapEntry kEnum13D407C[4] __asm__("g_71013D407C");  // 0x71013D407C

struct Blob264 {
    u8 mData[264];
};

struct PropsC61028 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    u32 mUnk110;  // 0x110
    bool mUnk114;  // 0x114
};

void ReadPropsC61028(PropsC61028* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C61028
void ReadPropsC61028(PropsC61028* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD6F19BB5:
            p->mUnk110 = LookupEnum(kEnum13D407C, ReadLongHot(in), 0);
            break;
        case 0x58C98C5D:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        case 0x18FAE3B0:
            p->mUnk114 = ReadBoolHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
