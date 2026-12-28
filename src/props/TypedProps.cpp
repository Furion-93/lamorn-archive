// Creates small objects from property blocks: a vtable, the number of the type and one to three values. An object is
// placed in the holder's arena when there is room, on the heap otherwise. Properties with another id are skipped
// through ReadBuffered. What the types are is not known; Values3 has room for three values, though the first type here
// only reads two. Names are guesses.
#include "game/InputStream.h"
#include "shapes/ArenaBuffer.h"

extern u8 kVtableBB5D0[] __asm__("g_71017BB5D0");
extern u8 kVtableBB650[] __asm__("g_71017BB650");
extern u8 kVtableBB6B0[] __asm__("g_71017BB6B0");
extern u8 kVtableBBF90[] __asm__("g_71017BBF90");
extern u8 kVtableBC390[] __asm__("g_71017BC390");
extern u8 kVtableBC4D0[] __asm__("g_71017BC4D0");
extern u8 kVtableBC410[] __asm__("g_71017BC410");
extern u8 kVtableBC3F0[] __asm__("g_71017BC3F0");
extern u8 kVtableBC070[] __asm__("g_71017BC070");
extern u8 kVtableBBFB0[] __asm__("g_71017BBFB0");

struct Values3 {
    void* mVtable;  // 0x00
    u32 mTypeId;    // 0x08
    u32 mUnk0C;
    u32 mUnk10;
    u32 mUnk14;
};

struct BoolValue {
    void* mVtable;  // 0x00
    u32 mTypeId;    // 0x08
    bool mValue;    // 0x0C
};

struct LongValue {
    void* mVtable;  // 0x00
    u32 mTypeId;    // 0x08
    u32 mValue;     // 0x0C
};

[[gnu::always_inline]] inline void* AllocateValue(ArenaBufferHolder* holder, size_t size) {
    void* p;
    ArenaBufferAlloc(holder, &p, size);
    return p;
}

Values3* CreateTypedPropsBB5980(CInputStream& in, ArenaBufferHolder* holder);    // 0x7100BB5980
Values3* CreateTypedPropsBB5C30(CInputStream& in, ArenaBufferHolder* holder);    // 0x7100BB5C30
Values3* CreateTypedPropsBB6030(CInputStream& in, ArenaBufferHolder* holder);    // 0x7100BB6030
BoolValue* CreateTypedPropsBB7CC0(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB7CC0
LongValue* CreateTypedPropsBB8B50(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB8B50
LongValue* CreateTypedPropsBB7F50(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB7F50
LongValue* CreateTypedPropsBB81D0(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB81D0
LongValue* CreateTypedPropsBB8DE0(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB8DE0
LongValue* CreateTypedPropsBB9020(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB9020
LongValue* CreateTypedPropsBB94A0(CInputStream& in, ArenaBufferHolder* holder);  // 0x7100BB94A0

// 0x7100BB5980
Values3* CreateTypedPropsBB5980(CInputStream& in, ArenaBufferHolder* holder) {
    Values3* value = (Values3*)AllocateValue(holder, sizeof(Values3));
    value->mUnk10 = 0;
    value->mVtable = kVtableBB5D0;
    value->mTypeId = 0x9AF47A26;
    value->mUnk0C = 0;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x72F389B6)
            value->mUnk10 = in.ReadLongInline();  // inline ReadLongInline
        else if (id == 0x3593290F)
            value->mUnk0C = in.ReadLongInline();  // inline ReadLongInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return value;
}

[[gnu::always_inline]] inline Values3* CreateValues3(CInputStream& in, ArenaBufferHolder* holder, void* vtable,
                                                             u32 typeId) {
    Values3* value = (Values3*)AllocateValue(holder, sizeof(Values3));
    value->mUnk10 = 0;
    value->mUnk14 = 0;
    value->mVtable = vtable;
    value->mTypeId = typeId;
    value->mUnk0C = 0;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0xA5441970)
            value->mUnk14 = in.ReadLongInline();  // inline ReadLongInline
        else if (id == 0xD12F3A28)
            value->mUnk10 = in.ReadLongInline();  // inline ReadLongInline
        else if (id == 0xB3FC970A)
            value->mUnk0C = in.ReadLongInline();  // inline ReadLongInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return value;
}

// 0x7100BB5C30
Values3* CreateTypedPropsBB5C30(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateValues3(in, holder, kVtableBB650, 0xE2F1AF13);
}

// 0x7100BB6030
Values3* CreateTypedPropsBB6030(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateValues3(in, holder, kVtableBB6B0, 0x4449046F);
}

// 0x7100BB7CC0
BoolValue* CreateTypedPropsBB7CC0(CInputStream& in, ArenaBufferHolder* holder) {
    BoolValue* value = (BoolValue*)AllocateValue(holder, sizeof(BoolValue));
    value->mValue = false;
    value->mTypeId = 0x2CABA333;
    value->mVtable = kVtableBBF90;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x234988CF)
            value->mValue = in.ReadBoolInline();  // inline ReadBoolInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return value;
}

// 0x7100BB8B50
LongValue* CreateTypedPropsBB8B50(CInputStream& in, ArenaBufferHolder* holder) {
    LongValue* value = (LongValue*)AllocateValue(holder, sizeof(LongValue));
    value->mVtable = kVtableBC390;
    value->mTypeId = 0x06754815;
    value->mValue = 0;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x234988CF)
            value->mValue = in.ReadLongInline();  // inline ReadLongInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return value;
}

// one u32 property
[[gnu::always_inline]] inline LongValue* CreateLongValue(CInputStream& in, ArenaBufferHolder* holder, void* vtable,
                                                             u32 typeId, u32 propId) {
    LongValue* value = (LongValue*)AllocateValue(holder, sizeof(LongValue));
    value->mVtable = vtable;
    value->mTypeId = typeId;
    value->mValue = 0;
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == propId)
            value->mValue = in.ReadLongInline();  // inline ReadLongInline
        else
            in.ReadBuffered(nullptr, size);
    }
    return value;
}

// 0x7100BB7F50
LongValue* CreateTypedPropsBB7F50(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateLongValue(in, holder, kVtableBBFB0, 0x5AA162C2, 0x234988CF);
}

// 0x7100BB81D0
LongValue* CreateTypedPropsBB81D0(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateLongValue(in, holder, kVtableBC070, 0xF4E73F72, 0x234988CF);
}

// 0x7100BB8DE0
LongValue* CreateTypedPropsBB8DE0(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateLongValue(in, holder, kVtableBC3F0, 0x93A7ECC9, 0x234988CF);
}

// 0x7100BB9020
LongValue* CreateTypedPropsBB9020(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateLongValue(in, holder, kVtableBC410, 0x5C709BE0, 0x3593290F);
}

// 0x7100BB94A0
LongValue* CreateTypedPropsBB94A0(CInputStream& in, ArenaBufferHolder* holder) {
    return CreateLongValue(in, holder, kVtableBC4D0, 0x33EA5CB6, 0x3593290F);
}
