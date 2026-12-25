// Walks the memory regions of a buffer owner and reports each one to a callback. Names are guesses.
#include "types.h"

struct RegionInfoAC0078 {
    u8* mBegin;
    u64 mSize;
    u8* mBegin2;
    u64 mSize2;
    u8 mFlag;
    u8 mMode;
    u64 mUser;
};

typedef bool (*RegionCallbackAC0078)(u32 index, RegionInfoAC0078* info, void* ctx);

struct RegionNodeAC0078 {
    virtual void _0();
    virtual void _8();
    virtual void _10();
    virtual u64 GetSize();   // +0x18
    virtual u8* GetBegin();  // +0x20
    u8 _8_[0x10];
    u32 mBits;  // bit 0: signed mode, bit 1: last, bits 2..: byte offset of the previous node
};

struct RegionVisitorAC0078;
typedef bool (*RegionVisitFnAC0078)(u32 index, RegionInfoAC0078* info, RegionVisitorAC0078* visitor);

struct RegionSourceAC0078 {
    virtual void _0();
    virtual void _8();
    virtual void _10();
    virtual int Visit(RegionVisitFnAC0078 fn, RegionVisitorAC0078* visitor);  // +0x18
};

struct RegionProviderAC0078 {
    virtual void _0();
    virtual void _8();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual void _30();
    virtual void _38();
    virtual void _40();
    virtual void _48();
    virtual void _50();
    virtual void _58();
    virtual bool GetSource(u32 kind, RegionSourceAC0078** out);  // +0x60
};

struct RegionOwnerAC0078 {
    u8 _0[0x88];
    u8* mData;
    u64 mDataSize;
    u8 _98[0x68];
    RegionProviderAC0078* mProvider;
    RegionNodeAC0078* mLastNode;

    u8* DataEnd() const { return mData ? (u8*)(mDataSize + (u64)mData) : nullptr; }
};

struct RegionVisitorAC0078 {
    RegionOwnerAC0078* mOwner;
    RegionCallbackAC0078 mCallback;
    void* mCtx;
    RegionNodeAC0078* mNode;
};

bool VisitRegionE7C9C8(u32 index, RegionInfoAC0078* info, RegionVisitorAC0078* visitor);  // 0x7100E7C9C8
int ForEachRegionAC0078(RegionOwnerAC0078* self, RegionCallbackAC0078 cb, void* ctx);  // 0x7100AC0078

// 0x7100AC0078
int ForEachRegionAC0078(RegionOwnerAC0078* self, RegionCallbackAC0078 cb, void* ctx) {
    RegionSourceAC0078* source = nullptr;
    if (self->mProvider->GetSource(2, &source)) {
        RegionVisitorAC0078 visitor = {self, cb, ctx, nullptr};
        return source->Visit(VisitRegionE7C9C8, &visitor);
    }
    RegionNodeAC0078* node = self->mLastNode;
    u8* end;
    if (node)
        end = node->GetBegin();
    else
        end = self->DataEnd();  // cold
    u8* data = self->mData;
    {
        RegionInfoAC0078 info = {data, (u64)(end - data), data, (u64)(end - data), 0, 1, 0};
        cb(0, &info, ctx);
    }
    int count = 1;
    if (node) {
        u32 bits;
        do {
            u8* begin = node->GetBegin();
            u64 size = node->GetSize();
            u8 mode = (u8)(((s32)(node->mBits << 31) >> 31) & 3);
            RegionInfoAC0078 nodeInfo = {begin, size, begin, size, 0, mode, 0};
            cb(0, &nodeInfo, ctx);
            bits = node->mBits;
            count++;
            node = (RegionNodeAC0078*)((u64)node - (bits & ~3u));
        } while (!(bits & 2) && node);
    }
    return count;
}

// m: callee-saved register assignment differs (index/visitor/node)
// 0x7100E7C9C8
bool VisitRegionE7C9C8(u32 index, RegionInfoAC0078* info, RegionVisitorAC0078* visitor) {
    RegionNodeAC0078* node = visitor->mNode;
    if (node) {
        u32 bits = node->mBits;
        RegionCallbackAC0078 cb = visitor->mCallback;
        visitor->mNode = (bits & 2) ? nullptr : (RegionNodeAC0078*)((u64)node - (bits & ~3u));
        u64 user = info->mUser;
        u8* begin = node->GetBegin();
        u64 size = node->GetSize();
        u8 mode = (u8)(((s32)(node->mBits << 31) >> 31) & 3);
        RegionInfoAC0078 nodeInfo = {begin, size, begin, size, 0, mode, user};
        return cb(index, &nodeInfo, visitor->mCtx);
    }
    visitor->mNode = visitor->mOwner->mLastNode;
    return visitor->mCallback(index, info, visitor->mCtx);
}
