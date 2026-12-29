// Constructor of a keyed description: an empty key reference, a few values, and a new body (0x60 bytes)
// that gets the same key, a 16-byte value and the two element lists moved in from the caller (each list
// {tag, owner, count, capacity, data}: the owner points back at the list when it is its own; the old
// elements of the body's list are released and its data freed). The optional value at the last argument
// is moved too. Names are guesses.
// Status M: REAL-EQUAL, 100 % / 100 %, 96 hand-made states, 24 of 24 mutants differ. In the game the key
// assignment, the release loops and the frees (about 40 % of the code) are dead: the body is zeroed before they test
// it. The states reach them artificially: the stubbed Destroy of the shared empty object fills the body's lists, or
// the new body overlaps the description.
//   tools/synthsnap.py 0x710038A00C tools/synth/KeyedDesc38A00C.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710038A00C --real --no-step-in
#include "util/KeyedDesc38A00C.h"

extern const DescValue kDefaultValue __asm__("g_71013CE3B0");  // 0x71013CE3B0

struct Body {
    DescKeyRef mKey;               // 0x00
    DescValue mValue;              // 0x10
    DescList<DescTwoRefElem> mFirst;  // 0x20
    DescList<DescOneRefElem> mSecond; // 0x40

    explicit Body(RefCounted* empty) : mKey(empty), mValue(kDefaultValue) {}
};
static_assert(sizeof(Body) == 0x60);

struct OptU64 {
    bool mHas;  // 0x00
    u64 mValue; // 0x08
};

struct Desc {
    DescKeyRef mKey;  // 0x00
    u64 m10;            // 0x10
    u32 mId;            // 0x18
    DescValue mA;     // 0x1C
    DescValue mB;     // 0x2C
    bool mModeOne;      // 0x3C
    u8 _3D[3];
    bool m40;           // 0x40
    Body* mBody;        // 0x48
    OptU64 mOpt;        // 0x50
};
static_assert(__builtin_offsetof(Desc, mA) == 0x1C);
static_assert(__builtin_offsetof(Desc, mBody) == 0x48);

void InitDesc(Desc* self, u64 id, const DescValue* value, const DescValue* a,
              const DescValue* b, s32 mode, DescList<DescTwoRefElem>* first,
              DescList<DescOneRefElem>* second, OptU64* opt) __asm__("fn_710038A00C");

// 0x710038A00C
void InitDesc(Desc* self, u64 id, const DescValue* value, const DescValue* a,
              const DescValue* b, s32 mode, DescList<DescTwoRefElem>* first,
              DescList<DescOneRefElem>* second, OptU64* opt) {  // hot
    RefCounted* null = &gNullResource;
    Body* body = new ("NA(0)", nullptr) Body(null);
    ExtraEmptyRef empty(null);
    new (&self->mKey) DescKeyRef(null);
    self->m10 = 0;
    self->mId = (u32)id;
    self->mA = *a;
    self->mB = *b;
    self->mBody = body;
    self->mModeOne = mode == 1;
    self->m40 = true;
    self->mOpt.mHas = opt->mHas;
    self->mOpt.mValue = opt->mValue;
    opt->mHas = false;
    self->mBody->mKey = self->mKey;
    empty.Drop();
    self->mBody->mValue = *value;
    self->mBody->mFirst.MoveFrom(first);
    self->mBody->mSecond.MoveFrom(second);
}
