// build-flags: -fno-builtin-memset
// Reads an array bundle from a stream (after peeking at its first word): two skipped headers, the
// block, references and second object (Fn_71003A819C, for self+0xE8 and the owner's asset source), the
// first object (fn_71003AAAD0), a third header, the five arrays and the buffer (Fn_71003AA2F0), the
// elements (Fn_71003A91D0) and items (Fn_71003A866C) for self+0x10; a fresh bundle replaces the one at
// +0x138 and takes all of it over. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/ReadBundle3A79BC.py: REAL-EQUAL, 100 %/100 % covered; 19 of
// 20 mutants caught): the original keeps every free path apart, here they are merged (0x3D4 vs 0x5CC bytes).
#include "game/ArrayBundle.h"
#include "game/InputStream.h"
#include "util/SharedHandle.h"

extern "C" NOCAPTURE void* memset(void* dst, int c, size_t size);
u32 PeekLongAEDB68(CInputStream* s);  // 0x7100AEDB68

struct Header28 {
    u8 data[0x28];
};
struct Header20 {
    u8 data[0x20];
};

// what Fn_71003A819C reads
struct Extras3A79BC {
    u32 m00;                          // 0x00
    BundleBlock18 mBlock;             // 0x04 (unaligned)
    MoveArray<BundleRefElem> mRefs;   // 0x20
    OwnedPtr<BundlePoly> mObject2;    // 0x30
} __attribute__((packed, aligned(8)));
static_assert(sizeof(Extras3A79BC) == 0x38);

struct Self3A79BC {
    u8 _000[0x10];
    u8 mCtx[0xE8 - 0x10];    // 0x010
    u8 mE8[0xFC - 0xE8];     // 0x0E8
    u8 mFC[0x138 - 0xFC];    // 0x0FC
    ArrayBundle* mBundle;    // 0x138
};

SharedHandle AssetSourceOf3A7F88(const Self3A79BC* self) __asm__("fn_71003A7F88");
void ReadHeader36D114(Header28* out, CInputStream* in) __asm__("Fn_710036D114");
void ReadHeaderFE854(Header20* out, CInputStream* in) __asm__("Fn_71000FE854");
void ReadExtras3A819C(Extras3A79BC* out, CInputStream* in, u8* a, void* source) __asm__("Fn_71003A819C");
OwnedPtr<BundlePoly> ReadObject3AAAD0(CInputStream* in, void* source, u8* a) __asm__("fn_71003AAAD0");
void ReadSource3AA2F0(BundleSource* out, CInputStream* in) __asm__("Fn_71003AA2F0");
void ReadElems3A91D0(CInputStream* in, u8* ctx, MoveArray<BundleElem60>* out, u64 a) __asm__("Fn_71003A91D0");
void ReadItems3A866C(CInputStream* in, u8* ctx, MoveArray<BundleItem28>* out) __asm__("Fn_71003A866C");

bool ReadBundle3A79BC(Self3A79BC* self, CInputStream* in) __asm__("fn_71003A79BC");

// 0x71003A79BC
bool ReadBundle3A79BC(Self3A79BC* self, CInputStream* in) {
    SharedHandle source = AssetSourceOf3A7F88(self);
    if (in->mNativeOrder == 0) {
        PeekLongAEDB68(in);
    } else {
        u32 v = 0;
        if (!in->mInMemory)
            in->Read(&v, 4, 1);
    }
    Header28 h0;
    ReadHeader36D114(&h0, in);
    Header20 h1;
    ReadHeaderFE854(&h1, in);
    Extras3A79BC extras;
    ReadExtras3A819C(&extras, in, self->mE8, source.mObject);
    OwnedPtr<BundlePoly> object = ReadObject3AAAD0(in, source.mObject, self->mFC);
    Header20 h2;
    ReadHeaderFE854(&h2, in);
    BundleSource src;
    memset(&src, 0, sizeof(src));
    ReadSource3AA2F0(&src, in);
    MoveArray<BundleElem60> elems;
    elems.mCount = 0;
    elems.mCapacity = 0;
    elems.mData = nullptr;
    ReadElems3A91D0(in, self->mCtx, &elems, 0);
    MoveArray<BundleItem28> items;
    items.mCount = 0;
    items.mCapacity = 0;
    items.mData = nullptr;
    ReadItems3A866C(in, self->mCtx, &items);
    ArrayBundle* bundle = new ("NA(0)", nullptr) ArrayBundle;
    ArrayBundle* old = self->mBundle;
    if (old != bundle) {
        self->mBundle = bundle;
        if (old) {
            old->~ArrayBundle();
            HeapFree(old);
        }
        bundle = self->mBundle;
    }
    bundle->Assign(src, object, elems, items, extras.mRefs, extras.mObject2, extras.mBlock);
    return true;
}
