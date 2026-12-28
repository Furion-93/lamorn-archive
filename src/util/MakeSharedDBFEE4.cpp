// make_shared of a small tagged object (vtable, a tag, one byte copied from self). Names are guesses.
#include "shapes/MakeSharedValue.h"

// the object with its control block in front
struct TaggedBlock {
    const void* mVtable;        // 0x00
    s32 mRefCount;              // 0x08
    const void* mObjectVtable;  // 0x10, here the object starts
    u32 mTag;                   // 0x18
    u8 mValue;                  // 0x1C
};
SIZE_ASSERT(TaggedBlock, 0x20);

extern u8 kNullResource[] __asm__("g_7101825338");

template <u32 Tag, u8* Vtable, u8* ObjectVtable>
[[gnu::always_inline]] inline ShapeShared MakeSharedTagged(const u8* value) {
    TaggedBlock* block = (TaggedBlock*)operator new(sizeof(TaggedBlock), "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mTag = Tag;
    block->mVtable = Vtable;
    block->mObjectVtable = ObjectVtable;
    ShapeShared r = {(u8*)&block->mObjectVtable, (u8*)block};
    block->mValue = *value;
    // a moved-from pointer lets the empty object go
    RefCounted* null = (RefCounted*)kNullResource;
    null->AddRef();
    ReleaseSharedValue(null);
    return r;
}

extern u8 kVtableDBFEE4[] __asm__("g_7101785D50");        // 0x7101785D50
extern u8 kObjectVtableDBFEE4[] __asm__("g_7101785D80");  // 0x7101785D80

ShapeShared MakeSharedTaggedDBFEE4(const u8* self) __asm__("_Z22MakeSharedTaggedDBFEE4PKh");  // 0x7100DBFEE4

// 0x7100DBFEE4
ShapeShared MakeSharedTaggedDBFEE4(const u8* self) {  // hot
    return MakeSharedTagged<'DOLM', kVtableDBFEE4, kObjectVtableDBFEE4>(self);
}

extern u8 kVtable7C5A44[] __asm__("g_7101822550");        // 0x7101822550
extern u8 kObjectVtable7C5A44[] __asm__("g_7101822580");  // 0x7101822580

ShapeShared MakeSharedTagged7C5A44(const u8* self) __asm__("Fn_71007C5A44");  // 0x71007C5A44

// 0x71007C5A44
ShapeShared MakeSharedTagged7C5A44(const u8* self) {  // hot
    return MakeSharedTagged<'FCHC', kVtable7C5A44, kObjectVtable7C5A44>(self);
}

extern u8 kVtable9ED470[] __asm__("g_7101785CF8");        // 0x7101785CF8
extern u8 kObjectVtable9ED470[] __asm__("g_7101785D28");  // 0x7101785D28

ShapeShared MakeSharedTagged9ED470(const u8* self) __asm__("Fn_71009ED470");  // 0x71009ED470

// 0x71009ED470
ShapeShared MakeSharedTagged9ED470(const u8* self) {  // hot
    return MakeSharedTagged<'DOLS', kVtable9ED470, kObjectVtable9ED470>(self);
}

extern u8 kVtableE7F310[] __asm__("g_71017B7400");        // 0x71017B7400
extern u8 kObjectVtableE7F310[] __asm__("g_71017B7430");  // 0x71017B7430

ShapeShared MakeSharedTaggedE7F310(const u8* self) __asm__("Fn_7100E7F310");  // 0x7100E7F310

// 0x7100E7F310
ShapeShared MakeSharedTaggedE7F310(const u8* self) {  // hot
    return MakeSharedTagged<'JPOT', kVtableE7F310, kObjectVtableE7F310>(self);
}
