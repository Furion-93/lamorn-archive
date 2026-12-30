// The default values of some property classes: each function makes a shared object of one class (the names are the
// type ids of the classes, slot 2 of their vtables returns them). The types of the fields are those that the loaders
// in src/props read. Names of fields are guesses.
#include "stream/PropertyReaders.h"
#include "util/ValueBlock.h"

extern const u8 kBlockVtableF80976BD[] __asm__("g_71017F76B8");  // 0x71017F76B8
extern const u8 kVtableF80976BD[] __asm__("g_71017F7618");  // 0x71017F7618

// read by PropsC8194C; a sphere
struct UnkF80976BD {
    const void* mVtable = kVtableF80976BD;
    StreamVec3 mCenter{0.0f, 0.0f, 0.0f};  // 0x08
    f32 mRadius = 1.0f;                    // 0x14
};

MadeValue<UnkF80976BD> MakeDefaultF80976BD() __asm__("_Z17MakeShared1140340v");  // 0x7101140340

// 0x7101140340
MadeValue<UnkF80976BD> MakeDefaultF80976BD() { return MakeValue<UnkF80976BD>(kBlockVtableF80976BD); }

extern const u8 kBlockVtableC4D0CAB2[] __asm__("g_71017FBDB0");  // 0x71017FBDB0
extern const u8 kVtableC4D0CAB2[] __asm__("g_71017FBD08");  // 0x71017FBD08

// read by PropsC8A55C
struct UnkC4D0CAB2 {
    const void* mVtable = kVtableC4D0CAB2;
    StreamGuid mId = {};  // 0x08
    bool mUnk18 = true;   // 0x18
    bool mUnk19 = false;  // 0x19
    bool mUnk1A = false;  // 0x1A
    bool mUnk1B = false;  // 0x1B
};

MadeValue<UnkC4D0CAB2> MakeDefaultC4D0CAB2() __asm__("_Z17MakeShared1164A10v");  // 0x7101164A10

// 0x7101164A10
MadeValue<UnkC4D0CAB2> MakeDefaultC4D0CAB2() { return MakeValue<UnkC4D0CAB2>(kBlockVtableC4D0CAB2); }

extern const u8 kBlockVtable4A38AFA7[] __asm__("g_7101803A40");  // 0x7101803A40
extern const u8 kVtable4A38AFA7[] __asm__("g_71018039A8");  // 0x71018039A8

// read by Props11AE2B4
struct Unk4A38AFA7 {
    const void* mVtable = kVtable4A38AFA7;
    f32 mUnk08 = 0.0f;  // 0x08
    f32 mUnk0C = 0.0f;  // 0x0C
    s32 mUnk10 = 1;     // 0x10
    s32 mUnk14 = 1;     // 0x14
};

MadeValue<Unk4A38AFA7> MakeDefault4A38AFA7() __asm__("_Z17MakeShared11AE250v");  // 0x71011AE250

// 0x71011AE250
MadeValue<Unk4A38AFA7> MakeDefault4A38AFA7() { return MakeValue<Unk4A38AFA7>(kBlockVtable4A38AFA7); }

extern const u8 kBlockVtableB26D828C[] __asm__("g_710181A970");  // 0x710181A970
extern const u8 kVtableB26D828C[] __asm__("g_710181A8D8");  // 0x710181A8D8

// read by Properties6EEC10
struct UnkB26D828C {
    const void* mVtable = kVtableB26D828C;
    f32 mUnk08 = 2.0f;  // 0x08
    f32 mUnk0C = 2.0f;  // 0x0C
    f32 mUnk10 = 2.0f;  // 0x10
    f32 mUnk14 = 2.0f;  // 0x14
};

MadeValue<UnkB26D828C> MakeDefaultB26D828C() __asm__("_Z17MakeShared1304B60v");  // 0x7101304B60

// 0x7101304B60
MadeValue<UnkB26D828C> MakeDefaultB26D828C() { return MakeValue<UnkB26D828C>(kBlockVtableB26D828C); }
