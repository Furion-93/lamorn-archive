// Walks the memory regions of a buffer owner and reports each one to a callback. Names are guesses.
#include "types.h"

struct RegionInfo {
    u8* mBegin;
    u64 mSize;
    u8* mBegin2;
    u64 mSize2;
    u8 mFlag;
    u8 mMode;
    u64 mUser;
};

typedef bool (*RegionCallback)(u32 index, RegionInfo* info, void* ctx);

struct RegionNode {
    virtual void _0();
    virtual void _8();
    virtual void _10();
    virtual u64 GetSize();   // +0x18
    virtual u8* GetBegin();  // +0x20
    u8 _8_[0x10];
    enum Bits : u32 {
        kUnk1 = 1 << 0,  // gives the mode of the region
        kIsLast = 1 << 1,
        kFlagMask = kUnk1 | kIsLast,  // the rest is the distance back to the previous node, in bytes
    };
    u32 mBits;
};

struct RegionVisitor;
typedef bool (*RegionVisitFn)(u32 index, RegionInfo* info, RegionVisitor* visitor);

struct RegionSource {
    virtual void _0();
    virtual void _8();
    virtual void _10();
    virtual int Visit(RegionVisitFn fn, RegionVisitor* visitor);  // +0x18
};

struct RegionProvider {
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
    virtual bool GetSource(u32 kind, RegionSource** out);  // +0x60
};

struct RegionOwner {
    u8 _0[0x88];
    u8* mData;
    u64 mDataSize;
    u8 _98[0x68];
    RegionProvider* mProvider;
    RegionNode* mLastNode;

    u8* DataEnd() const { return mData ? (u8*)(mDataSize + (u64)mData) : nullptr; }
};

struct RegionVisitor {
    RegionOwner* mOwner;
    RegionCallback mCallback;
    void* mCtx;
    RegionNode* mNode;
};

bool VisitRegion(u32 index, RegionInfo* info, RegionVisitor* visitor)
    __asm__("_Z17VisitRegionE7C9C8jP16RegionInfoAC0078P19RegionVisitorAC0078");  // 0x7100E7C9C8
int ForEachRegion(RegionOwner* self, RegionCallback cb, void* ctx)
    __asm__("_Z19ForEachRegionAC0078P17RegionOwnerAC0078PFbjP16RegionInfoAC0078PvES3_");  // 0x7100AC0078

// 0x7100AC0078
int ForEachRegion(RegionOwner* self, RegionCallback cb, void* ctx) {
    RegionSource* source = nullptr;
    if (self->mProvider->GetSource(2, &source)) {
        RegionVisitor visitor = {self, cb, ctx, nullptr};
        return source->Visit(VisitRegion, &visitor);
    }
    RegionNode* node = self->mLastNode;
    u8* end;
    if (node)
        end = node->GetBegin();
    else
        end = self->DataEnd();  // cold
    u8* data = self->mData;
    {
        RegionInfo info = {data, (u64)(end - data), data, (u64)(end - data), 0, 1, 0};
        cb(0, &info, ctx);
    }
    int count = 1;
    if (node) {
        u32 bits;
        do {
            u8* begin = node->GetBegin();
            u64 size = node->GetSize();
            u8 mode = (u8)(((s32)(node->mBits << 31) >> 31) & 3);
            RegionInfo nodeInfo = {begin, size, begin, size, 0, mode, 0};
            cb(0, &nodeInfo, ctx);
            bits = node->mBits;
            count++;
            node = (RegionNode*)((u64)node - (bits & ~RegionNode::kFlagMask));
        } while (!(bits & RegionNode::kIsLast) && node);
    }
    return count;
}

// m: callee-saved register assignment differs (index/visitor/node)
// 0x7100E7C9C8
bool VisitRegion(u32 index, RegionInfo* info, RegionVisitor* visitor) {
    RegionNode* node = visitor->mNode;
    if (node) {
        u32 bits = node->mBits;
        RegionCallback cb = visitor->mCallback;
        visitor->mNode = (bits & RegionNode::kIsLast) ? nullptr
                                                      : (RegionNode*)((u64)node - (bits & ~RegionNode::kFlagMask));
        u64 user = info->mUser;
        u8* begin = node->GetBegin();
        u64 size = node->GetSize();
        u8 mode = (u8)(((s32)(node->mBits << 31) >> 31) & 3);
        RegionInfo nodeInfo = {begin, size, begin, size, 0, mode, user};
        return cb(index, &nodeInfo, visitor->mCtx);
    }
    visitor->mNode = visitor->mOwner->mLastNode;
    return visitor->mCallback(index, info, visitor->mCtx);
}
