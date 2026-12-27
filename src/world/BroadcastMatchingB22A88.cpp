// SNAC_SelectTargetingGroup: makes the targeting group with an id the current one and tells the arms about it (command
// 0x19), for each group in the properties that has the id. Names are guesses, except that of the script function.
#include "ai/NaniteArms.h"

struct TargetGroup {
    u32 mId;  // 0x00
    u8 _04[0x120 - 4];
};

// ArmCommand without its last word
struct GroupCommand {
    u32 mKind;            // 0x00
    TargetGroup* mGroup;  // 0x08
};

void CommandArms(NaniteArms* self, EntityWorld* world, GroupCommand* command) __asm__("Fn_71008183F4");  // 0x71008183F4

void SelectTargetGroup(NaniteArms* self, EntityWorld* world,
                       const ArmReference* id) __asm__("_Z23BroadcastMatchingB22A88P16DispatcherB22A88PvPK9KeyB22A88");

// 0x7100B22A88
void SelectTargetGroup(NaniteArms* self, EntityWorld* world, const ArmReference* id) {  // hot 2
    NaniteArmsProps* props = self->mProps;
    s32 count = props->mTargetGroupCount;
    if (count == 0)
        return;
    TargetGroup* group = props->mTargetGroups;
    TargetGroup* end = group + count;
#pragma nounroll
    for (; group != end; ++group) {
        if (group->mId != id->mId)  // count 10000
            continue;               // count 10000
        self->mTargetGroup = *id;
        GroupCommand command;
        command.mKind = 0x19;
        command.mGroup = group;
        CommandArms(self, world, &command);
    }
}
