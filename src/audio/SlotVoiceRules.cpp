// The mixer rules' send volumes for a voice's channel. Names are guesses.
#include "audio/SlotVoice.h"
#include "math/MinMax.h"
#include "util/Bits.h"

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
        if (rule->mType == MixerRule::kFixed) {
            v = value;
        } else if (rule->mType < MixerRule::kFixed) {
            f32 base = rule->mFromSilence == 1 ? -96.0f : 0.0f;
            v = base + rule->mBlend * (value - base);
        } else {
            return false;
        }
        if (mFound) {
            switch (rule->mCombine) {
            case MixerRule::kMin:
                v = SmallerOf(mValue, v);
                break;
            case MixerRule::kMax:
                v = LargerOf(mValue, v);
                break;
            case MixerRule::kAverage:
                v = (mValue + v) * 0.5f;
                break;
            case MixerRule::kProduct:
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
        if (!TestBit(rule->mChannels, channel))
            continue;
        u8 priority = rule->mPriority;
        bool alive = priority >= a.mPriority;
        if (alive && (rule->mApplies & MixerRule::kVoiceSend0))
            a.Add(rule, rule->mVoiceSends[2]);
        if (b.mPriority <= priority) {
            if (rule->mApplies & MixerRule::kVoiceSend1)
                b.Add(rule, rule->mVoiceSends[0]);
            alive = true;
        }
        if (priority < c.mPriority) {
            if (!alive)
                break;
        } else if (rule->mApplies & MixerRule::kVoiceSend2) {
            c.Add(rule, rule->mVoiceSends[1]);
        }
    }
    if (a.mFound)
        sends[0] = a.mValue + sends[0];
    if (b.mFound)
        sends[1] = b.mValue + sends[1];
    if (c.mFound)
        sends[2] = c.mValue + sends[2];
}
