// CGraphicsSettingsComponent (component type 0x3c79664b, "SettingsApplier"): the options menu sends it
// one message per setting and it applies the value: audio master volume and output, a few float
// settings kept in globals, the display mode and a byte setting. Messages it does not handle go to the
// base handler; the generic activate / complete messages ('ACTV', 'ACMP', 'ICTV', 'ICMP') to the shared
// helpers. Which setting each float is is not known yet; names are guesses.
#include "audio/AudioEngine.h"
#include "ui/Message.h"

// the original calls even the one-store setters below instead of inlining them
#define NOINLINE __attribute__((noinline))

struct DisplayConfig;
extern DisplayConfig* gDisplayConfig;  // 0x7101874D50
void SetDisplayModeValue(DisplayConfig* cfg, s32 mode) __asm__("Fn_7100887F00");

extern f32 gSettingFloat968;  // 0x7101826968
extern f32 gSettingFloat974;  // 0x7101826974
extern f32 gSettingFloat980;  // 0x7101826980
extern f32 gSettingFloat98C;  // 0x710182698C
extern u8 gSettingByteCB4;    // 0x7101850CB4

struct WorldSettingsTarget {
    u8 _00[0xF8];
    f32 value;  // 0xF8
};
void* GetWorldSettingsOwner(StateContext* ctx) __asm__("fn_710058236C");
WorldSettingsTarget* GetWorldSettingsTarget(void* owner, StateContext* ctx) __asm__("Fn_7100582384");
void UpdateWorldSettingsTarget(WorldSettingsTarget* target) __asm__("fn_7100888030");

class CGraphicsSettingsComponent : public CEntityComponent {
public:
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x7100887CB0
    void ApplyPair(MessageValue* value);                   // 0x7100887F84
    void ApplyWorldSetting(StateContext* ctx, MessageValue* value);  // 0x7100887FD8
    void HandleMessage62B7704C(StateContext* ctx, Message* msg) __asm__("fn_710088803C");
    void HandleMessage26737ADC(StateContext* ctx, MessageValue* value) __asm__("fn_710088840C");

    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }
};

void SetSettingFloat974(f32 value);  // 0x7100887F08
NOINLINE void SetSettingFloat974(f32 value) {
    gSettingFloat974 = value;
}
void SetSettingFloat980(f32 value);  // 0x7100887F14
NOINLINE void SetSettingFloat980(f32 value) {
    gSettingFloat980 = value;
}
void ApplyMasterVolume(f32 volume);  // 0x7100887F20
NOINLINE void ApplyMasterVolume(f32 volume) {
    if (AudioEngine* engine = gAudioEngine)
        engine->SetMasterVolume(volume);
}
NOINLINE void AudioEngine::SetMasterVolume(f32 volume) {
    f32 fade = mFadeLevel;
    mMasterVolume = volume;
    nn::audio::SetSubMixVolume(&mMasterMix, fade * volume);
}
void SetAudioOutputOption(u8 on);  // 0x7100887F4C
NOINLINE void SetAudioOutputOption(u8 on) {
    if (AudioEngine* engine = gAudioEngine)
        engine->SetOutputOption(on);
}
NOINLINE void AudioEngine::SetOutputOption(u8 on) {
    if (unk340 == on)
        return;
    unk340 = on;  // cold
    mEventPending = 1;
}
void SetSettingFloat968(f32 value);  // 0x7100887FC0
NOINLINE void SetSettingFloat968(f32 value) {
    gSettingFloat968 = value;
}
void SetSettingFloat98C(f32 value);  // 0x7100887FCC
NOINLINE void SetSettingFloat98C(f32 value) {
    gSettingFloat98C = value;
}
NOINLINE void CGraphicsSettingsComponent::ApplyPair(MessageValue* value) {
    if (!IsActive())
        return;
    SetSettingFloat968(value->f);
    SetSettingFloat98C(value->f);
}
void SetWorldSettingValue(WorldSettingsTarget* target, f32 value);  // 0x7100888020
NOINLINE void SetWorldSettingValue(WorldSettingsTarget* target, f32 value) {
    target->value = value;
    UpdateWorldSettingsTarget(target);
}
NOINLINE void CGraphicsSettingsComponent::ApplyWorldSetting(StateContext* ctx, MessageValue* value) {
    if (!IsActive())
        return;
    WorldSettingsTarget* target = GetWorldSettingsTarget(GetWorldSettingsOwner(ctx), ctx);
    SetWorldSettingValue(target, value->f);
}

void CGraphicsSettingsComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case 0x62B7704C:
        return HandleMessage62B7704C(ctx, msg);
    case (s32)0xB047AB8F:
        if (IsActive())
            ApplyMasterVolume(msg->value->f);
        return;
    case 0x5844454C:
    case (s32)0xCE04D877:
        return;
    case 0x42B3C103:
        return ApplyWorldSetting(ctx, msg->value);
    case (s32)0xFCEE62E9:
        if (IsActive())
            SetSettingFloat980(msg->value->f);
        return;
    case 0x75905E1C:
        if (IsActive()) {
            s32 mode = msg->value->i;
            if (mode != -1)
                SetDisplayModeValue(gDisplayConfig, mode);
        }
        return;
    case 0x4CDC3038:
        if (IsActive())
            SetSettingFloat974(msg->value->f);
        return;
    case 0x564D31C9:
        return ApplyPair(msg->value);
    case 0x3D8281A3: {
        u32 v = msg->value->u;
        gSettingByteCB4 = v < 3 ? v : 2;
        return;
    }
    case (s32)0xE5A7917A:
        return SetAudioOutputOption(msg->value->i == 1);
    case 0x26737ADC:
        return HandleMessage26737ADC(ctx, msg->value);
    case 'ACTV':
        return HandleActivate(this, ctx, msg);
    case 'ACMP':
        return HandleActivateComponent(this, ctx, msg);
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);
    case 'ICMP':
        return HandleDeactivateComponent(this, ctx, msg);
    default:
        return BaseHandleMessage(this, ctx, msg);
    }
}
