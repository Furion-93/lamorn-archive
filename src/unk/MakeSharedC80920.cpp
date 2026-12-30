// The default values of some property classes: each function makes a shared object of one class (the names are the
// type ids of the classes, slot 2 of their vtables returns them). The types of the fields are those that the loaders
// in src/props read. Names of fields are guesses.
#include "stream/PropertyReaders.h"
#include "util/ValueBlock.h"

extern const u8 kBlockVtable80DA4F71[] __asm__("gVtblBlockC80920");  // 0x71017DD1A8
extern const u8 kVtable80DA4F71[] __asm__("gVtblObjC80920");  // 0x71017F7268

// read by PropsB14CC4; a box along the axes; see world/PlaceShapes772C40.cpp
struct Unk80DA4F71 {
    const void* mVtable = kVtable80DA4F71;
    StreamVec3 mCenter{0.0f, 0.0f, 0.0f};  // 0x08
    StreamVec3 mSize{1.0f, 1.0f, 1.0f};    // 0x14
    bool mUnk20 = true;                    // 0x20
};

MadeValue<Unk80DA4F71> MakeDefault80DA4F71() __asm__("_Z16MakeSharedC80920v");  // 0x7100C80920

// 0x7100C80920
MadeValue<Unk80DA4F71> MakeDefault80DA4F71() { return MakeValue<Unk80DA4F71>(kBlockVtable80DA4F71); }

extern const u8 kBlockVtable90F5E5E5[] __asm__("gVtblBlock10489B0");  // 0x71017E02B0
extern const u8 kVtable90F5E5E5[] __asm__("gVtblObj10489B0");  // 0x71017E0248

// read by Props9CB184
struct Unk90F5E5E5 {
    const void* mVtable = kVtable90F5E5E5;
    f32 mUnk08 = 0.0f;    // 0x08
    f32 mUnk0C = 1.0f;    // 0x0C
    f32 mUnk10 = 1.0f;    // 0x10
    bool mUnk14 = false;  // 0x14
};

MadeValue<Unk90F5E5E5> MakeDefault90F5E5E5() __asm__("_Z17MakeShared10489B0v");  // 0x71010489B0

// 0x71010489B0
MadeValue<Unk90F5E5E5> MakeDefault90F5E5E5() { return MakeValue<Unk90F5E5E5>(kBlockVtable90F5E5E5); }

extern const u8 kBlockVtableD57C1798[] __asm__("gVtblBlock108ACB0");  // 0x71017E6C58
extern const u8 kVtableD57C1798[] __asm__("gVtblObj108ACB0");  // 0x71017E6BA8

// read by Props6C6600
struct UnkD57C1798 {
    const void* mVtable = kVtableD57C1798;
    s32 mUnk08 = 0;       // 0x08
    s32 mUnk0C = 3;       // 0x0C
    f32 mUnk10 = 3.0f;    // 0x10
    bool mUnk14 = false;  // 0x14
};

MadeValue<UnkD57C1798> MakeDefaultD57C1798() __asm__("_Z17MakeShared108ACB0v");  // 0x710108ACB0

// 0x710108ACB0
MadeValue<UnkD57C1798> MakeDefaultD57C1798() { return MakeValue<UnkD57C1798>(kBlockVtableD57C1798); }

extern const u8 kBlockVtableFA3E613D[] __asm__("gVtblBlock109D940");  // 0x71017E8CB8
extern const u8 kVtableFA3E613D[] __asm__("gVtblObj109D940");  // 0x71017E8C08

// read by Props7BBEE0
struct UnkFA3E613D {
    const void* mVtable = kVtableFA3E613D;
    s32 mUnk08 = 0;       // 0x08
    s32 mUnk0C = 4;       // 0x0C
    f32 mUnk10 = 10.0f;   // 0x10
    f32 mUnk14 = 15.0f;   // 0x14
    bool mUnk18 = false;  // 0x18
};

MadeValue<UnkFA3E613D> MakeDefaultFA3E613D() __asm__("_Z17MakeShared109D940v");  // 0x710109D940

// 0x710109D940
MadeValue<UnkFA3E613D> MakeDefaultFA3E613D() { return MakeValue<UnkFA3E613D>(kBlockVtableFA3E613D); }

extern const u8 kBlockVtable3A66469E[] __asm__("gVtblBlock10A5C60");  // 0x71017E9988
extern const u8 kVtable3A66469E[] __asm__("gVtblObj10A5C60");  // 0x71017E98F0

// read by Props10A5CD0
struct Unk3A66469E {
    const void* mVtable = kVtable3A66469E;
    StreamVec3 mUnk08{0.0f, 0.0f, 0.0f};  // 0x08
    f32 mUnk14 = 0.2f;                    // 0x14
    s32 mUnk18 = 0;                       // 0x18
    bool mUnk1C = false;                  // 0x1C
};

MadeValue<Unk3A66469E> MakeDefault3A66469E() __asm__("_Z17MakeShared10A5C60v");  // 0x71010A5C60

// 0x71010A5C60
MadeValue<Unk3A66469E> MakeDefault3A66469E() { return MakeValue<Unk3A66469E>(kBlockVtable3A66469E); }
