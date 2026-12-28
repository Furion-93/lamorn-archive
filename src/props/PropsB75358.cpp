// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_71013616E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013616E0");
void Fn_7101361760(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101361760");

struct PropsB75358 {
    u8 _00[0x8];
    IdAndGuid mUnk08;         // 0x08
    IdAndGuid mUnk1C;         // 0x1C
    IdAndGuid mUnk30;         // 0x30
    IdAndGuid mUnk44;         // 0x44
    IdAndGuid mUnk58;         // 0x58
    u8 _6C[0x4];
    u8 mUnk70[0x20];          // 0x70
    u8 mUnk90[0x20];          // 0x90
    u8 mUnkB0[0x20];          // 0xB0
    StreamString mUnkD0;      // 0xD0
    StreamString mUnkE8;      // 0xE8
    u8 mUnk100[0x80];         // 0x100
    StreamSharedRef mUnk180;  // 0x180
    u8 mUnk190[0x20];         // 0x190
    u8 mUnk1B0[0x20];         // 0x1B0
    u8 mUnk1D0[0x20];         // 0x1D0
    u8 mUnk1F0[0x20];         // 0x1F0
    u8 mUnk210[0x20];         // 0x210
    f32 mUnk230;              // 0x230
    f32 mUnk234;              // 0x234
    f32 mUnk238;              // 0x238
    f32 mUnk23C;              // 0x23C
    f32 mUnk240;              // 0x240
    f32 mUnk244;              // 0x244
    f32 mUnk248;              // 0x248
    f32 mUnk24C;              // 0x24C
    f32 mUnk250;              // 0x250
    f32 mUnk254;              // 0x254
    f32 mUnk258;              // 0x258
    f32 mUnk25C;              // 0x25C
};

void ReadPropsB75358(PropsB75358* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B75358");

// 0x7100B75358
void ReadPropsB75358(PropsB75358* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCBC3BB55:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x61A42879:
            Fn_71008611B0(&p->mUnk70, in, scope);
            break;
        case 0x10BC135D:
            ReadFloat(&p->mUnk248, in, scope);
            break;
        case 0x3ABD6375:
            Fn_7101361760(&p->mUnk1F0, in, scope);
            break;
        case 0xA875B8F6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xFC662072:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x793AD396:
            ReadSharedRef(&p->mUnk180, in, scope);
            break;
        case 0x331604F9:
            Fn_7101361760(&p->mUnk1B0, in, scope);
            break;
        case 0x4D437C6A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x23037906:
            Fn_71008611B0(&p->mUnkB0, in, scope);
            break;
        case 0x49B9B948:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xC2F61260:
            ReadString(&p->mUnkD0, in, scope);
            break;
        case 0xC99C8A53:
            Fn_7101361760(&p->mUnk1D0, in, scope);
            break;
        case 0x5F3010C0:
            ReadProps5BA474(&p->mUnk100, in, scope);
            break;
        case 0x90F36285:
            ReadFloat(&p->mUnk238, in, scope);
            break;
        case 0xA1CFF692:
            Fn_71013616E0(&p->mUnk190, in, scope);
            break;
        case 0xE3D81C3D:
            Fn_71006F2860(&p->mUnk210, in, scope);
            break;
        case 0xF1301B19:
            Fn_71008611B0(&p->mUnk90, in, scope);
            break;
        case 0x7E3E382A:
            ReadFloat(&p->mUnk25C, in, scope);
            break;
        case 0x26C05E1D:
            ReadFloat(&p->mUnk234, in, scope);
            break;
        case 0x277D9A56:
            ReadFloat(&p->mUnk244, in, scope);
            break;
        case 0x078E07FA:
            ReadString(&p->mUnkE8, in, scope);
            break;
        case 0x416FFD3B:
            ReadFloat(&p->mUnk24C, in, scope);
            break;
        case 0x788B89E1:
            ReadFloat(&p->mUnk230, in, scope);
            break;
        case 0x59FFB4AE:
            ReadFloat(&p->mUnk254, in, scope);
            break;
        case 0x18812FE0:
            ReadFloat(&p->mUnk250, in, scope);
            break;
        case 0x4C0D7F15:
            ReadFloat(&p->mUnk258, in, scope);
            break;
        case 0xABB875FF:
            ReadFloat(&p->mUnk240, in, scope);
            break;
        case 0x7E3653FC:
            ReadFloat(&p->mUnk23C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
