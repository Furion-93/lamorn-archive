// Copies an input snapshot: the analog data is copied, the button bytes only take over the held bit
// and derive the pressed (bit 1) / released (bit 2) edges from the change. Names are guesses.
#include "types.h"

struct InputButton {
    u8 mBits;  // bit 0 held, bit 1 pressed, bit 2 released

    void Set(const InputButton& from) {
        bool held = from.mBits & 1;
        if ((mBits & 1) == held)
            return;
        if (held) {
            u8 b = (mBits & 4) ? (u8)(mBits & 0xFA) : (u8)(mBits | 2);  // cold
            mBits = b | 1;  // cold
        } else {
            u8 b = (mBits & 2) ? (u8)(mBits & 0xFC) : (u8)(mBits | 4);  // cold
            mBits = b & 0xFE;  // cold
        }
    }
};

struct InputSnapshotValue {
    u64 mLo;
    u64 mHi;
};

struct InputSnapshot {
    f32 mTime;                            // 0x000
    u8 unk004[0x1C];
    u64 mAxes[0x3C];                      // 0x020
    InputSnapshotValue mValues[0x1A];     // 0x200
    u8 unk3A0[4];
    InputButton mButtons[0xB8];           // 0x3A4
    u8 unk45C[4];
    InputButton mKeys[0xE];               // 0x460
    u8 unk46E[6];
    InputButton mExtra[5];                // 0x474

    void Assign(const InputSnapshot& other);  // 0x71000F4BC0
};
static_assert(__builtin_offsetof(InputSnapshot, mKeys) == 0x460 && __builtin_offsetof(InputSnapshot, mExtra) == 0x474);

// 0x71000F4BC0
void InputSnapshot::Assign(const InputSnapshot& other) {
    mTime = other.mTime;
    for (int i = 0; i < 0x3C; i++)
        mAxes[i] = other.mAxes[i];
    for (int i = 0; i < 0x1A; i++) {
        mValues[i].mHi = other.mValues[i].mHi;
        mValues[i].mLo = other.mValues[i].mLo;
    }
    for (int i = 0; i < 0xB8; i++)
        mButtons[i].Set(other.mButtons[i]);
    for (int i = 0; i < 0xE; i++)
        mKeys[i].Set(other.mKeys[i]);
    mExtra[0].Set(other.mExtra[0]);
    mExtra[1].Set(other.mExtra[1]);
    mExtra[2].Set(other.mExtra[2]);
    mExtra[3].Set(other.mExtra[3]);
    mExtra[4].Set(other.mExtra[4]);
}
