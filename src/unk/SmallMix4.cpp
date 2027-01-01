// Small functions of several systems: sorting, item lists, frustum sides, handle tables, callbacks, streams.
// Names are guesses.
#include "types.h"
#include "util/Atomic.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct NumberDF2168 {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void unk68();
    virtual void unk70();
    virtual bool Get(f32* out);  // 0x78
};
struct PowerDF2168 {
    u8 unk00[0x18];
    NumberDF2168* mBase;      // 0x18
    NumberDF2168* mExponent;  // 0x20
};
f32 PowDF2168(f32 base, f32 exponent) __asm__("powf");
bool GetPowerDF2168(const PowerDF2168* self, f32* out) __asm__("Fn_7100DF2168");

// 0x7100DF2168
bool GetPowerDF2168(const PowerDF2168* self, f32* out) {
    f32 base = 1.0f;
    f32 exponent = 0.0f;
    if (self->mBase->Get(&base) && self->mExponent->Get(&exponent)) {
        *out = PowDF2168(base, exponent);
        return true;
    }
    return false;  // hot
}

struct OutputE555F8 {
    u8 unk00[0x30];
    s32 mNative;  // 0x30
};
struct BlockE555F8 {
    virtual void unk0();
    virtual void unk1();
    virtual void Prepare();  // 0x10
    u8 unk08[0x28];
    u16 mCount;    // 0x30
    s16 mPairs;    // 0x32
    s32 mOffset;   // 0x34
};
void WriteE555F8(OutputE555F8* out, const void* data, u64 size) __asm__("_ZN13COutputStream5WriteEPKvm");
void WriteHeadE55474(BlockE555F8* self, OutputE555F8* out) __asm__("Fn_7100E55474");
void WriteBlockE555F8(BlockE555F8* self, OutputE555F8* out) __asm__("Fn_7100E555F8");

// 0x7100E555F8
void WriteBlockE555F8(BlockE555F8* self, OutputE555F8* out) {
    self->Prepare();
    WriteHeadE55474(self, out);
    auto count2 = self->mCount;
    s64 native = out->mNative;
    u16 count = count2;
    if (!native)  // cold
        count = __builtin_bswap16(count);
    WriteE555F8(out, &count, 2);
    WriteE555F8(out, (u8*)self + self->mOffset, (s64)self->mPairs * 8);
}

struct Turn127017C {
    f32 w, x, y, z;
};
struct Object127017C {
    u8 unk000[0x918];
    Turn127017C mTurn;  // 0x918
};
struct Param127017C {
    u32 mId;     // 0x00
    u32 mKind;   // 0x04
    f32 mAngle;  // 0x08
};
f32 Acos6D9AA0(f32 x) __asm__("Fn_71006D9AA0");
void CallDelegateSlot738744(Object127017C* self, void* a, const Param127017C* param) __asm__("_Z16CallDelegateSlotP9SlotOwnerPvS1_");
void SendTurn127017C(Object127017C* self, void* a) __asm__("Fn_710127017C");

// 0x710127017C
[[gnu::cold]] void SendTurn127017C(Object127017C* self, void* a) {
    Turn127017C none = {1.0f, 0.0f, 0.0f, 0.0f};
    auto tmp1 = self->mTurn;
    const Turn127017C& turn = tmp1;
    auto tmp0 = (Acos6D9AA0(turn.w * none.w + turn.x * none.x + turn.y * none.y + turn.z * none.z) * 2.0f) * -57.295776f;
    Param127017C param = {9, 4, tmp0};
    CallDelegateSlot738744(self, a, &param);
}

struct Node29BE74 {
    u8 unk00[0x10];
    Node29BE74* mNext;  // 0x10
    u8 unk18[0x14];
    bool mActive;  // 0x2C
};
struct Slot29BE74 {
    u16 mId;             // 0x00
    Node29BE74** mHead;  // 0x08
};
struct World29BE74 {
    u8 unk00[0xD8];
    s32 mCount;          // 0xD8
    Slot29BE74* mSlots;  // 0xE0
};
void* GetTarget29BEF8(Node29BE74* node) __asm__("Fn_710029BEF8");
void Send29BF00(void* self, void* target) __asm__("Fn_710029BF00");
void SendFirst29BE74(void* self, void* a, const World29BE74* world, u16 id) __asm__("Fn_710029BE74");

// 0x710029BE74
void SendFirst29BE74(void* self, void* a, const World29BE74* world, u16 id) {
    for (const Slot29BE74 *it = world->mSlots, *end = it + world->mCount; it != end; ++it) {
        if (it->mId == id) {
            for (Node29BE74* node = *it->mHead; node; node = node->mNext) {  // cold
                if (node->mActive) {
                    Send29BF00(self, GetTarget29BEF8(node));
                    return;
                }
            }
            return;
        }
    }
}

struct Guid5E56B0 {
    u64 a, b;
};

struct PairsE743C8 {
    u64 mCount;
    void* mItems;
    void* mEnd;
};
struct NodeE743C8 {
    u8 unk00[4];
    bool mBuilt;  // 0x04
    s32 mCount;   // 0x08
    u8 unk0C[4];
    Guid5E56B0 mItems[12];  // 0x10
    PairsE743C8 mPairs;     // 0xD0
};
void ReservePairsE7444C(PairsE743C8* pairs, u64 count) __asm__("_Z21ReserveRefPairsE7444CP18RefPairArrayAEE4E0m");
void AddPair4DA70C(PairsE743C8* pairs, const Guid5E56B0* item) __asm__("Fn_71004DA70C");
void BuildE743C8(NodeE743C8* self) __asm__("Fn_7100E743C8");

// 0x7100E743C8
[[gnu::cold]] void BuildE743C8(NodeE743C8* self) {  // hot 100000
    if (!self->mBuilt) {
        self->mBuilt = true;  // cold
        ReservePairsE7444C(&self->mPairs, 24);  // cold
        for (Guid5E56B0 *it = self->mItems, *end = it + self->mCount; end != it; ++it)  // cold
            AddPair4DA70C(&self->mPairs, it);  // warm 5
        self->mPairs.mEnd = self->mPairs.mItems;  // cold
    }
}
