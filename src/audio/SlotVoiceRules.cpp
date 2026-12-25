// The mixer rules' send volumes for a voice's channel. Names are guesses.
#include "audio/SlotVoice.h"

// the rule list of the mixer (AudioMixerChannels+0x2A18)
struct MixerRuleList {
    s32 mCount;
    u8 unk04[4];
    MixerRule* mRules;
};

// one combined value of the rules: the first applying rule sets it, later ones of the same or a
// higher priority combine with it
struct RuleValue {
    // false when the rule's type has no value
    bool Add(const MixerRule* rule, f32 value) {
        f32 v;
        if (rule->mType == 2) {
            v = value;
        } else if (rule->mType <= 1) {
            f32 base = rule->mFromSilence == 1 ? -96.0f : 0.0f;
            v = base + rule->mBlend * (value - base);
        } else {
            return false;
        }
        if (mFound) {
            switch (rule->mCombine) {
            case 1:
                v = mValue < v ? mValue : v;
                break;
            case 0:
                v = v < mValue ? mValue : v;
                break;
            case 3:
                v = (mValue + v) * 0.5f;
                break;
            case 2:
                v = mValue * v;
                break;
            default:
                v = mValue;
                break;
            }
        }
        mValue = v;
        mFound = true;
        mPriority = rule->mPriority;
        return true;
    }

    f32 mValue;
    u8 mPriority = 0;
    bool mFound = false;
};

static inline f32 RuleF32(const MixerRule* rule, u32 offset) {
    return *(const f32*)((const u8*)rule + offset);
}

// the voice's mix (src/audio/SlotVoiceUpdate.cpp); the rules change its 3 send volumes at the start
struct VoiceMix;

// 0x7100DD5A40
void ApplyMixerRules(void* listArg, u8 channel, VoiceMix* mixArg) {
    f32* sends = (f32*)mixArg;
    MixerRuleList* list = (MixerRuleList*)listArg;
    if (list->mCount == 0)
        return;
    RuleValue a, b, c;
    for (MixerRule *rule = list->mRules, *end = rule + list->mCount; rule != end; rule++) {
        if (!(rule->mChannels[channel >> 5] & (1u << (channel & 31))))
            continue;
        u8 priority = rule->mPriority;
        bool alive = priority >= a.mPriority;
        if (alive && (rule->mApplies & 0x10))
            a.Add(rule, RuleF32(rule, 0x48));
        if (b.mPriority <= priority) {
            if (rule->mApplies & 4)
                b.Add(rule, RuleF32(rule, 0x40));
            alive = true;
        }
        if (priority < c.mPriority) {
            if (!alive)
                break;
        } else if (rule->mApplies & 8) {
            c.Add(rule, RuleF32(rule, 0x44));
        }
    }
    if (a.mFound)
        sends[0] = a.mValue + sends[0];
    if (b.mFound)
        sends[1] = b.mValue + sends[1];
    if (c.mFound)
        sends[2] = c.mValue + sends[2];
}
