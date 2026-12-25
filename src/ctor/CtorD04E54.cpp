// Reads a component's links from its parameters (0x7100D04E54): the four required handles (0xBCA078F7,
// 0xD0368513, 0x228A335D, 0xA60A6693), two optional ones (GetParamE860F513 / GetParamC0AF4F1D; without
// the second the 0x81519976 one is required), the source handle 0xD5DCB013 whose first accepted record
// (Fn_71005D1C40 over its records) is copied to +0x158, and two more (0xCDB24FAD, 0x21C57D2B). True when
// all required ones are set and the record is not the default. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/DefaultId20.h"

struct RecordD04E54 {
    u32 w[5];
};

struct SelfD04E54 {
    u8 _000[0x130];
    u32 mOptB;      // 0x130
    u32 mOptA;      // 0x134
    u32 mA;         // 0x138
    u32 mB;         // 0x13C
    u32 mC;         // 0x140
    u32 mD;         // 0x144
    u32 mAlt;       // 0x148
    u32 mSource;    // 0x14C
    u32 mE;         // 0x150
    u32 mF;         // 0x154
    RecordD04E54 mRecord;  // 0x158
};
static_assert(__builtin_offsetof(SelfD04E54, mRecord) == 0x158);

u32 GetParamE860F513(const ParamSet* params);  // 0x7100714270
u32 GetParamC0AF4F1D(const ParamSet* params);  // 0x710067E970
s32 RecordCountD04E54(EntityBase* e) __asm__("Fn_71005D1C20");
const RecordD04E54* RecordAtD04E54(EntityBase* e, s32 i) __asm__("Fn_71005D1C28");
bool AcceptD04E54(EntityBase* e, const RecordD04E54* r) __asm__("Fn_71005D1C40");

bool ReadLinksD04E54(SelfD04E54* self, EntityWorld* world, const ParamSet* params) __asm__("Fn_7100D04E54");

// 0x7100D04E54
// equiv: REAL-EQUAL 93/98 % (tools/synth/LinksD04E54.py); breaks of the alternative name, the record search,
// the default id test and the last name are DIFFERENT
bool ReadLinksD04E54(SelfD04E54* self, EntityWorld* world, const ParamSet* params) {
    bool ok = false;
    if ((self->mA = params->GetSel(0xBCA078F7)) == 0xFFFFFFFF)
        goto tail;
    if ((self->mB = params->GetSel(0xD0368513)) == 0xFFFFFFFF)
        goto tail;
    if ((self->mC = params->GetSel(0x228A335D)) == 0xFFFFFFFF)
        goto tail;
    if ((self->mD = params->GetSel(0xA60A6693)) == 0xFFFFFFFF)
        goto tail;
    self->mOptA = GetParamE860F513(params);
    if ((self->mOptB = GetParamC0AF4F1D(params)) == 0xFFFFFFFF) {
        if ((self->mAlt = params->GetSel(0x81519976)) == 0xFFFFFFFF)
            goto tail;
    }
    if ((self->mSource = params->GetSel(0xD5DCB013)) == 0xFFFFFFFF)
        goto tail;
    {
        EntityBase* e = world->mEntries[self->mSource & 0x1FFFF].mEntity;
        e->GetTypeId();
        s32 n = RecordCountD04E54(e);
        for (s32 i = 0; i < n; i++) {
            const RecordD04E54* r = RecordAtD04E54(e, i);
            if (AcceptD04E54(e, r)) {
                self->mRecord = *r;
                break;
            }
        }
        ok = self->mRecord.w[0] != kDefaultId20.w[0];
    }
tail:
    self->mE = params->GetSel(0xCDB24FAD);
    self->mF = params->GetSel(0x21C57D2B);
    return ok && self->mE != 0xFFFFFFFF && self->mF != 0xFFFFFFFF;
}
