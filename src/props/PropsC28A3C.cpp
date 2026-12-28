// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710052B570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B570");
u32 ReadEnum52BC80(CInputStream& in) __asm__("Fn_710052BC80");

struct PropsC28A3C {
    u8 _00[0x8];
    StreamGuid mGuid08;       // 0x08
    u8 mSoundGroups[0x20];    // 0x18
    StreamString mStringKey;  // 0x38
    StreamString mString50;   // 0x50
    u32 mEnum68;              // 0x68
    f32 mActiveEventDelay;    // 0x6C
    f32 mInactiveEventDelay;  // 0x70
    u32 mPriority;            // 0x74
    f32 mGainDb;              // 0x78
    u32 mUnk7C;               // 0x7C
    f32 mUnk80;               // 0x80
    f32 mUnk84;               // 0x84
    u32 mPitchCents;          // 0x88
    bool mUnk8C;              // 0x8C
    bool mUnk8D;              // 0x8D
    bool mUnk8E;              // 0x8E
    bool mUnk8F;              // 0x8F
    bool mInvertSoundGroups;  // 0x90
    bool mUnk91;              // 0x91
};

void ReadPropsC28A3C(PropsC28A3C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C28A3C
void ReadPropsC28A3C(PropsC28A3C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCBC3A88B:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x79AE3474:  // AudioEqEffect.SoundGroups
            Fn_710052B570(&p->mSoundGroups, in, scope);
            break;
        case 0x86A30415:
            ReadBool(&p->mUnk8C, in, scope);
            break;
        case 0xE8DDBDEE:  // AudioEqEffect.ActiveEventDelay
            ReadFloat(&p->mActiveEventDelay, in, scope);
            break;
        case 0xA37EA8DF:  // AudioEqEffect.GainDb
            ReadFloat(&p->mGainDb, in, scope);
            break;
        case 0x0901EE84:  // AudioEqEffect.InactiveEventDelay
            ReadFloat(&p->mInactiveEventDelay, in, scope);
            break;
        case 0x8137979B:  // AudioEqEffect.InvertSoundGroups
            ReadBool(&p->mInvertSoundGroups, in, scope);
            break;
        case 0xA48C2A5A:  // 655c5175.StringKey
            ReadString(&p->mStringKey, in, scope);
            break;
        case 0x8087F769:  // 655c5175.StringKey
            ReadString(&p->mString50, in, scope);
            break;
        case 0xE26A9727:  // AudioEqEffect.Priority
            ReadLongValue(&p->mPriority, in, scope);
            break;
        case 0x798B5308:
            p->mEnum68 = ReadEnum52BC80(in);
            break;
        case 0x5480135E:  // AudioEqEffect.PitchCents
            ReadLongValue(&p->mPitchCents, in, scope);
            break;
        case 0x844FB9D7:
            ReadBool(&p->mUnk8F, in, scope);
            break;
        case 0xF746A6F5:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x728858C4:
            ReadLongValue(&p->mUnk7C, in, scope);
            break;
        case 0x7630AA60:
            ReadBool(&p->mUnk8E, in, scope);
            break;
        case 0x0DCA7173:
            ReadBool(&p->mUnk8D, in, scope);
            break;
        case 0x45543EC1:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x6D24E41F:
            ReadBool(&p->mUnk91, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
