// Value of one input control (axis half or button) by control id, from a controller state snapshot.
// Ids come in triples per axis: the value, its positive part and its negated negative part.
#include "types.h"

struct InputSnapshot {
    u8 unk00[8];
    u32 mPort;  // 0x08, 0..2 are valid
    f32 Axis(u32 offset) const { return *(const f32*)((const u8*)this + offset); }
    u8 Button(u32 id) const { return ((const u8*)this)[0x3A4 + id]; }
};

struct InputControlDesc {
    u8 unk00[8];
    u32 mId;  // 0x08
};

class InputControl {
public:
    virtual void Unk00();
    f32 GetValue(const InputSnapshot* s) const;  // 0x71010F4D04

    InputControlDesc* mDesc;  // 0x08
};

f32 InputControl::GetValue(const InputSnapshot* s) const {
    f32 value = 0.0f;
    f32 pos;
    if (s->mPort > 2)
        return value;
    u32 id = mDesc->mId;
    switch (id) {
    case 0x8:
        pos = s->Axis(0xF4);
        break;
    case 0x9:
        value = s->Axis(0xF4);
        goto negative;
    case 0xA:
        pos = s->Axis(0xE4);
        break;
    case 0xB:
        value = s->Axis(0xE4);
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
        return (s->Button(id) & 1) ? 1.0f : 0.0f;
    case 0xF:
        return s->Axis(0x34);
    case 0x10:
        pos = s->Axis(0x34);
        break;
    case 0x11:
        value = s->Axis(0x34);
        goto negative;
    case 0x12:
        return s->Axis(0x24);
    case 0x13:
        pos = s->Axis(0x24);
        break;
    case 0x14:
        value = s->Axis(0x24);
        goto negative;
    case 0x15:
        return s->Axis(0x54);
    case 0x16:
        pos = s->Axis(0x54);
        break;
    case 0x17:
        value = s->Axis(0x54);
        goto negative;
    case 0x18:
        return s->Axis(0x44);
    case 0x19:
        pos = s->Axis(0x44);
        break;
    case 0x1A:
        value = s->Axis(0x44);
        goto negative;
    case 0x2D:
        return s->Axis(0x124);
    case 0x2E:
        pos = s->Axis(0x124);
        break;
    case 0x2F:
        value = s->Axis(0x124);
        goto negative;
    case 0x30:
        return s->Axis(0x104);
    case 0x31:
        value = s->Axis(0x104);
        goto negative;
    case 0x32:
        pos = s->Axis(0x104);
        break;
    case 0x33:
        return s->Axis(0x114);
    case 0x34:
        pos = s->Axis(0x114);
        break;
    case 0x35:
        value = s->Axis(0x114);
        goto negative;
    case 0x36:
        return s->Axis(0x134);
    case 0x37:
        pos = s->Axis(0x134);
        break;
    case 0x38:
        value = s->Axis(0x134);
        goto negative;
    case 0x39:
        return s->Axis(0x154);
    case 0x3A:
        value = s->Axis(0x154);
        goto negative;
    case 0x3B:
        pos = s->Axis(0x154);
        break;
    case 0x3C:
        return s->Axis(0x144);
    case 0x3D:
        pos = s->Axis(0x144);
        break;
    case 0x3E:
        value = s->Axis(0x144);
        goto negative;
    case 0x3F:
        return s->Axis(0x214);
    case 0x40:
        pos = s->Axis(0x214);
        break;
    case 0x41:
        value = s->Axis(0x214);
        goto negative;
    case 0x42:
        return s->Axis(0x1F4);
    case 0x43:
        value = s->Axis(0x1F4);
        goto negative;
    case 0x44:
        pos = s->Axis(0x1F4);
        break;
    case 0x45:
        return s->Axis(0x204);
    case 0x46:
        pos = s->Axis(0x204);
        break;
    case 0x47:
        value = s->Axis(0x204);
        goto negative;
    case 0x48:
        return s->Axis(0x224);
    case 0x49:
        pos = s->Axis(0x224);
        break;
    case 0x4A:
        value = s->Axis(0x224);
        goto negative;
    case 0x4B:
        return s->Axis(0x244);
    case 0x4C:
        value = s->Axis(0x244);
        goto negative;
    case 0x4D:
        pos = s->Axis(0x244);
        break;
    case 0x4E:
        return s->Axis(0x234);
    case 0x4F:
        pos = s->Axis(0x234);
        break;
    case 0x50:
        value = s->Axis(0x234);
        goto negative;
    case 0x51:
        return s->Axis(0x164);
    case 0x52:
        pos = s->Axis(0x164);
        break;
    case 0x53:
        value = s->Axis(0x164);
        goto negative;
    case 0x54:
        return s->Axis(0x174);
    case 0x55:
        value = s->Axis(0x174);
        goto negative;
    case 0x56:
        pos = s->Axis(0x174);
        break;
    case 0x57:
        return s->Axis(0x254);
    case 0x58:
        pos = s->Axis(0x254);
        break;
    case 0x59:
        value = s->Axis(0x254);
        goto negative;
    case 0x5A:
        return s->Axis(0x264);
    case 0x5B:
        value = s->Axis(0x264);
        goto negative;
    case 0x5C:
        pos = s->Axis(0x264);
        break;
    case 0x5D:
        return s->Axis(0x184);
    case 0x5E:
        value = s->Axis(0x184);
        goto negative;
    case 0x5F:
        pos = s->Axis(0x184);
        break;
    case 0x60:
        return s->Axis(0x194);
    case 0x61:
        pos = s->Axis(0x194);
        break;
    case 0x62:
        value = s->Axis(0x194);
        goto negative;
    case 0x63:
        return s->Axis(0x274);
    case 0x64:
        value = s->Axis(0x274);
        goto negative;
    case 0x65:
        pos = s->Axis(0x274);
        break;
    case 0x66:
        return s->Axis(0x284);
    case 0x67:
        pos = s->Axis(0x284);
        break;
    case 0x68:
        value = s->Axis(0x284);
        goto negative;
    case 0x69:
        return s->Axis(0x64);
    case 0x6A:
        value = s->Axis(0x64);
        goto negative;
    case 0x6B:
        pos = s->Axis(0x64);
        break;
    case 0x6C:
        return s->Axis(0x74);
    case 0x6D:
        pos = s->Axis(0x74);
        break;
    case 0x6E:
        value = s->Axis(0x74);
        goto negative;
    case 0x6F:
        return s->Axis(0x84);
    case 0x70:
        value = s->Axis(0x84);
        goto negative;
    case 0x71:
        pos = s->Axis(0x84);
        break;
    case 0x72:
        return s->Axis(0x94);
    case 0x73:
        pos = s->Axis(0x94);
        break;
    case 0x74:
        value = s->Axis(0x94);
        goto negative;
    case 0x75:
        return s->Axis(0x1C4);
    case 0x76:
        pos = s->Axis(0x1C4);
        break;
    case 0x77:
        value = s->Axis(0x1C4);
        goto negative;
    case 0x78:
        return s->Axis(0x1A4);
    case 0x79:
        value = s->Axis(0x1A4);
        goto negative;
    case 0x7A:
        pos = s->Axis(0x1A4);
        break;
    case 0x7B:
        return s->Axis(0x1B4);
    case 0x7C:
        pos = s->Axis(0x1B4);
        break;
    case 0x7D:
        value = s->Axis(0x1B4);
        goto negative;
    case 0x7E:
    case 0x89:
        return s->Axis(0x1D4);
    case 0x7F:
        return s->Axis(0x1E4);
    case 0x80:
        return s->Axis(0x2B4);
    case 0x81:
        pos = s->Axis(0x2B4);
        break;
    case 0x82:
        value = s->Axis(0x2B4);
        goto negative;
    case 0x83:
        return s->Axis(0x294);
    case 0x84:
        value = s->Axis(0x294);
        goto negative;
    case 0x85:
        pos = s->Axis(0x294);
        break;
    case 0x86:
        return s->Axis(0x2A4);
    case 0x87:
        pos = s->Axis(0x2A4);
        break;
    case 0x88:
        value = s->Axis(0x2A4);
        goto negative;
    case 0x8A:
        return s->Axis(0x2D4);
    case 0x96:
        return s->Axis(0x2E4);
    case 0x97:
        value = s->Axis(0x2E4);
        goto negative;
    case 0x98:
        pos = s->Axis(0x2E4);
        break;
    case 0x99:
        return s->Axis(0x2F4);
    case 0x9A:
        pos = s->Axis(0x2F4);
        break;
    case 0x9B:
        value = s->Axis(0x2F4);
        goto negative;
    case 0x9D:
        return s->Axis(0x304);
    case 0x9E:
        value = s->Axis(0x304);
        goto negative;
    case 0x9F:
        pos = s->Axis(0x304);
        break;
    case 0xA0:
        return s->Axis(0x314);
    case 0xA1:
        pos = s->Axis(0x314);
        break;
    case 0xA2:
        value = s->Axis(0x314);
        goto negative;
    case 0xA4:
        pos = s->Axis(0x334);
        break;
    case 0xA5:
        value = s->Axis(0x334);
        goto negative;
    case 0xA6:
        pos = s->Axis(0x324);
        break;
    case 0xA7:
        value = s->Axis(0x324);
        goto negative;
    case 0xA8:
        return s->Axis(0x334);
    case 0xA9:
        return s->Axis(0x324);
    case 0xAA:
        pos = s->Axis(0x354);
        break;
    case 0xAB:
        value = s->Axis(0x354);
        goto negative;
    case 0xAC:
        pos = s->Axis(0x344);
        break;
    case 0xAD:
        value = s->Axis(0x344);
        goto negative;
    case 0xAE:
        return s->Axis(0x354);
    case 0xAF:
        return s->Axis(0x344);
    case 0xB2:
        return s->Axis(0x364);
    case 0xB3:
        return s->Axis(0x374);
    case 0xB6:
        return s->Axis(0x384);
    case 0xB7:
        value = s->Axis(0x394);
        return value;
    default:
        return value;
    }
    // positive part
    if (pos > 0.0f)
        return pos;
    return value;

negative:  // negated negative part
    if (!(value < 0.0f))  // NaN gives 0 too
        return 0.0f;
    return -value;
}
