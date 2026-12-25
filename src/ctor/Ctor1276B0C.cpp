// Picks up to n distinct values at random from `from` into the list at 0xAE8 (n from the enum target
// of the 0x33EA5CB6 record, or the count of a 0x5AA162C2 record); takes the whole list when n covers
// it. Gives up after 8 repeated picks. Names are guesses.
// Status M: equiv EQUAL (98 %); compare forms and the loop layout differ.
#include "types.h"

struct OptionalU32 {
    u32 value;
    u8 has;
};

struct Ref1276B0C {
    u8 _00[8];
    u32 mKind;  // 0x08
    s32 mValue;  // 0x0C
};

struct List1276B0C {
    s32 mCount;
    u32 _pad;
    u32* mData;  // 0x08
};

struct Rng1276B0C;
struct Owner1276B0C {
    u8 _00[0x90];
    Rng1276B0C* mRng;  // 0x90
};

struct Obj1276B0C {
    u8 _00[0x20];
    Owner1276B0C* mOwner;  // 0x20
    u8 _28[0xAE8 - 0x28];
    List1276B0C mPicked;  // 0xAE8
};

Ref1276B0C* CastEnumRef(Ref1276B0C** ref) __asm__("Fn_7100461EA8");  // type 0x33EA5CB6
OptionalU32 TargetEnumA620DC(Obj1276B0C* o, void* world, u32 id)
    __asm__("_Z16TargetEnumA620DCP11OwnerA620DCP11EntityWorldj");
s32 Next66B31C(Rng1276B0C* rng) __asm__("Fn_710066B31C");
void Assign837BC0(List1276B0C* to, List1276B0C* from) __asm__("Fn_7100837BC0");
void PushBack941D4C(List1276B0C* list, const u32* value) __asm__("fn_7100941D4C");

void Pick1276B0C(Obj1276B0C* self, void* world, Ref1276B0C** ref, List1276B0C* from);

// 0x7101276B0C
void Pick1276B0C(Obj1276B0C* self, void* world, Ref1276B0C** ref, List1276B0C* from) {  // hot
    Rng1276B0C* rng = self->mOwner->mRng;
    self->mPicked.mCount = 0;
    s32 n;
    if (Ref1276B0C* r = CastEnumRef(ref)) {
        OptionalU32 o = TargetEnumA620DC(self, world, r->mValue);
        if (!o.has) return;
        n = (s32)__builtin_bit_cast(f32, o.value);
    } else {
        Ref1276B0C* q = *ref;  // cold
        if (!q || q->mKind != 0x5AA162C2) return;  // cold
        n = q->mValue;  // cold
    }
    s32 count = from->mCount;
    s32 want = count < n ? count : n;
    if (n < 0) return;
    if (want < 1) return;
    if (want == count) {
        Assign837BC0(&self->mPicked, from);
        return;
    }
    if (self->mPicked.mCount >= want) return;
    u8 repeats = 0;
    do {
        s32 r = Next66B31C(rng);
        u32 value = from->mData[r % from->mCount];
        const u32* begin = self->mPicked.mData;
        s32 m = self->mPicked.mCount;
        const u32* end = begin + m;
        const u32* it = begin;
        if (m != 0) {
            for (; it != end; ++it)
                if (*it == value) break;
        }
        if (it == end) {
            PushBack941D4C(&self->mPicked, &value);
        } else {
            repeats++;
        }
    } while (self->mPicked.mCount < want && repeats < 8);
}
