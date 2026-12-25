// build-flags: -falign-loops=16
// The mixer channels: volume, pitch and filters of a channel from the mixer rules and sound states.
// Names are guesses.
#include "audio/SlotVoice.h"

extern const f32 kMinFrameTime;  // 0x71013BEEAC, 1e-5

// the filter blended from flat by t (the rule's mBlend)
MixerFilter BlendFilter(f32 t, const MixerFilter* filter, s32 sampleRate);  // 0x71001811A8

// a filter type that does nothing without gain (peaking and shelves)
static inline bool NeedsGain(u32 type) {
    return type <= 10 && ((1u << type) & 0x4E0);
}
static inline bool IsActive(const MixerFilter& f) {
    if (f.mType > 10)
        return false;
    return !NeedsGain(f.mType) || !(__builtin_fabsf(f.mGain) < kMinFrameTime);
}

// combine the value of every rule for the channel: a rule of lower priority than one that applied ends
// the search
template <typename GetValue>
static inline bool CombineRules(AudioMixerChannels* m, u32 word, u32 bit, u8 flag, f32& result, GetValue value) {
    bool found = false;
    u8 priority = 0;
    for (MixerRule *rule = m->mRules, *end = rule + m->mRuleCount; rule != end; rule++) {
        if (rule->mPriority < priority)
            break;
        if (!(rule->mChannels[word] & bit) || !(rule->mApplies & flag))
            continue;
        f32 v;
        if (rule->mType == 2)
            v = value(rule, true);
        else if (rule->mType <= 1)
            v = value(rule, false);
        else
            continue;
        if (found) {
            switch (rule->mCombine) {
            case 1:
                v = result < v ? result : v;
                break;
            case 0:
                v = v < result ? result : v;
                break;
            case 3:
                v = (result + v) * 0.5f;
                break;
            case 2:
                v = result * v;
                break;
            default:
                v = result;
                break;
            }
        }
        result = v;
        found = true;
        priority = rule->mPriority;
    }
    return found;
}

// a blended volume in dB: from 0 dB or from silence (-96 dB)
static inline f32 BlendVolume(const MixerRule* rule, f32 volume) {
    f32 base = rule->mFromSilence == 1 ? -96.0f : 0.0f;
    return base + rule->mBlend * (volume - base);
}

// merge a rule's filter into the list: filters of the same kind are combined, others added (4 at most)
[[gnu::always_inline]] static inline void AddFilter(MixerFilters& filters, const MixerFilter& f) {
    for (MixerFilter *it = &filters.mItems[0], *end = it + filters.mCount; it != end; it++) {
        if (NeedsGain(f.mType) && __builtin_fabsf(f.mGain) < kMinFrameTime)
            return;
        if (!IsActive(*it)) {
            *it = f;
            return;
        }
        if (f.mType != it->mType)
            continue;
        switch (f.mType) {
        case 1:  // low pass: the lowest frequency wins
            if (it->mQ <= 0.70710677f && f.mQ <= 0.70710677f) {
                if (f.mFrequency < it->mFrequency)
                    *it = f;
                return;
            }
            break;
        case 2:  // high pass: the highest frequency wins
            if (it->mQ <= 0.70710677f && f.mQ <= 0.70710677f) {
                if (it->mFrequency < f.mFrequency)
                    *it = f;
                return;
            }
            break;
        case 6:
        case 7:  // shelves at the same frequency: the stronger gain wins
            if (it->mFrequency == f.mFrequency && it->mGain * f.mGain >= 0.0f) {
                if (__builtin_fabsf(it->mGain) < __builtin_fabsf(f.mGain))
                    *it = f;
                return;
            }
            break;
        case 8:
            if (f.mFrequency < it->mFrequency)
                *it = f;
            return;
        case 9:
            return;
        }
    }
    if (filters.mCount > 3)
        return;
    filters.mItems[filters.mCount] = f;
    filters.mCount++;
}

// 0x71000B11D0
void UpdateMixerChannel(AudioMixerChannels* m, u8 channel) {
    if (channel == 0 || m->mCount == 0)
        return;
    u8 index = m->mIndex[channel];
    if (index == 0xFF || !m->mItems)
        return;
    u32 word = channel >> 5;
    u32 bit = 1u << (channel & 31);
    u32 dirty = m->mStates.mDirty[word];
    if (!(dirty & bit)) {
        m->mStates.mDirty[word] = dirty & ~bit;
        u32 dirty2 = m->mDirty2[word];
        m->mDirty2[word] = dirty2 & ~bit;
        if (!(dirty2 & bit) && !(m->mActive[word] & bit))
            return;
    } else {
        m->mStates.mDirty[word] = dirty & ~bit;
        m->mDirty2[word] &= ~bit;
    }
    AudioMixerChannel* item = &m->mItems[index];
    if (!(item->mValid & 4)) {
        MixerFilters filters;
        filters.mCount = 0;
        m->mStates.GetFilters(channel, &filters);
        u8 priority = 0;
        for (MixerRule *rule = m->mRules, *end = rule + m->mRuleCount; rule != end; rule++) {
            if (rule->mPriority < priority)
                break;
            if (!(rule->mChannels[word] & bit) || !(rule->mApplies & 0x40))
                continue;
            MixerFilter f;
            if (rule->mType == 2)
                f = rule->mFilter;
            else if (rule->mType <= 1)
                f = BlendFilter(rule->mBlend, &rule->mFilter, 48000);
            else
                continue;
            if (IsActive(f))
                AddFilter(filters, f);
            priority = rule->mPriority;
        }
        MixerFilters& out = m->mItems[index].mFilters;
        if (&out != &filters) {
            for (s64 i = 0; i != filters.mCount; i++)
                out.mItems[i] = filters.mItems[i];
            out.mCount = filters.mCount;
        }
        item->mValid |= 4;
    }
    if (!(item->mValid & 2)) {
        f32 pitch;
        if (!CombineRules(m, word, bit, 0x20, pitch, [](const MixerRule* r, bool fixed) {
                return fixed ? r->mPitch : r->mPitch * r->mBlend;
            }))
            pitch = 1.0f;
        f32 scale = 1.0f;
        for (MixerState *s = m->mStates.mItems, *end = s + m->mStates.mCount; s != end; s++) {
            if (s->mActive && (s->mChannels[word] & bit))
                scale *= s->mPitch;
        }
        item->mValid |= 2;
        m->mItems[index].mPitch = pitch * scale;
    }
    if (item->mValid & 1)
        return;
    f32 volume = 0.0f;
    f32 send = 0.0f;
    for (MixerState *s = m->mStates.mItems, *end = s + m->mStates.mCount; s != end; s++) {
        if (s->mActive && (s->mChannels[word] & bit)) {
            if (!(s->mFlags & 8))
                volume += s->mVolume;
            else
                send += s->mVolume;
        }
    }
    f32 ruleVolume;
    if (!CombineRules(m, word, bit, 1, ruleVolume, [](const MixerRule* r, bool fixed) {
            return fixed ? r->mVolume : BlendVolume(r, r->mVolume);
        }))
        ruleVolume = 0.0f;
    f32 ruleSend;
    if (!CombineRules(m, word, bit, 2, ruleSend, [](const MixerRule* r, bool fixed) {
            return fixed ? r->mSendVolume : BlendVolume(r, r->mSendVolume);
        }))
        ruleSend = 0.0f;
    f32 base = m->mItems[index].mBaseVolume;
    if (base - (send + ruleSend) < 0.0f)
        base = send + ruleSend;
    f32 total = ruleVolume + (volume + base);
    u8 valid = item->mValid;
    for (MixerState *s = m->mStates.mItems, *end = s + m->mStates.mCount; s != end; s++) {
        if (s->mActive && (s->mChannels[word] & bit) && (s->mFlags & 4)) {
            m->mItems[index].mVolume = __builtin_fabsf(total) < kMinFrameTime ? 0.0f : total;
            item->mValid = valid | 0x11;
            return;
        }
    }
    m->mItems[index].mVolume = __builtin_fabsf(total) < kMinFrameTime ? 0.0f : total;
    item->mValid = (valid & ~0x10) | 1;
}

// 0x71000B1AA0
[[gnu::noinline]] void MixerStates::GetFilters(u8 channel, MixerFilters* out) {
    for (MixerState *s = mItems, *end = s + mCount; s != end; s++) {
        if (!s->mActive || !(s->mChannels[channel >> 5] & (1u << (channel & 31))) || !(s->mLevel > 0.0f))
            continue;
        if (IsActive(s->mFilters[0]))
            AddFilter(*out, s->mFilters[0]);
        if (IsActive(s->mFilters[1]))
            AddFilter(*out, s->mFilters[1]);
    }
}
