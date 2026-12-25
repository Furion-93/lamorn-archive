// Reads how one input of a controller state changed as a float: an axis delta (value minus previous value),
// its positive or negative half, or a button (1 when held or just released). Inputs 8..0xB7 as in
// InputState::GetInput (InputStateAxes.cpp); 0 for anything else and for a state of a type above 2. Names
// are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/InputStateDelta5FF98.py, --real), 100 % covered;
// 5 broken lines DIFFERENT. The original shares the tails of the cases (0x67C bytes, here 0xAF0).
#include "types.h"

struct InputDeltaAxis {
    f32 previous;  // 0x00
    f32 value;     // 0x04
    u32 unk08;
    u32 unk0C;

    f32 Delta() const { return value - previous; }
};

struct InputDeltaState {
    u8 unk00[0x8];
    u32 mType;                 // 0x08, 0..2
    u8 unk0C[0x14];
    InputDeltaAxis mAxes[56];  // 0x20
    u32 unk3A0;
    u8 mButtons[0xB8];         // 0x3A4, by input id: bit 0 held, bit 2 released

    f32 GetInputDelta(u32 id) const;
};

f32 GetInputDelta5FF98(const InputDeltaState* state, u32 id) __asm__("fn_710005FF98");

[[gnu::always_inline]] inline f32 InputDeltaState::GetInputDelta(u32 id) const {
    f32 delta;
    if (mType > 2)
        return 0.0f;
    switch (id) {
    case 0x8:
        delta = mAxes[13].Delta();
        goto positive;
    case 0x9:
        delta = mAxes[13].Delta();
        goto negative;
    case 0xA:
        delta = mAxes[12].Delta();
        goto positive;
    case 0xB:
        delta = mAxes[12].Delta();
        goto negative;
    case 0xC:
    case 0xD:
    case 0xE:
        return mButtons[id] & 1 ? 1.0f : (mButtons[id] & 4 ? 1.0f : 0.0f);
    case 0xF:
        return mAxes[1].Delta();
    case 0x10:
        delta = mAxes[1].Delta();
        goto positive;
    case 0x11:
        delta = mAxes[1].Delta();
        goto negative;
    case 0x12:
        return mAxes[0].Delta();
    case 0x13:
        delta = mAxes[0].Delta();
        goto positive;
    case 0x14:
        delta = mAxes[0].Delta();
        goto negative;
    case 0x15:
        return mAxes[3].Delta();
    case 0x16:
        delta = mAxes[3].Delta();
        goto positive;
    case 0x17:
        delta = mAxes[3].Delta();
        goto negative;
    case 0x18:
        return mAxes[2].Delta();
    case 0x19:
        delta = mAxes[2].Delta();
        goto positive;
    case 0x1A:
        delta = mAxes[2].Delta();
        goto negative;
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
        return mButtons[id] & 1 ? 1.0f : (mButtons[id] & 4 ? 1.0f : 0.0f);
    case 0x2D:
        return mAxes[16].Delta();
    case 0x2E:
        delta = mAxes[16].Delta();
        goto positive;
    case 0x2F:
        delta = mAxes[16].Delta();
        goto negative;
    case 0x30:
        return mAxes[14].Delta();
    case 0x31:
        delta = mAxes[14].Delta();
        goto negative;
    case 0x32:
        delta = mAxes[14].Delta();
        goto positive;
    case 0x33:
        return mAxes[15].Delta();
    case 0x34:
        delta = mAxes[15].Delta();
        goto positive;
    case 0x35:
        delta = mAxes[15].Delta();
        goto negative;
    case 0x36:
        return mAxes[17].Delta();
    case 0x37:
        delta = mAxes[17].Delta();
        goto positive;
    case 0x38:
        delta = mAxes[17].Delta();
        goto negative;
    case 0x39:
        return mAxes[19].Delta();
    case 0x3A:
        delta = mAxes[19].Delta();
        goto negative;
    case 0x3B:
        delta = mAxes[19].Delta();
        goto positive;
    case 0x3C:
        return mAxes[18].Delta();
    case 0x3D:
        delta = mAxes[18].Delta();
        goto positive;
    case 0x3E:
        delta = mAxes[18].Delta();
        goto negative;
    case 0x3F:
        return mAxes[31].Delta();
    case 0x40:
        delta = mAxes[31].Delta();
        goto positive;
    case 0x41:
        delta = mAxes[31].Delta();
        goto negative;
    case 0x42:
        return mAxes[29].Delta();
    case 0x43:
        delta = mAxes[29].Delta();
        goto negative;
    case 0x44:
        delta = mAxes[29].Delta();
        goto positive;
    case 0x45:
        return mAxes[30].Delta();
    case 0x46:
        delta = mAxes[30].Delta();
        goto positive;
    case 0x47:
        delta = mAxes[30].Delta();
        goto negative;
    case 0x48:
        return mAxes[32].Delta();
    case 0x49:
        delta = mAxes[32].Delta();
        goto positive;
    case 0x4A:
        delta = mAxes[32].Delta();
        goto negative;
    case 0x4B:
        return mAxes[34].Delta();
    case 0x4C:
        delta = mAxes[34].Delta();
        goto negative;
    case 0x4D:
        delta = mAxes[34].Delta();
        goto positive;
    case 0x4E:
        return mAxes[33].Delta();
    case 0x4F:
        delta = mAxes[33].Delta();
        goto positive;
    case 0x50:
        delta = mAxes[33].Delta();
        goto negative;
    case 0x51:
        return mAxes[20].Delta();
    case 0x52:
        delta = mAxes[20].Delta();
        goto positive;
    case 0x53:
        delta = mAxes[20].Delta();
        goto negative;
    case 0x54:
        return mAxes[21].Delta();
    case 0x55:
        delta = mAxes[21].Delta();
        goto negative;
    case 0x56:
        delta = mAxes[21].Delta();
        goto positive;
    case 0x57:
        return mAxes[35].Delta();
    case 0x58:
        delta = mAxes[35].Delta();
        goto positive;
    case 0x59:
        delta = mAxes[35].Delta();
        goto negative;
    case 0x5A:
        return mAxes[36].Delta();
    case 0x5B:
        delta = mAxes[36].Delta();
        goto negative;
    case 0x5C:
        delta = mAxes[36].Delta();
        goto positive;
    case 0x5D:
        return mAxes[22].Delta();
    case 0x5E:
        delta = mAxes[22].Delta();
        goto negative;
    case 0x5F:
        delta = mAxes[22].Delta();
        goto positive;
    case 0x60:
        return mAxes[23].Delta();
    case 0x61:
        delta = mAxes[23].Delta();
        goto positive;
    case 0x62:
        delta = mAxes[23].Delta();
        goto negative;
    case 0x63:
        return mAxes[37].Delta();
    case 0x64:
        delta = mAxes[37].Delta();
        goto negative;
    case 0x65:
        delta = mAxes[37].Delta();
        goto positive;
    case 0x66:
        return mAxes[38].Delta();
    case 0x67:
        delta = mAxes[38].Delta();
        goto positive;
    case 0x68:
        delta = mAxes[38].Delta();
        goto negative;
    case 0x69:
        return mAxes[4].Delta();
    case 0x6A:
        delta = mAxes[4].Delta();
        goto negative;
    case 0x6B:
        delta = mAxes[4].Delta();
        goto positive;
    case 0x6C:
        return mAxes[5].Delta();
    case 0x6D:
        delta = mAxes[5].Delta();
        goto positive;
    case 0x6E:
        delta = mAxes[5].Delta();
        goto negative;
    case 0x6F:
        return mAxes[6].Delta();
    case 0x70:
        delta = mAxes[6].Delta();
        goto negative;
    case 0x71:
        delta = mAxes[6].Delta();
        goto positive;
    case 0x72:
        return mAxes[7].Delta();
    case 0x73:
        delta = mAxes[7].Delta();
        goto positive;
    case 0x74:
        delta = mAxes[7].Delta();
        goto negative;
    case 0x75:
        return mAxes[26].Delta();
    case 0x76:
        delta = mAxes[26].Delta();
        goto positive;
    case 0x77:
        delta = mAxes[26].Delta();
        goto negative;
    case 0x78:
        return mAxes[24].Delta();
    case 0x79:
        delta = mAxes[24].Delta();
        goto negative;
    case 0x7A:
        delta = mAxes[24].Delta();
        goto positive;
    case 0x7B:
        return mAxes[25].Delta();
    case 0x7C:
        delta = mAxes[25].Delta();
        goto positive;
    case 0x7D:
        delta = mAxes[25].Delta();
        goto negative;
    case 0x7E:
        return mAxes[27].Delta();
    case 0x7F:
        return mAxes[28].Delta();
    case 0x80:
        return mAxes[41].Delta();
    case 0x81:
        delta = mAxes[41].Delta();
        goto positive;
    case 0x82:
        delta = mAxes[41].Delta();
        goto negative;
    case 0x83:
        return mAxes[39].Delta();
    case 0x84:
        delta = mAxes[39].Delta();
        goto negative;
    case 0x85:
        delta = mAxes[39].Delta();
        goto positive;
    case 0x86:
        return mAxes[40].Delta();
    case 0x87:
        delta = mAxes[40].Delta();
        goto positive;
    case 0x88:
        delta = mAxes[40].Delta();
        goto negative;
    case 0x89:
        return mAxes[27].Delta();
    case 0x8A:
        return mAxes[43].Delta();
    case 0x8B:
    case 0x8C:
    case 0x8D:
    case 0x8E:
    case 0x8F:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
        return mButtons[id] & 1 ? 1.0f : (mButtons[id] & 4 ? 1.0f : 0.0f);
    case 0x96:
        return mAxes[44].Delta();
    case 0x97:
        delta = mAxes[44].Delta();
        goto negative;
    case 0x98:
        delta = mAxes[44].Delta();
        goto positive;
    case 0x99:
        return mAxes[45].Delta();
    case 0x9A:
        delta = mAxes[45].Delta();
        goto positive;
    case 0x9B:
        delta = mAxes[45].Delta();
        goto negative;
    case 0x9D:
        return mAxes[46].Delta();
    case 0x9E:
        delta = mAxes[46].Delta();
        goto negative;
    case 0x9F:
        delta = mAxes[46].Delta();
        goto positive;
    case 0xA0:
        return mAxes[47].Delta();
    case 0xA1:
        delta = mAxes[47].Delta();
        goto positive;
    case 0xA2:
        delta = mAxes[47].Delta();
        goto negative;
    case 0xA4:
        delta = mAxes[49].Delta();
        goto positive;
    case 0xA5:
        delta = mAxes[49].Delta();
        goto negative;
    case 0xA6:
        delta = mAxes[48].Delta();
        goto positive;
    case 0xA7:
        delta = mAxes[48].Delta();
        goto negative;
    case 0xA8:
        return mAxes[49].Delta();
    case 0xA9:
        return mAxes[48].Delta();
    case 0xAA:
        delta = mAxes[51].Delta();
        goto positive;
    case 0xAB:
        delta = mAxes[51].Delta();
        goto negative;
    case 0xAC:
        delta = mAxes[50].Delta();
        goto positive;
    case 0xAD:
        delta = mAxes[50].Delta();
        goto negative;
    case 0xAE:
        return mAxes[51].Delta();
    case 0xAF:
        return mAxes[50].Delta();
    case 0xB0:
    case 0xB1:
        return mButtons[id] & 1 ? 1.0f : (mButtons[id] & 4 ? 1.0f : 0.0f);
    case 0xB2:
        return mAxes[52].Delta();
    case 0xB3:
        return mAxes[53].Delta();
    case 0xB4:
    case 0xB5:
        return mButtons[id] & 1 ? 1.0f : (mButtons[id] & 4 ? 1.0f : 0.0f);
    case 0xB6:
        return mAxes[54].Delta();
    case 0xB7:
        return mAxes[55].Delta();
    default:
        return 0.0f;
    }
positive:
    if (delta > 0.0f)
        return delta;
    return 0.0f;
negative:
    if (delta < 0.0f)
        return -delta;
    return 0.0f;
}

// 0x710005FF98
f32 GetInputDelta5FF98(const InputDeltaState* state, u32 id) {
    return state->GetInputDelta(id);
}
