#pragma once
// The records that the sorting helpers in src/g2c work on. Only the key is known, the rest is moved as it is.
#include "util/RecordSort.h"

// 0x38 bytes, by a float. Introsort780E90.cpp has the std::sort that belongs to it.
struct FloatKeyRecord38 {
    static constexpr size_t kAssignSize = 0x38;
    [[gnu::always_inline]] bool operator<(const FloatKeyRecord38& other) const { return mKey < other.mKey; }

    u8 _00[0x1C];
    f32 mKey;  // 0x1C
    u64 _20[3];
};
SIZE_ASSERT(FloatKeyRecord38, 0x38);

void Sort3(FloatKeyRecord38* a, FloatKeyRecord38* b, FloatKeyRecord38* c) __asm__("Fn_7100B36D10");
void Sort4(FloatKeyRecord38* a, FloatKeyRecord38* b, FloatKeyRecord38* c, FloatKeyRecord38* d) __asm__("Fn_7100B36E50");
void Sort5(FloatKeyRecord38* a, FloatKeyRecord38* b, FloatKeyRecord38* c, FloatKeyRecord38* d, FloatKeyRecord38* e)
    __asm__("Fn_7100781440");

// 0x38 bytes, by a group first and then by a float
struct GroupedRecord38 {
    static constexpr size_t kAssignSize = 0x38;
    [[gnu::always_inline]] bool operator<(const GroupedRecord38& other) const {
        return mGroup != other.mGroup ? mGroup < other.mGroup : mKey < other.mKey;
    }

    u8 _00[0x1C];
    f32 mKey;  // 0x1C
    u64 _20[2];
    u32 _30;
    u32 mGroup;  // 0x34
};
SIZE_ASSERT(GroupedRecord38, 0x38);

// 0x2C bytes with one byte of padding at the end, by a float
struct FloatKeyRecord2C {
    static constexpr size_t kAssignSize = 0x2B;
    [[gnu::always_inline]] bool operator<(const FloatKeyRecord2C& other) const { return mKey < other.mKey; }

    u8 _00[0x1C];
    f32 mKey;  // 0x1C
    u8 _20[0xC];
};
SIZE_ASSERT(FloatKeyRecord2C, 0x2C);

void Sort3(FloatKeyRecord2C* a, FloatKeyRecord2C* b, FloatKeyRecord2C* c) __asm__("Fn_7100902030");

// 0x2C bytes with one byte of padding at the end, by a number
struct IntKeyRecord2C {
    static constexpr size_t kAssignSize = 0x2B;
    [[gnu::always_inline]] bool operator<(const IntKeyRecord2C& other) const { return mKey < other.mKey; }

    u8 _00[8];
    u32 mKey;  // 0x08
    u8 _0C[0x20];
};
SIZE_ASSERT(IntKeyRecord2C, 0x2C);

// 0x30 bytes, by a group first and then by a float
struct GroupedRecord30 {
    static constexpr size_t kAssignSize = 0x30;
    [[gnu::always_inline]] bool operator<(const GroupedRecord30& other) const {
        return mGroup != other.mGroup ? mGroup < other.mGroup : mKey < other.mKey;
    }

    u64 _00[4];
    f32 mKey;  // 0x20
    u32 _24[2];
    s32 mGroup;  // 0x2C
};
SIZE_ASSERT(GroupedRecord30, 0x30);

// 0x24 bytes, by a group first and then by a float. The targets of PickTarget11FF9B0.cpp.
struct GroupedRecord24 {
    static constexpr size_t kAssignSize = 0x24;
    [[gnu::always_inline]] bool operator<(const GroupedRecord24& other) const {
        return mGroup != other.mGroup ? mGroup < other.mGroup : mKey < other.mKey;
    }

    s32 mGroup;  // 0x00
    u32 _04[2];
    f32 mKey;  // 0x0C
    u32 _10[5];
};
SIZE_ASSERT(GroupedRecord24, 0x24);

void MedianOf3(GroupedRecord24* a, GroupedRecord24* b, GroupedRecord24* c) __asm__("Fn_7100B5AB00");
