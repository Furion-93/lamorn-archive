// Small typed property objects (vtable, type id, values) read from a property block: the object is
// placed in the holder's arena when there is room (8-byte aligned), on the heap otherwise. Unknown ids
// are skipped through ReadBuffered. Names are guesses.
#include "game/InputStream.h"
#include "shapes/ArenaBuffer.h"

extern u8 G_71017BB5D0[] __asm__("g_71017BB5D0");
extern u8 G_71017BB650[] __asm__("g_71017BB650");
extern u8 G_71017BB6B0[] __asm__("g_71017BB6B0");
extern u8 G_71017BBF90[] __asm__("g_71017BBF90");
extern u8 G_71017BC390[] __asm__("g_71017BC390");
extern u8 G_71017BC4D0[] __asm__("g_71017BC4D0");
extern u8 G_71017BC410[] __asm__("g_71017BC410");
extern u8 G_71017BC3F0[] __asm__("g_71017BC3F0");
extern u8 G_71017BC070[] __asm__("g_71017BC070");
extern u8 G_71017BBFB0[] __asm__("g_71017BBFB0");

struct TypedProps18 {
    void* vtable;  // 0x00
    u32 typeId;    // 0x08
    u32 mUnk0C;
    u32 mUnk10;
    u32 mUnk14;
};

struct TypedPropsBool {
    void* vtable;  // 0x00
    u32 typeId;    // 0x08
    bool mUnk0C;
};

struct TypedPropsWord {
    void* vtable;  // 0x00
    u32 typeId;    // 0x08
    u32 mUnk0C;
};

[[gnu::always_inline]] inline void* TypedPropsAlloc(ArenaBufferHolder* holder, size_t size) {
    void* p;
    ArenaBufferAlloc(holder, &p, size);
    return p;
}

TypedProps18* CreateTypedPropsBB5980(CInputStream& in, ArenaBufferHolder* holder);    // 0x7100BB5980
TypedProps18* CreateTypedPropsBB5C30(CInputStream& in, ArenaBufferHolder* holder);    // 0x7100BB5C30
TypedProps18* CreateTypedPropsBB6030(CInputStream& in, ArenaBufferHolder* holder);    // 0x7100BB6030
TypedPropsBool* CreateTypedPropsBB7CC0(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB7CC0
TypedPropsWord* CreateTypedPropsBB8B50(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB8B50
TypedPropsWord* CreateTypedPropsBB7F50(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB7F50
TypedPropsWord* CreateTypedPropsBB81D0(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB81D0
TypedPropsWord* CreateTypedPropsBB8DE0(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB8DE0
TypedPropsWord* CreateTypedPropsBB9020(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB9020
TypedPropsWord* CreateTypedPropsBB94A0(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB94A0

// 0x7100BB5980
TypedProps18* CreateTypedPropsBB5980(CInputStream& in, ArenaBufferHolder* holder) {
    TypedProps18* p = (TypedProps18*)TypedPropsAlloc(holder, 0x18);
    p->mUnk10 = 0;
    p->vtable = G_71017BB5D0;
    p->typeId = 0x9AF47A26;
    p->mUnk0C = 0;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x72F389B6)
            p->mUnk10 = in.ReadLongInline();  // inline ReadLongInline
        else if (id == 0x3593290F)
            p->mUnk0C = in.ReadLongInline();  // inline ReadLongInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return p;
}

[[gnu::always_inline]] inline TypedProps18* CreateTypedProps3(CInputStream& in, ArenaBufferHolder* holder, void* vtable,
                                                             u32 typeId) {
    TypedProps18* p = (TypedProps18*)TypedPropsAlloc(holder, 0x18);
    p->mUnk10 = 0;
    p->mUnk14 = 0;
    p->vtable = vtable;
    p->typeId = typeId;
    p->mUnk0C = 0;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0xA5441970)
            p->mUnk14 = in.ReadLongInline();  // inline ReadLongInline
        else if (id == 0xD12F3A28)
            p->mUnk10 = in.ReadLongInline();  // inline ReadLongInline
        else if (id == 0xB3FC970A)
            p->mUnk0C = in.ReadLongInline();  // inline ReadLongInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return p;
}

// 0x7100BB5C30
TypedProps18* CreateTypedPropsBB5C30(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateTypedProps3(in, holder, G_71017BB650, 0xE2F1AF13);
}

// 0x7100BB6030
TypedProps18* CreateTypedPropsBB6030(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateTypedProps3(in, holder, G_71017BB6B0, 0x4449046F);
}

// 0x7100BB7CC0
TypedPropsBool* CreateTypedPropsBB7CC0(CInputStream& in, ArenaBufferHolder* holder) {
    TypedPropsBool* p = (TypedPropsBool*)TypedPropsAlloc(holder, 0x10);
    p->mUnk0C = false;
    p->typeId = 0x2CABA333;
    p->vtable = G_71017BBF90;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x234988CF)
            p->mUnk0C = in.ReadBoolInline();  // inline ReadBoolInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return p;
}

// 0x7100BB8B50
TypedPropsWord* CreateTypedPropsBB8B50(CInputStream& in, ArenaBufferHolder* holder) {
    TypedPropsWord* p = (TypedPropsWord*)TypedPropsAlloc(holder, 0x10);
    p->vtable = G_71017BC390;
    p->typeId = 0x06754815;
    p->mUnk0C = 0;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x234988CF)
            p->mUnk0C = in.ReadLongInline();  // inline ReadLongInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return p;
}

// one u32 property
[[gnu::always_inline]] inline TypedPropsWord* CreateTypedWord(CInputStream& in, ArenaBufferHolder* holder, void* vtable,
                                                             u32 typeId, u32 propId) {
    TypedPropsWord* p = (TypedPropsWord*)TypedPropsAlloc(holder, 0x10);
    p->vtable = vtable;
    p->typeId = typeId;
    p->mUnk0C = 0;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == propId)
            p->mUnk0C = in.ReadLongInline();  // inline ReadLongInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return p;
}

// 0x7100BB7F50
TypedPropsWord* CreateTypedPropsBB7F50(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateTypedWord(in, holder, G_71017BBFB0, 0x5AA162C2, 0x234988CF);
}

// 0x7100BB81D0
TypedPropsWord* CreateTypedPropsBB81D0(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateTypedWord(in, holder, G_71017BC070, 0xF4E73F72, 0x234988CF);
}

// 0x7100BB8DE0
TypedPropsWord* CreateTypedPropsBB8DE0(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateTypedWord(in, holder, G_71017BC3F0, 0x93A7ECC9, 0x234988CF);
}

// 0x7100BB9020
TypedPropsWord* CreateTypedPropsBB9020(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateTypedWord(in, holder, G_71017BC410, 0x5C709BE0, 0x3593290F);
}

// 0x7100BB94A0
TypedPropsWord* CreateTypedPropsBB94A0(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateTypedWord(in, holder, G_71017BC4D0, 0x33EA5CB6, 0x3593290F);
}
