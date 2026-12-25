// Reads a GUID from the stream, looks it up in the owner's GUID table for the given type and lets the
// lazy object of the entry's kind (bits 26-28 of its handle) resolve the handle. The result stays
// null when any step fails. Names are guesses.
#include "types.h"

struct CInputStream;

struct StreamGuid42F1D0 {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

void ReadGuid42F1D0(StreamGuid42F1D0* out, CInputStream* in) __asm__("Fn_7100144F8C");  // 0x7100144F8C

struct GuidEntry42F1D0 {
    u32 mBits;    // 0x00
    u32 mHandle;  // 0x04, bits 26-28: kind
};

struct GuidTable42F1D0 {
    u8 unk00[0x18];
    GuidEntry42F1D0* mEntries;  // 0x18

    // GuidTypeTable::FindIndex
    u16 FindIndex(const StreamGuid42F1D0* key, s32 type) const __asm__("_ZNK13GuidTypeTable9FindIndexEPK7GuidKeyi");  // 0x7100068B34
};

struct LazyObject42F1D0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void* Resolve(const u32* handle);  // +0x30
};

struct LazyOwner42F1D0 {
    u8 unk00[0x108];
    GuidTable42F1D0* mGuids;  // 0x108
};

// LazyObjectOwner::Get (0x71001AE970)
LazyObject42F1D0* GetLazyObject42F1D0(LazyOwner42F1D0* owner, s32 kind, u64 index) __asm__("_ZN15LazyObjectOwner3GetEim");

struct GuidRef42F1D0 {
    void* mObject;  // 0x00

    void Load(LazyOwner42F1D0* owner, CInputStream* in, s32 type);  // 0x710042F1D0
};

// 0x710042F1D0
void GuidRef42F1D0::Load(LazyOwner42F1D0* owner, CInputStream* in, s32 type) {
    mObject = nullptr;
    StreamGuid42F1D0 guid;
    ReadGuid42F1D0(&guid, in);
    GuidTable42F1D0* table = owner->mGuids;
    if (!table)
        return;
    u16 index = table->FindIndex(&guid, type);
    if (index == 0xFFFF)
        return;
    u32* handle = &table->mEntries[(s16)index].mHandle;
    void* obj = GetLazyObject42F1D0(owner, (*handle >> 26) & 7, 0xFFFF)->Resolve(handle);
    if (obj)
        mObject = obj;
}
