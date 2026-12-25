// Reads one input of a controller state as a float: an axis value, its positive or negative half, or
// a button (1 when pressed). Inputs 8..0xB7; 0 for anything else and for a state of a type above 2.
// The ids and the layout come from the switch; names are guesses.
#include "types.h"

struct InputAxis {
    u32 unk00;
    f32 value;  // 0x04
    u32 unk08;
    u32 unk0C;
};

struct InputState {
    u8 unk00[0x8];
    u32 mType;              // 0x08, 0..2
    u8 unk0C[0x14];
    InputAxis mAxes[56];    // 0x20
    u32 unk3A0;
    u8 mButtons[0xB8];      // 0x3A4, by input id, bit 0 = pressed

    f32 GetInput(u32 id) const;  // 0x7100D36740
};

// 0x7100D36740
f32 InputState::GetInput(u32 id) const {
    f32 value = 0.0f;
    f32 positive;
    if (mType > 2)
        return 0.0f;
    switch (id) {
    case 0x8:
        positive = mAxes[13].value;
        break;
    case 0x9:
        value = mAxes[13].value;
        goto negative;
    case 0xA:
        positive = mAxes[12].value;
        break;
    case 0xB:
        value = mAxes[12].value;
        goto negative;
    case 0xC:
    case 0xD:
    case 0xE:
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
    case 0xB0:
    case 0xB1:
    case 0xB4:
    case 0xB5:
        return (mButtons[id] & 1) ? 1.0f : 0.0f;
    case 0xF:
        return mAxes[1].value;
    case 0x10:
        positive = mAxes[1].value;
        break;
    case 0x11:
        value = mAxes[1].value;
        goto negative;
    case 0x12:
        return mAxes[0].value;
    case 0x13:
        positive = mAxes[0].value;
        break;
    case 0x14:
        value = mAxes[0].value;
        goto negative;
    case 0x15:
        return mAxes[3].value;
    case 0x16:
        positive = mAxes[3].value;
        break;
    case 0x17:
        value = mAxes[3].value;
        goto negative;
    case 0x18:
        return mAxes[2].value;
    case 0x19:
        positive = mAxes[2].value;
        break;
    case 0x1A:
        value = mAxes[2].value;
        goto negative;
    case 0x2D:
        return mAxes[16].value;
    case 0x2E:
        positive = mAxes[16].value;
        break;
    case 0x2F:
        value = mAxes[16].value;
        goto negative;
    case 0x30:
        return mAxes[14].value;
    case 0x31:
        value = mAxes[14].value;
        goto negative;
    case 0x32:
        positive = mAxes[14].value;
        break;
    case 0x33:
        return mAxes[15].value;
    case 0x34:
        positive = mAxes[15].value;
        break;
    case 0x35:
        value = mAxes[15].value;
        goto negative;
    case 0x36:
        return mAxes[17].value;
    case 0x37:
        positive = mAxes[17].value;
        break;
    case 0x38:
        value = mAxes[17].value;
        goto negative;
    case 0x39:
        return mAxes[19].value;
    case 0x3A:
        value = mAxes[19].value;
        goto negative;
    case 0x3B:
        positive = mAxes[19].value;
        break;
    case 0x3C:
        return mAxes[18].value;
    case 0x3D:
        positive = mAxes[18].value;
        break;
    case 0x3E:
        value = mAxes[18].value;
        goto negative;
    case 0x3F:
        return mAxes[31].value;
    case 0x40:
        positive = mAxes[31].value;
        break;
    case 0x41:
        value = mAxes[31].value;
        goto negative;
    case 0x42:
        return mAxes[29].value;
    case 0x43:
        value = mAxes[29].value;
        goto negative;
    case 0x44:
        positive = mAxes[29].value;
        break;
    case 0x45:
        return mAxes[30].value;
    case 0x46:
        positive = mAxes[30].value;
        break;
    case 0x47:
        value = mAxes[30].value;
        goto negative;
    case 0x48:
        return mAxes[32].value;
    case 0x49:
        positive = mAxes[32].value;
        break;
    case 0x4A:
        value = mAxes[32].value;
        goto negative;
    case 0x4B:
        return mAxes[34].value;
    case 0x4C:
        value = mAxes[34].value;
        goto negative;
    case 0x4D:
        positive = mAxes[34].value;
        break;
    case 0x4E:
        return mAxes[33].value;
    case 0x4F:
        positive = mAxes[33].value;
        break;
    case 0x50:
        value = mAxes[33].value;
        goto negative;
    case 0x51:
        return mAxes[20].value;
    case 0x52:
        positive = mAxes[20].value;
        break;
    case 0x53:
        value = mAxes[20].value;
        goto negative;
    case 0x54:
        return mAxes[21].value;
    case 0x55:
        value = mAxes[21].value;
        goto negative;
    case 0x56:
        positive = mAxes[21].value;
        break;
    case 0x57:
        return mAxes[35].value;
    case 0x58:
        positive = mAxes[35].value;
        break;
    case 0x59:
        value = mAxes[35].value;
        goto negative;
    case 0x5A:
        return mAxes[36].value;
    case 0x5B:
        value = mAxes[36].value;
        goto negative;
    case 0x5C:
        positive = mAxes[36].value;
        break;
    case 0x5D:
        return mAxes[22].value;
    case 0x5E:
        value = mAxes[22].value;
        goto negative;
    case 0x5F:
        positive = mAxes[22].value;
        break;
    case 0x60:
        return mAxes[23].value;
    case 0x61:
        positive = mAxes[23].value;
        break;
    case 0x62:
        value = mAxes[23].value;
        goto negative;
    case 0x63:
        return mAxes[37].value;
    case 0x64:
        value = mAxes[37].value;
        goto negative;
    case 0x65:
        positive = mAxes[37].value;
        break;
    case 0x66:
        return mAxes[38].value;
    case 0x67:
        positive = mAxes[38].value;
        break;
    case 0x68:
        value = mAxes[38].value;
        goto negative;
    case 0x69:
        return mAxes[4].value;
    case 0x6A:
        value = mAxes[4].value;
        goto negative;
    case 0x6B:
        positive = mAxes[4].value;
        break;
    case 0x6C:
        return mAxes[5].value;
    case 0x6D:
        positive = mAxes[5].value;
        break;
    case 0x6E:
        value = mAxes[5].value;
        goto negative;
    case 0x6F:
        return mAxes[6].value;
    case 0x70:
        value = mAxes[6].value;
        goto negative;
    case 0x71:
        positive = mAxes[6].value;
        break;
    case 0x72:
        return mAxes[7].value;
    case 0x73:
        positive = mAxes[7].value;
        break;
    case 0x74:
        value = mAxes[7].value;
        goto negative;
    case 0x75:
        return mAxes[26].value;
    case 0x76:
        positive = mAxes[26].value;
        break;
    case 0x77:
        value = mAxes[26].value;
        goto negative;
    case 0x78:
        return mAxes[24].value;
    case 0x79:
        value = mAxes[24].value;
        goto negative;
    case 0x7A:
        positive = mAxes[24].value;
        break;
    case 0x7B:
        return mAxes[25].value;
    case 0x7C:
        positive = mAxes[25].value;
        break;
    case 0x7D:
        value = mAxes[25].value;
        goto negative;
    case 0x7E:
    case 0x89:
        return mAxes[27].value;
    case 0x7F:
        return mAxes[28].value;
    case 0x80:
        return mAxes[41].value;
    case 0x81:
        positive = mAxes[41].value;
        break;
    case 0x82:
        value = mAxes[41].value;
        goto negative;
    case 0x83:
        return mAxes[39].value;
    case 0x84:
        value = mAxes[39].value;
        goto negative;
    case 0x85:
        positive = mAxes[39].value;
        break;
    case 0x86:
        return mAxes[40].value;
    case 0x87:
        positive = mAxes[40].value;
        break;
    case 0x88:
        value = mAxes[40].value;
        goto negative;
    case 0x8A:
        return mAxes[43].value;
    case 0x96:
        return mAxes[44].value;
    case 0x97:
        value = mAxes[44].value;
        goto negative;
    case 0x98:
        positive = mAxes[44].value;
        break;
    case 0x99:
        return mAxes[45].value;
    case 0x9A:
        positive = mAxes[45].value;
        break;
    case 0x9B:
        value = mAxes[45].value;
        goto negative;
    case 0x9D:
        return mAxes[46].value;
    case 0x9E:
        value = mAxes[46].value;
        goto negative;
    case 0x9F:
        positive = mAxes[46].value;
        break;
    case 0xA0:
        return mAxes[47].value;
    case 0xA1:
        positive = mAxes[47].value;
        break;
    case 0xA2:
        value = mAxes[47].value;
        goto negative;
    case 0xA4:
        positive = mAxes[49].value;
        break;
    case 0xA5:
        value = mAxes[49].value;
        goto negative;
    case 0xA6:
        positive = mAxes[48].value;
        break;
    case 0xA7:
        value = mAxes[48].value;
        goto negative;
    case 0xA8:
        return mAxes[49].value;
    case 0xA9:
        return mAxes[48].value;
    case 0xAA:
        positive = mAxes[51].value;
        break;
    case 0xAB:
        value = mAxes[51].value;
        goto negative;
    case 0xAC:
        positive = mAxes[50].value;
        break;
    case 0xAD:
        value = mAxes[50].value;
        goto negative;
    case 0xAE:
        return mAxes[51].value;
    case 0xAF:
        return mAxes[50].value;
    case 0xB2:
        return mAxes[52].value;
    case 0xB3:
        return mAxes[53].value;
    case 0xB6:
        return mAxes[54].value;
    case 0xB7:
        return mAxes[55].value;
    default:
        return value;
    }
    if (0.0f < positive)
        return positive;
    return value;
negative:
    if (!(value < 0.0f))  // NaN gives 0 too
        return 0.0f;
    return -value;
}
