// SNAC_SelectTargetType: lets the target selector of the nanite arms choose a target of the given type, or of type 2
// once when that was asked for (flag 0x1000). Names are guesses, except that of the script function.
#include "ai/NaniteArms.h"

struct TargetTypeChooser : NaniteArms {
    void SelectTargetType(EntityWorld* world,
                          u32 type) __asm__("_ZN12Binder8ED1944BindEP10Pool8ED194j");  // 0x71008ED194
};

void SelectTarget(EntityBase* selector, EntityWorld* world, AiRoom* room, u32 type,
                  u32 option) __asm__("Fn_71008ED218");  // 0x71008ED218

// 0x71008ED194
void TargetTypeChooser::SelectTargetType(EntityWorld* world, u32 type) {
    bool forced = (mUnk1044 & 0x1000) != 0;
    u32 used = forced ? 2 : type;
    mUnk1044 &= ~0x1000u;
    EntityBase* selector = world->mEntries[mTargetSelector & 0x1FFFF].mEntity;
    selector->GetTypeId();
    SelectTarget(selector, world, mEntity->mRoom, used, mUnk1038 & 1);
}
