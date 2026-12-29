// make_shared of a small tagged object (vtable, a tag, one byte copied from self). Names are guesses.
#include "memory/Alloc.h"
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
    TaggedBlock* block = AllocFor<TaggedBlock>();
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

extern u8 kVtable[] __asm__("g_7101785D50");        // 0x7101785D50
extern u8 kObjectVtable[] __asm__("g_7101785D80");  // 0x7101785D80

ShapeShared MakeSharedTaggedDBFEE4(const u8* self) __asm__("_Z22MakeSharedTaggedDBFEE4PKh");  // 0x7100DBFEE4

// 0x7100DBFEE4
ShapeShared MakeSharedTaggedDBFEE4(const u8* self) {  // hot
    return MakeSharedTagged<'DOLM', kVtable, kObjectVtable>(self);
}

extern u8 kChcfBlockVtable[] __asm__("g_7101822550");  // 0x7101822550
extern u8 kChcfVtable[] __asm__("g_7101822580");  // 0x7101822580

ShapeShared MakeSharedTagged7C5A44(const u8* self) __asm__("Fn_71007C5A44");  // 0x71007C5A44

// 0x71007C5A44
ShapeShared MakeSharedTagged7C5A44(const u8* self) {  // hot
    return MakeSharedTagged<'FCHC', kChcfBlockVtable, kChcfVtable>(self);
}

extern u8 kSlodBlockVtable[] __asm__("g_7101785CF8");  // 0x7101785CF8
extern u8 kSlodVtable[] __asm__("g_7101785D28");  // 0x7101785D28

ShapeShared MakeSharedTagged9ED470(const u8* self) __asm__("Fn_71009ED470");  // 0x71009ED470

// 0x71009ED470
ShapeShared MakeSharedTagged9ED470(const u8* self) {  // hot
    return MakeSharedTagged<'DOLS', kSlodBlockVtable, kSlodVtable>(self);
}

extern u8 kTopjBlockVtable[] __asm__("g_71017B7400");  // 0x71017B7400
extern u8 kTopjVtable[] __asm__("g_71017B7430");  // 0x71017B7430

ShapeShared MakeSharedTaggedE7F310(const u8* self) __asm__("Fn_7100E7F310");  // 0x7100E7F310

// 0x7100E7F310
ShapeShared MakeSharedTaggedE7F310(const u8* self) {  // hot
    return MakeSharedTagged<'JPOT', kTopjBlockVtable, kTopjVtable>(self);
}
