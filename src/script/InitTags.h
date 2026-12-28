#pragma once
// Constants that nearly every static initializer in src/script stores (tools/gen_init.py): the original keeps them
// in shared headers as file-local variables, so every source file has its own copies. The four-character codes are
// the original's; what the three groups and the names stand for is a guess from the codes (docs/asset-formats.md,
// "Ausnahme FourCC") and from where they are used.
#include "types.h"
#include "game/TypeRegistry.h"
#include "util/Guid.h"

// 'ACTV' as a number, first character in the top byte
constexpr u32 FourCC(const char (&code)[5]) {
    return (u32)(u8)code[0] << 24 | (u32)(u8)code[1] << 16 | (u32)(u8)code[2] << 8 | (u8)code[3];
}

// the same with the first character in the lowest byte, so that the memory reads as the code
constexpr u32 FourCCInMemory(const char (&code)[5]) { return __builtin_bswap32(FourCC(code)); }

// the f32 with the same bits: the original keeps some hashes in such a way that only this gives its code
constexpr f32 HashAsFloat(u32 hash) { return __builtin_bit_cast(f32, hash); }

// eight bytes at an address that is only a multiple of 4
typedef u64 u64a4 [[gnu::aligned(4)]];

// a type hash with an empty id behind it
struct TypeHashAndId {
    u32 mHash;    // 0x00
    u64a4 mIdLo;  // 0x04
    u64a4 mIdHi;  // 0x0C

    [[gnu::always_inline, gnu::nodebug]] void Set(u32 hash) {
        mHash = hash;
        mIdLo = 0;
        mIdHi = 0;
    }
    // the same with the stores in the order that a few files need
    [[gnu::always_inline, gnu::nodebug]] void SetIdFirst(u32 hash) {
        mIdHi = 0;
        mHash = hash;
        mIdLo = 0;
    }
};
static_assert(sizeof(TypeHashAndId) == 0x14);

// such a type hash and a value; what it refers to is not known
struct TypedRef {
    TypeHashAndId mType;  // 0x00
    u32 mValue;           // 0x14
};
static_assert(sizeof(TypedRef) == 0x18);

// {0x1344B4AA, 0, 0}: what a type is set to at first, as a constant and from a function
extern const TypeHashAndId kDefaultType __asm__("g_71013CB294");
const TypeHashAndId* GetDefaultType() __asm__("Fn_71001CFE90");

// A type of component: how much memory an object of it and its properties need behind what is already there, and
// the functions that make them. The table of all of them is in Init_01282540.cpp.
struct ComponentType {
    union {
        u32 mHash;              // 0x00
        f32 mHashAsFloat;       // the same, stored with HashAsFloat
    };
    TypeFunction mLayout;       // 0x08
    TypeFunction mCreate;       // 0x10
    TypeFunction mPropsLayout;  // 0x18
    TypeFunction mMakeProps;    // 0x20
};
static_assert(sizeof(ComponentType) == 0x28);

// __cxa_atexit
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern u8 gDsoHandle __asm__("g_71017725E0");

// calls the destructor for the object when the program ends
[[gnu::always_inline, gnu::nodebug]] inline void DestroyAtExit(void (*destroy)(void*), void* object) {
    RegisterExitHandler(destroy, object, &gDsoHandle);
}

// the kinds of links between entities (in the files 'PMOC': its components, 'PMET')
[[gnu::always_inline, gnu::nodebug]] inline void SetLinkKinds(u32& none, u32& thka, u32& comp, u32& temp) {
    none = 0;
    thka = FourCC("THKA");
    comp = FourCC("COMP");
    temp = FourCC("TEMP");
}

// whether an entity is switched on
[[gnu::always_inline, gnu::nodebug]] inline void SetStates(u32& none, u32& actv, u32& ictv) {
    none = 0;
    actv = FourCC("ACTV");
    ictv = FourCC("ICTV");
}

// the messages every component knows: switch on, switch off, delete, ...
[[gnu::always_inline, gnu::nodebug]] inline void SetMessages(u32& none, u32& actv, u32& ictv, u32& xdel, u32& lact,
                                                             u32& tact, u32& acmp, u32& icmp) {
    none = 0;
    actv = FourCC("ACTV");
    ictv = FourCC("ICTV");
    xdel = FourCC("XDEL");
    lact = FourCC("LACT");
    tact = FourCC("TACT");
    acmp = FourCC("ACMP");
    icmp = FourCC("ICMP");
}
