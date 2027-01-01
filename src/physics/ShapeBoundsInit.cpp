// Shapes that take their bounds from an extra shape in their definition. Names are guesses.
#include "types.h"

struct Part6F0A48 {
    u64 a, b, c;
} __attribute__((packed, aligned(4)));
struct Bounds6F0A48 {
    Part6F0A48 mPart;
    u8 mSet;  // 0x18

};
Bounds6F0A48 BoundsOf6F0A48(void* self, const void* shape) __asm__("_ZNK11Shape6F0A486BoundsERK14Cylinder6F0A48");
void Base6F05B8(void* self) __asm__("Fn_71006F05B8");
struct DefFC1EE4 {
    u8 unk00[0x48];
    void* mShape48;  // 0x48
    u8 unk50[0x15];
    bool mHas65;  // 0x65
    u8 unk66[0x12];
    void* mShape78;  // 0x78
    u8 unk80[0x28];
    bool mHasA8;  // 0xA8
};
struct ShapeFC1EE4 {
    u8 unk00[0x30];
    DefFC1EE4* mDef;  // 0x30
    u8 unk38[0x2A8];
    Bounds6F0A48 mBounds2E0;  // 0x2E0
    u8 unk2FC[0x30];
    Bounds6F0A48 mBounds32C;  // 0x32C
};
void InitFC1EE4(ShapeFC1EE4* self) __asm__("Fn_7100FC1EE4");
void Init6F0528(ShapeFC1EE4* self) __asm__("Fn_71006F0528");

// 0x7100FC1EE4
void InitFC1EE4(ShapeFC1EE4* self) {  // hot
    Base6F05B8(self);
    if (self->mDef->mHasA8) {
        if (self->mDef->mShape78) {
            Bounds6F0A48 b = BoundsOf6F0A48(self, self->mDef->mShape78);
            Bounds6F0A48* to = &self->mBounds32C;
            if (to != &b) {
                u8 set;
                if (b.mSet) {
                    u8 had = to->mSet;  // cold
                    to->mPart = b.mPart;  // cold
                    if (had)  // cold
                        return;
                    set = true;  // cold
                } else {
                    set = false;
                }
                to->mSet = set;
            }
        }
    }
}

// 0x71006F0528
void Init6F0528(ShapeFC1EE4* self) {  // hot
    Base6F05B8(self);
    if (self->mDef->mHas65 && self->mDef->mShape48) {
        Bounds6F0A48 b = BoundsOf6F0A48(self, self->mDef->mShape48);  // cold
        Bounds6F0A48* to = &self->mBounds2E0;  // warm 100
        if (to != &b) {  // cold
            u8 set;
            if (b.mSet) {  // count 3000
                u8 had = to->mSet;
                set = true;
                to->mPart = b.mPart;
                if (had)
                    return;
            } else {
                set = false;
            }
            to->mSet = set;
        }
    }
}

struct DefCA9760 {
    u8 unk00[8];
    void* mShape08;  // 0x08
    u8 unk10[0x108];
    bool mHas118;  // 0x118
};
struct ShapeCA9760 {
    u8 unk00[0x30];
    DefCA9760* mDef;  // 0x30
    u8 unk38[0x438];
    Bounds6F0A48 mBounds470;  // 0x470
};
void InitCA9760(ShapeCA9760* self) __asm__("Fn_7100CA9760");

// 0x7100CA9760
void InitCA9760(ShapeCA9760* self) {  // hot
    Base6F05B8(self);
    if (self->mDef->mHas118 && self->mDef->mShape08) {
        Bounds6F0A48 b = BoundsOf6F0A48(self, self->mDef->mShape08);  // cold
        Bounds6F0A48* to = &self->mBounds470;  // warm 100
        if (to != &b) {  // cold
            u8 set;
            if (b.mSet) {  // count 3000
                u8 had = to->mSet;
                set = true;
                to->mPart = b.mPart;
                if (had)
                    return;
            } else {
                set = false;
            }
            to->mSet = set;
        }
    }
}
