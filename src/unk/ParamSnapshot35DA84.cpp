// Copies the parameters of a set whose ids are allowed by a 128-bit mask into `out`, one heap object
// per id (each id once): ids 0x54..0x71 as a buffer copy (CloneBuffer189900), 16-byte values (types 1,
// 3, 4, 11, 12) as a value object (type 2) and types 2 and 10 through Fn_710035E7E0. Nothing happens
// unless `count` is the number of distinct allowed ids. Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

struct Source189900;
struct Buffer189900;
void CloneBuffer189900(Buffer189900** out, Source189900* src) __asm__("fn_7100189900");

// the GOT entry of a value object's class (its vtable is 0x10 bytes in)
extern u8* const gValueClass35DA84 __asm__("g_7101822F90");  // 0x7101822F90

struct Value35DA84 {
    u64 a, b;
};

struct ParamSource35DA84 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual Source189900* Buffer(u32 id);       // +0x20
    virtual void Unk28();
    virtual const Value35DA84* Value(u32 id);   // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void* Object(u32 id);               // +0x48
};

struct ValueParam35DA84 {
    u8* mVtbl;          // 0x00
    u32 mId;            // 0x08
    u32 mType;          // 0x0C
    Value35DA84 mValue; // 0x10
};

void InitObjectParam35E7E0(void* self, u32 id, void* object) __asm__("Fn_710035E7E0");

struct ParamEntry35DA84 {
    u32 unk00;
    u16 mId;    // 0x04
    s8 mType;   // 0x06
    u8 unk07;
};

struct ParamSet35DA84 {
    ParamSource35DA84* mSource;  // 0x00
    u8 unk08[0x80];
    s32 mCount;                  // 0x88
    ParamEntry35DA84* mEntries;  // 0x90
};

void Snapshot35DA84(ParamSet35DA84* self, void** out, u64 count, u64 allowLo, u64 allowHi) __asm__("fn_710035DA84");

// Status M: equiv.py EQUAL, 91 % covered in 106 generated inputs, 0 different (Dec 2026); registers and
// block order differ
// 0x710035DA84
void Snapshot35DA84(ParamSet35DA84* self, void** out, u64 count, u64 allowLo, u64 allowHi) {
    u64 seen[2] = {~allowLo, ~allowHi};
    s32 n = self->mCount;
    if (n == 0)
        return;
    u32 distinct = 0;
    for (ParamEntry35DA84 *e = self->mEntries, *end = e + n; e != end; ++e) {
        u32 id = e->mId;
        u64 bit = 1ull << (id & 63);
        if (!(seen[id >> 6] & bit)) {
            seen[id >> 6] |= bit;
            distinct++;
        }
    }
    if (distinct == 0 || count != distinct)
        return;
    ParamSource35DA84* source = self->mSource;
    u32 written = 0;
    seen[0] = ~allowLo;
    seen[1] = ~allowHi;
    for (ParamEntry35DA84 *e = self->mEntries, *end = e + n; e != end; ++e) {
        u32 id = e->mId;
        u64 bit = 1ull << (id & 63);
        if (seen[id >> 6] & bit)
            continue;
        seen[id >> 6] |= bit;
        if (id - 0x54 <= 0x1D) {
            if (Source189900* buf = source->Buffer(id)) {
                Buffer189900* copy;
                CloneBuffer189900(&copy, buf);
                out[written++] = copy;
            }
            continue;
        }
        s32 type = e->mType;
        bool value = (u32)(type - 3) < 2;
        if (!value) {
            if (type > 12)
                continue;
            if ((1u << type) & 0x1802)
                value = true;
        }
        if (value) {
            if (const Value35DA84* v = source->Value(id)) {
                auto* param = (ValueParam35DA84*)operator new(0x20, "NA(0)", nullptr);
                param->mVtbl = gValueClass35DA84 + 0x10;
                param->mId = id;
                param->mType = 2;
                param->mValue = *v;
                out[written++] = param;
            }
        } else if ((1u << type) & 0x404) {
            if (void* obj = source->Object(id)) {
                void* param = operator new(0x20, "NA(0)", nullptr);
                InitObjectParam35E7E0(param, id, obj);
                out[written++] = param;
            }
        }
    }
}
