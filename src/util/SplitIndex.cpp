// Reads from a buffer first and hands the rest of the request to a second reader. Names are guesses.
#include "types.h"

struct SplitTarget {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Unk20(void* a, s32 size, void* b);
    virtual bool Unk28(void* a, s32 size, void* b);
    virtual bool Unk30(void* a, s32 size, void* b);
    virtual bool Unk38(void* a, s32 size, void* b);
    virtual bool Unk40(void* a, s32 size, void* b);
    virtual bool Unk48(void* a, s32 size, void* b);
};
struct SplitSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void GetSize(void* a, s32 size, s32* out);
};

struct SplitOwner {
    u8 _00[0x18];
    SplitTarget* mFirst;   // 0x18
    SplitTarget* mSecond;  // 0x20
    SplitSource* mSource;  // 0x28
};

bool SplitE0D954(SplitOwner* self, void* a, s32 index, void* b) __asm__("Fn_7100E0D954");
// 0x7100E0D954
bool SplitE0D954(SplitOwner* self, void* a, s32 index, void* b) {
    s32 first;
    self->mSource->GetSize(a, index, &first);
    if (index < first)
        return self->mFirst->Unk48(a, index, b);
    return self->mSecond->Unk48(a, index - first, b);
}

bool SplitE144B8(SplitOwner* self, void* a, s32 index, void* b) __asm__("Fn_7100E144B8");
// 0x7100E144B8
bool SplitE144B8(SplitOwner* self, void* a, s32 index, void* b) {
    s32 first;
    self->mSource->GetSize(a, index, &first);
    if (index < first)
        return self->mFirst->Unk30(a, index, b);
    return self->mSecond->Unk30(a, index - first, b);
}

bool SplitDF29BC(SplitOwner* self, void* a, s32 index, void* b) __asm__("Fn_7100DF29BC");
// 0x7100DF29BC
bool SplitDF29BC(SplitOwner* self, void* a, s32 index, void* b) {
    s32 first = 0;
    self->mSource->GetSize(a, index, &first);
    if (index < first)
        return self->mFirst->Unk28(a, index, b);
    return self->mSecond->Unk28(a, index - first, b);
}

bool SplitDFB9A0(SplitOwner* self, void* a, s32 index, void* b) __asm__("Fn_7100DFB9A0");
// 0x7100DFB9A0
bool SplitDFB9A0(SplitOwner* self, void* a, s32 index, void* b) {
    s32 first = 0;
    self->mSource->GetSize(a, index, &first);
    if (index < first)
        return self->mFirst->Unk20(a, index, b);
    return self->mSecond->Unk20(a, index - first, b);
}
