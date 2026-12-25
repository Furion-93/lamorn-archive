// InputDevices::BeginStep: updates the input states of the nine controller slots. For every active slot the
// pad's raw data (per slot 0x28 bytes at +0x2860, two 0x60-byte records at +0x2B78, the mask words at +0x283C,
// the axis block at +0x3238) is turned into button states (held / pressed / released in the low three bits of
// each byte) and point values (value and its change since the last step); afterwards, depending on the mode
// (+0x14, +0x1C), the slot whose buttons were pressed becomes the first one (AssignSlot), or the slot selection
// is asked for (vtable +0x48) when more controllers are connected than allowed or none was pressed for 5 s.
// Names are guesses.
// Status M: 4528 bytes against 4444 (layout, AssignSlot inlined once as the original). equiv with hand-made
// states (tools/synth/InputDevicesBeginStep.py, --real --max-insns 30000): REAL-EQUAL 99 %/98 %; --mutate 24:
// 22 different, 2 not caught (single button bits of the pressed check that the states never set).
#include "game/GameFlowInput.h"

struct PadData181430 {
    u8 _00[8];
    u64 mBits[2];  // 0x08, indexed by the button table
    u8 _18[0xC];
    bool mUp24;    // 0x24
    bool mUp25;    // 0x25
    u8 _26[2];
};
static_assert(sizeof(PadData181430) == 0x28);

struct PadHalf181430 {
    u8 _00[0x58];
    u32 mFlags;  // 0x58
    u8 _5C[4];
};
static_assert(sizeof(PadHalf181430) == 0x60);

struct PadAxes181430 {
    u32 mHeader;      // 0x00
    u8 _04[0x38];
    f32 mValues[34];  // 0x3C
    u8 _C4[0x124 - 0xC4];
};
static_assert(sizeof(PadAxes181430) == 0x124);

struct App181430 {
    u8 _00[8];
    s8 mMode;  // 0x08
};

// the button of every entry of 0x71013BF018 (169 bit indices into PadData181430::mBits, -1: none)
extern const s32 kButtonBits181430[0xA9] __asm__("g_71013BF018");
extern const f32 kStickScaleA181430 __asm__("g_71013BED28");
extern const f32 kStickScaleB181430 __asm__("g_71013BEEA8");

void FinishHidInit181430(InputDevices* self) __asm__("Fn_7100182E28");
void ReadPad181430(PadAxes181430* axes, PadHalf181430* a, PadHalf181430* b, f32 step) __asm__("Fn_7100183104");
void ReadStick181430(PadData181430* pad, InputState* st, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, f32 scale)
    __asm__("Fn_710018258C");
u32 ReadTouch181430(InputState* st) __asm__("Fn_7100182B14");

[[gnu::always_inline]] static inline void Press(InputBit& b, bool down) {
    u8 s = *(u8*)&b;
    bool held = s & 1;
    *(u8*)&b = (s & 0xF8) | (down ? 1 : 0) | (down && !held ? 2 : 0) | (!down && held ? 4 : 0);
}

[[gnu::always_inline]] static inline void SetPoint(InputPoint& p, f32 v) {
    p.mX = v - p.mY;
    p.mY = v;
}

// a button of 0xF..0x2C was pressed in this step
[[gnu::always_inline]] static inline bool AnyPressed(InputState* st) {
    for (s32 k = 0xF; k <= 0x2C; k++)
        if (*(u8*)&st->mButtons.mItems[k] & 2)
            return true;
    return false;
}

[[gnu::always_inline]] static inline u8& Byte181430(InputDevices* self, u32 off) {
    return *((u8*)self + off);
}

// AssignSlot, inlined
[[gnu::always_inline]] static inline void AssignSlotInline(InputDevices* self, s32 slot, s32 id) {
    s32* order = self->mSlots.mOrder;
    s32 old = order[slot];
    s32 j = 0;
    while (j < 8 && order[j] != id)
        j++;
    order[slot] = id;
    order[j] = old;
    VibrationNode* nodes = &self->mVibration.m0;
    nn::hid::VibrationDeviceHandle* handles = self->VibrationHandles();
    nodes[slot * 2].mTarget.SetVibrationDeviceHandle(handles[id * 2]);
    nodes[slot * 2 + 1].mTarget.SetVibrationDeviceHandle(handles[id * 2 + 1]);
    nodes[j * 2].mTarget.SetVibrationDeviceHandle(handles[old * 2]);
    nodes[j * 2 + 1].mTarget.SetVibrationDeviceHandle(handles[old * 2 + 1]);
}

// 0x7100181430
void InputDevices::BeginStep(const f32& step) {
    FinishHidInit181430(this);
    u32* masks = (u32*)((u8*)this + 0x283C);
    PadData181430* pads = (PadData181430*)((u8*)this + 0x2860);
    PadHalf181430* halves = (PadHalf181430*)((u8*)this + 0x2B78);
    PadAxes181430* axes = (PadAxes181430*)((u8*)this + 0x3238);

    s32 pressed = -1;
    s32 last = -1;
    u32 count = 0;
    bool firstPressed = false;
    u32 others = 0;
    for (s32 i = 0; i < 9; i++) {
        InputState* st = &mSlots.mStates.mItems[i];
        u8 active = st->mHeader.mActive;
        InputBit* btn = st->mButtons.mItems;
        Press(btn[0x8B], active != 0);
        if (!active)
            continue;
        PadData181430* pad = &pads[i];
        PadHalf181430* a = &halves[i * 2];
        PadHalf181430* b = &halves[i * 2 + 1];
        PadAxes181430* ax = &axes[i];
        ReadPad181430(ax, a, b, step);
        bool up24 = !pad->mUp24;
        bool up25 = !pad->mUp25;
        Press(btn[0x8D], up24);
        Press(btn[0x8E], up25);
        Press(btn[0x8F], a->mFlags & 1);
        Press(btn[0x90], b->mFlags & 1);
        Press(btn[0x91], (a->mFlags >> 1) & 1);
        Press(btn[0x92], (b->mFlags >> 1) & 1);
        st->mHeader.mUnk02[1] = up25;
        st->mHeader.mUnk02[0] = up24;
        InputPoint* pt = st->mPoints.mItems;
        SetPoint(pt[0x34], 0.0f);
        Press(btn[0x93], masks[i] & 1);
        Press(btn[0x9C], false);
        Press(btn[0xB0], false);
        Press(btn[0xB1], false);
        Press(btn[0xA3], false);
        SetPoint(pt[0x35], 0.0f);
        Press(btn[0xB4], false);
        Press(btn[0x94], (masks[i] >> 1) & 1);
        Press(btn[0xB5], false);
        SetPoint(pt[0x36], 1.0f);
        SetPoint(pt[0x37], 1.0f);
        u32* header = (u32*)&st->mHeader.mUnk02[10];
        *header = ax->mHeader;
        ReadStick181430(pad, st, 0, 0x14, 0x13, 1, 0x11, 0x10, kStickScaleA181430);
        ReadStick181430(pad, st, 2, 0x1A, 0x19, 3, 0x17, 0x16, kStickScaleB181430);
        for (s32 k = 0; k < 0xA9; k++) {
            s32 bit = kButtonBits181430[k];
            if (bit == -1)
                continue;
            Press(btn[0xF + k], (pad->mBits[bit / 64] >> (bit % 64)) & 1);
        }
        u32 h = *header;
        for (s32 k = 0; k < 14; k++)
            Press(st->mUnk450.mItems[k], (h >> (k + 1)) & 1);
        const f32* v = ax->mValues;  // mValues[n] is at 0x3C + 4n
        SetPoint(pt[0x0E], v[0]);
        SetPoint(pt[0x0F], v[1]);
        SetPoint(pt[0x10], v[2]);
        SetPoint(pt[0x1D], v[3]);
        SetPoint(pt[0x1E], v[4]);
        SetPoint(pt[0x1F], v[5]);
        SetPoint(pt[0x11], v[6]);
        SetPoint(pt[0x12], v[7]);
        SetPoint(pt[0x13], -v[8]);
        SetPoint(pt[0x20], v[9]);
        SetPoint(pt[0x21], v[10]);
        SetPoint(pt[0x22], -v[11]);
        SetPoint(pt[0x15], v[12]);
        SetPoint(pt[0x14], v[13]);
        SetPoint(pt[0x24], v[14]);
        SetPoint(pt[0x23], v[15]);
        SetPoint(pt[0x16], v[26]);
        SetPoint(pt[0x17], v[27]);
        SetPoint(pt[0x25], v[28]);
        SetPoint(pt[0x26], v[29]);
        SetPoint(pt[0x04], v[30]);
        SetPoint(pt[0x05], v[31]);
        SetPoint(pt[0x06], v[32]);
        SetPoint(pt[0x07], v[33]);
        SetPoint(pt[0x18], v[16]);
        SetPoint(pt[0x19], v[17]);
        SetPoint(pt[0x1A], v[18]);
        SetPoint(pt[0x1B], v[22]);
        SetPoint(pt[0x1C], v[24]);
        SetPoint(pt[0x27], v[19]);
        SetPoint(pt[0x28], v[20]);
        SetPoint(pt[0x29], v[21]);
        SetPoint(pt[0x2A], v[23]);
        SetPoint(pt[0x2B], v[25]);
        SetPoint(pt[0x2C], v[30]);
        SetPoint(pt[0x2D], v[31]);
        SetPoint(pt[0x2E], v[32]);
        SetPoint(pt[0x2F], v[33]);
        SetPoint(pt[0x30], v[26]);
        SetPoint(pt[0x31], v[27]);
        SetPoint(pt[0x32], v[28]);
        SetPoint(pt[0x33], v[29]);
        Press(btn[0x8C], ReadTouch181430(st) & 1);
        if (mUnk14 != 1)
            continue;
        if (mUnk1C) {
            if (i == 0) {
                if (AnyPressed(st))
                    firstPressed = true;
            } else {
                others++;
            }
        } else if (i != mSlots.mOrder[0]) {
            if (AnyPressed(st))
                pressed = i;
        }
        last = i;
        count++;
    }

    u8 oldFirst = mUnk20;
    u8 first = mSlots.mStates.mItems[0].mHeader.mActive;
    mUnk20 = first;
    s32 oldMode = mUnk24;
    s8 appMode = ((App181430*)mApp)->mMode;
    s32 mode;
    if (appMode == 1) {
        mode = 0;
        mUnk24 = mode;
    } else if (appMode == 0) {
        mode = others != 0 ? 2 : 1;
        mUnk24 = mode;
    } else {
        mode = oldMode;
    }
    if (mUnk14 != 1)
        return;
    if (!mUnk1C) {
        if (pressed != -1)
            return AssignSlot(0, pressed);
        if (count == 1 && last != -1 && mSlots.mOrder[0] != last)
            AssignSlotInline(this, 0, last);
        return;
    }
    f32& timer = *(f32*)&mUnk18;
    if (mUnk1D) {
        bool joined = first && mode == 2;
        if (others > 1 || (joined && oldMode == 0) || (joined && !oldFirst) || (mode == 2 && firstPressed) ||
            (joined && oldMode == 1))
            mUnk1F = 1;
    }
    if (mUnk1E && count < (u32)mUnk10) {
        timer = step + timer;
        if (!(timer < 5.0f)) {
            timer = 0.0f;
            mUnk1F = 1;
        }
    } else {
        timer = 0.0f;
    }
    if (mUnk1F)
        return Unk48(0);
    if (count == 1 && last != -1)
        AssignSlot(0, last);
}
