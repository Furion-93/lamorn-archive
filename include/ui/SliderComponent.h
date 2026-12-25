#pragma once
// The Slider component (type 5f0fa37c, vtable 0x71017DD9F8): the value of an option row with a slider. It keeps a
// position from 0 to a full-scale value, which input actions and messages move; a linked SliderBar shows it, and an
// OptionSetting gets the setting's value for it. Names are guesses, except where the hashes of properties, messages
// and states are given.
#include "ui/HudMessage.h"
#include "ui/ValueComponent.h"

static constexpr u32 kTypeSliderSetting = 0x5F0FA37C;

struct SliderProps {
    u8 _00[8];
    EnumRef mSetting;         // 0x08, a7c6d8df, the setting that the value belongs to
    EnumRef mIncreaseAction;  // 0x1C, 6515b714, usually 01632f19
    EnumRef mDecreaseAction;  // 0x30, 6c09e50d, usually 61589248
    f32 mPositionRange;       // 0x44, 7e36f95b, the highest position
    // the setting's value at the lowest and at the highest position
    f32 mMinValue;            // 0x48, 0fd866b6
    f32 mMaxValue;            // 0x4C, 88b2069a
    f32 mRate;                // 0x50, c5df4509, change of the position per second, in steps with mStepwise
    f32 mRepeatDelay;         // 0x54, 475e6c22, seconds until a held input repeats its step
    bool mStepwise;           // 0x58, bb85c786, an input moves by whole steps of 1
};
OFFSET_ASSERT(SliderProps, mPositionRange, 0x44);
OFFSET_ASSERT(SliderProps, mStepwise, 0x58);

class CSliderComponent : public TPropsComponent<SliderProps> {
public:
    enum : u32 {
        kMsgSetValue = 0x34A6AB03,       // the setting's value, from the OptionSetting
        kMsgSetPosition = 0xEE287170,
        kMsgIncrease = 0x47D9320A,       // by 1
        kMsgDecrease = 0xAF63FB8B,       // by 1
        kMsgReport = 0x9CE9A81F,         // report the position and the setting as after a change
    };
    enum : u32 {
        kStatePosition = 0x00670640,     // with the rounded position
        kStateSettingValue = 0x0F86F9EF,  // with a SettingValue, for the OptionSetting
    };
    static constexpr u32 kLinkBar = 0xE5680D0E;  // a SliderBar

    // what to report after a change
    enum Report {
        kReportNothing = 0,
        kReportAll = 1,       // the position and the setting's value
        kReportPosition = 2,  // when the value came from the setting itself
    };

    static void* operator new(size_t, void* where) { return where; }
    explicit CSliderComponent(ComponentDesc* desc);                     // 0x7100672154
    ~CSliderComponent();                                                // 0x7100C4E240
    u32 GetType() const;                                                // 0x710102AA0C
    u32 GetClassType() const;                                           // 0x710102AA18
    void OnLinksResolved(StateContext* ctx);                            // 0x7100C4E244
    void HandleMessage(StateContext* ctx, Message* msg);         // 0x71008B1868
    void OnStateChange(StateContext* ctx, Message* msg);         // 0x710102A42C, does nothing

    // moves the position if `action` is one of the slider's two; false if not
    u8 HandleInput(StateContext* ctx, const EnumRef* action, f32 dt);  // 0x710102A430
    void SetPosition(StateContext* ctx, Report report, f32 position);   // 0x71008B1E38
    void SendReport(StateContext* ctx, Report report);                  // 0x71008B1B78
    f32 GetValue() const;                                               // 0x71008B1DDC, of the setting

    // a held input that repeats its step
    struct HeldInput {
        u32 mFrame;        // 0x00, the last one with this input
        f32 mTime;         // 0x04, seconds since it was pressed
        f32 mRepeatTime;   // 0x08, seconds since the last repeated step, FLT_MAX before the first one
    };

    u32 mBar;                 // 0x38, SliderBar
    f32 mPosition;            // 0x3C, 0 to mPositionRange
    f32 mRoundedPosition;     // 0x40, what is shown and reported
    HeldInput mDecreaseHeld;  // 0x44
    HeldInput mIncreaseHeld;  // 0x50

private:
    void SetValue(StateContext* ctx, const MessageValue* setting);
    void SetPositionInline(StateContext* ctx, Report report, f32 position);
    void ShowOnBar(StateContext* ctx);
    void StepBy(StateContext* ctx, f32 delta);
    void HoldStep(StateContext* ctx, HeldInput& held, f32 delta, f32 dt);
};
OFFSET_ASSERT(CSliderComponent, mBar, 0x38);
OFFSET_ASSERT(CSliderComponent, mIncreaseHeld, 0x50);

// moves a slider to a value of its setting, by a message
void SetSliderSetting(StateContext* ctx, u32 slider, u32 sender, f32 value);  // 0x71005EE530
