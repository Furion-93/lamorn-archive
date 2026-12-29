#pragma once
#include "types.h"

// where the pose of a character keeps a value, given as a u32
struct PoseValue {
    static constexpr u32 kNowhere = 0xFFFFFFFF;  // it does not have it

    enum Kind : u32 {
        kAnimated = 0,
        kJoint = 2,   // its transform
        kMatrix = 3,  // of a joint, a PoseMatrix
    };
    enum Type : u32 {
        kNumber = 7,
        kRotation = 9,  // four numbers
    };

    // from and to the number under which files keep it
    [[gnu::always_inline, gnu::nodebug]] static PoseValue FromNumber(u32 number) {
        return __builtin_bit_cast(PoseValue, number);
    }
    [[gnu::always_inline, gnu::nodebug]] u32 ToNumber() const { return __builtin_bit_cast(u32, *this); }

    u32 mBlock : 6;
    u32 mIndex : 10;  // in words of 4 bytes, for a matrix 8
    u32 mType : 5;    // Type
    u32 mKind : 3;    // which of Pose::GetBlocks
    u32 mUnk24 : 2;
    u32 mUnk26 : 1;  // the joint for the bounds of the whole model, see ModelBounds
    u32 mUnk27 : 5;

    // the parts of a value that is given as a number
    template <typename T>
    [[gnu::always_inline, gnu::nodebug]] static constexpr T BlockOf(T value) {
        return value & 0x3F;
    }
    template <typename T>
    [[gnu::always_inline, gnu::nodebug]] static constexpr T IndexOf(T value) {
        return (value >> 6) & 0x3FF;
    }
    template <typename T>
    [[gnu::always_inline, gnu::nodebug]] static constexpr T KindOf(T value) {
        return (value >> 21) & 7;
    }
    [[gnu::always_inline, gnu::nodebug]] static constexpr u32 TypeOf(u32 value) { return (value >> 16) & 0x1F; }
    // for a flag the index counts bits: the word (of 32 bits) in the block
    [[gnu::always_inline, gnu::nodebug]] static constexpr u32 FlagWordOf(u32 value) { return (value >> 11) & 0x1F; }

    [[gnu::always_inline, gnu::nodebug]] static constexpr bool IsOfType(u32 value, u32 type) {
        return (value & 0x1F0000) == type << 16;
    }
    [[gnu::always_inline, gnu::nodebug]] static constexpr bool IsOfKind(u32 value, u32 kind) {
        return (value & 0xE00000) == kind << 21;
    }
    [[gnu::always_inline, gnu::nodebug]] static constexpr u32 WithKind(u32 value, u32 kind) {
        return (value & 0xFF1FFFFF) | kind << 21;
    }
};
SIZE_ASSERT(PoseValue, 4);
