// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyReaders.h"

u32 ReadEnumC4FDE0(CInputStream& in) __asm__("Fn_7100C4FDE0");
u32 ReadEnumC4FE20(CInputStream& in) __asm__("Fn_7100C4FE20");
extern const EnumMapEntry kEnum13D39E8[8] __asm__("g_71013D39E8");  // 0x71013D39E8

struct Props9A72A8 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;          // 0x08
    IdAndGuid mIdGuid1C;          // 0x1C
    IdAndGuid mEnumSlot;          // 0x30
    IdAndGuid mIdGuid44;          // 0x44
    IdAndGuid mIdGuid58;          // 0x58
    u32 mInitialState;            // 0x6C
    u32 mConfirmMode;             // 0x70
    u32 mPointerMode;             // 0x74
    u32 mPointerHitMode;          // 0x78
    u32 mUpMode;                  // 0x7C
    u32 mDownMode;                // 0x80
    u32 mLeftMode;                // 0x84
    u32 mRightMode;               // 0x88
    u32 mUpLeftMode;              // 0x8C
    u32 mUpRightMode;             // 0x90
    u32 mDownLeftMode;            // 0x94
    u32 mDownRightMode;           // 0x98
    u32 mUnk9C;                   // 0x9C
    u32 mUnkA0;                   // 0xA0
    bool mNavigateWhileHeld;      // 0xA4
    bool mInputWhileUnfocused;    // 0xA5
    bool mUnkA6;                  // 0xA6
    bool mReadsInput;             // 0xA7
    bool mStartHidden;            // 0xA8
    bool mReapplyStateOnUnmark;   // 0xA9
    bool mNavigableWhenDisabled;  // 0xAA
};

void ReadProps9A72A8(Props9A72A8* p, CInputStream& in) __asm__("Fn_71009A72A8");

// 0x71009A72A8
void ReadProps9A72A8(Props9A72A8* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC9AE7BDF:
            p->mUnk9C = ReadLongHot(in);
            break;
        case 0x701F151B:  // MenuItem.InitialState
            p->mInitialState = ReadEnumC4FE20(in);
            break;
        case 0x974C8549:  // MenuItem.NavigableWhenDisabled
            p->mNavigableWhenDisabled = ReadBoolHot(in);
            break;
        case 0x2825DA87:  // MenuItem.ConfirmMode
            p->mConfirmMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xBEF288C6:  // MenuItem.UpMode
            p->mUpMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0x65C782C3:  // MenuItem.UpRightMode
            p->mUpRightMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xA77DF54F:  // MenuItem.UpLeftMode
            p->mUpLeftMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0x412B3B88:  // 3cfffc01.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0xFE70C551:  // MenuItem.StartHidden
            p->mStartHidden = ReadBoolHot(in);
            break;
        case 0x77BA9AC7:  // 3cfffc01.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0xC92733E3:
            p->mUnkA6 = ReadBoolHot(in);
            break;
        case 0x69D17428:  // MenuItem.DownMode
            p->mDownMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xE21746FE:  // 3cfffc01.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x70C3AC33:  // MenuItem.DownLeftMode
            p->mDownLeftMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xAE244403:  // MenuItem.PointerHitMode
            p->mPointerHitMode = ReadEnumC4FDE0(in);
            break;
        case 0x50B41230:  // MenuItem.InputWhileUnfocused
            p->mInputWhileUnfocused = ReadBoolHot(in);
            break;
        case 0x82A44BE0:  // MenuItem.NavigateWhileHeld
            p->mNavigateWhileHeld = ReadBoolHot(in);
            break;
        case 0x0341D2ED:  // MenuItem.ReapplyStateOnUnmark
            p->mReapplyStateOnUnmark = ReadBoolHot(in);
            break;
        case 0xA28F4E13:  // MenuItem.PointerMode
            p->mPointerMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0x3029A349:  // MenuItem.RightMode
            p->mRightMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0xB6429197:
            p->mUnkA0 = ReadLongHot(in);
            break;
        case 0x5BE64756:  // MenuItem.ReadsInput
            p->mReadsInput = ReadBoolHot(in);
            break;
        case 0x905D2A81:  // 3cfffc01.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0x1FF90633:  // 3cfffc01.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xA66E590D:  // MenuItem.LeftMode
            p->mLeftMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        case 0x312A028D:  // MenuItem.DownRightMode
            p->mDownRightMode = LookupEnum(kEnum13D39E8, ReadLongHot(in), 0);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
