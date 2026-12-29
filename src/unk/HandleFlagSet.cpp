// Sets and reads a flag in the pose of a character; the flag is given by a PoseValue. Names are guesses.
#include "ui/CharacterRenderer.h"

typedef AnimatedCharacter::Pose CharacterPose;

// a block of the pose with flags
struct FlagBlock {
    u32 mHeader;
    u32 mBits[32];  // 0x04
};

// false: the value is nowhere
bool SetPoseFlag(AnimatedCharacter* self, u32 flag, bool value)
    __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");  // 0x71006A4888

// 0x71006A4888
bool SetPoseFlag(AnimatedCharacter* self, u32 flag, bool value) {
    bool valid = (flag & 0x7FFFFFFF) != 0x7FFFFFFF;
    if (valid) {
        CharacterPose* pose = self->GetPose();
        if (FlagBlock* const* blocks = (FlagBlock* const*)pose->GetBlocks(PoseValue::KindOf(flag))) {
            u32 block = PoseValue::BlockOf(flag);
            u32 bit = flag >> 6;
            u32 word = PoseValue::FlagWordOf(flag);
            u32* bits = &blocks[block]->mBits[word];
            u32 mask = 1u << bit;
            asm volatile("" : "+r"(word));
            u32 set = value << bit;
            asm volatile("" : "+r"(set));
            asm volatile("" : : "r"(block));
            *bits = set | (*bits & ~mask);
        }
    }
    return valid;
}

bool GetPoseFlag(AnimatedCharacter* self, u32 flag, bool* out)
    __asm__("_Z19GetHandleFlag5C5208P14FlagTableOwnerjPb");  // 0x71005C5208

// 0x71005C5208
bool GetPoseFlag(AnimatedCharacter* self, u32 flag, bool* out) {
    if (flag == PoseValue::kNowhere)
        return false;
    CharacterPose* pose = self->GetPose();
    bool value = false;
    if (FlagBlock* const* blocks = (FlagBlock* const*)pose->GetBlocks(PoseValue::KindOf(flag)))
    {
        u32 block = PoseValue::BlockOf(flag);
        u32 bit = flag >> 6;
        u32 word = PoseValue::FlagWordOf(flag);
        value = (blocks[block]->mBits[word] >> bit) & 1;
    }
    *out = value;
    return true;
}
