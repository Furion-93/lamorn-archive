#pragma once
// How the values of a property block are read (a block: a u16 count, then for each property its u32 id, the u16 size
// of its value and the value). The loaders in src/props call these; each reads one value at the stream's position.
// Names are guesses, a label or a comment says which function of the game it is.
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"
#include "stream/StreamGuid.h"

struct LooseDataScope;

// three numbers: a position, a direction, a scale
struct StreamVec3 {
    f32 mX, mY, mZ;
    // number by number, where the original does not copy the vector as a whole
    void CopyFrom(const StreamVec3& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};

// four numbers: a colour, a rotation
struct StreamVec4 {
    f32 mX, mY, mZ, mW;
    // all of them are loaded before the first is stored
    void CopyFrom(const StreamVec4& o) {
        f32 x = o.mX, y = o.mY, z = o.mZ, w = o.mW;
        mX = x;
        mY = y;
        mZ = z;
        mW = w;
    }
    // the last number is stored first
    void CopyLastFirst(const StreamVec4& o) {
        f32 z = o.mZ, w = o.mW;
        mW = w;
        mX = o.mX;
        mY = o.mY;
        mZ = z;
    }
};

// a reference to an object by its number and its GUID (src/stream/ReadIdGuid16D604.cpp)
struct IdAndGuid {
    u32 mId;           // 0x00
    StreamGuid mGuid;  // 0x04
};
static_assert(sizeof(IdAndGuid) == 0x14);

[[gnu::always_inline, gnu::nodebug]] inline void CopyByWord(IdAndGuid* to, const IdAndGuid& from) {
    reinterpret_cast<u64*>(to)[0] = reinterpret_cast<const u64*>(&from)[0];
    reinterpret_cast<u64*>(to)[1] = reinterpret_cast<const u64*>(&from)[1];
    reinterpret_cast<u32*>(to)[4] = reinterpret_cast<const u32*>(&from)[4];
}

// a string of the shared string table (util/StringTable3E41D0.h)
struct StreamString {
    const char* mChars;  // 0x00
    void* mOwner;        // 0x08
    u64 mLength;         // 0x10
};
static_assert(sizeof(StreamString) == 0x18);

// a counted reference (util/SharedPtr.h, without its destructor)
struct StreamSharedRef {
    void* mObject;  // 0x00
    void* mOwner;   // 0x08
};

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710, it has no use for the scope that some loaders pass on
void ReadBool(bool* out, CInputStream& in,
              const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");  // 0x7100206710
void ReadFloat(f32* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");  // 0x7100226690
void ReadLongValue(u32* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void ReadByteFlags(u32* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void ReadLongSkipBlock(u32* out, CInputStream& in) __asm__("_Z17ReadLongSkipBlockPjR12CInputStream");  // 0x71003F5038
void ReadLongSkipBlockTail(u32* out, CInputStream& in) __asm__("Fn_7100784554");  // jumps to ReadLongSkipBlock
void ReadVec3(StreamVec3* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");  // 0x710011F49C
void ReadVec4(StreamVec4* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");  // 0x710032F15C
void ReadAssetId(StreamGuid* out, CInputStream& in) __asm__("Fn_710018F598");  // jumps to ReadGuid
void ReadIdAndGuid(IdAndGuid* out, CInputStream& in)
    __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");  // 0x710016D604
void ReadString(StreamString* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");  // 0x71003E4060
void ReadSharedRef(StreamSharedRef* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");  // 0x710061E6F0
