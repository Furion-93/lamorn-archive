// Start of a frame in MainLoop::Run: update three engine services, then delete what finished since the
// last frame (at most 128 objects or 1.25 ms). Names are guesses.
#include "render/FrameRender.h"

class FrameService {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void BeginFrame();  // +0x10
};
extern FrameService* gFrameServiceA;  // 0x710182B478
extern FrameService* gFrameServiceB;  // 0x710182B480
extern FrameService* gFrameServiceC;  // 0x710182B488

// intrusive doubly linked list node
class ListNode {
public:
    virtual ~ListNode();

    ListNode* mPrev;  // 0x08
    ListNode* mNext;  // 0x10
};

class NodeList {
public:
    NodeList() : mHead(nullptr), mTail(nullptr), mCount(0) {}
    // profile: _ZN8NodeListD2Ev
    ~NodeList() {
        while (ListNode* node = mHead) {
            Remove(node);  // cold
            delete node;  // cold
        }
    }

    // profile: _ZN8NodeList6RemoveEP8ListNode
    [[gnu::always_inline]] void Remove(ListNode* node) {
        if (mHead == node)
            mHead = node->mNext;
        if (mTail == node)
            mTail = node->mPrev;  // cold
        --mCount;
        if (node->mPrev)
            node->mPrev->mNext = node->mNext;  // cold
        if (node->mNext)
            node->mNext->mPrev = node->mPrev;
        node->mPrev = nullptr;
        node->mNext = nullptr;
    }

    ListNode* mHead;  // 0x00
    ListNode* mTail;  // 0x08
    u64 mCount;       // 0x10
};

// collects finished objects into out, stops after maxCount objects or maxSeconds
class Collector;
extern const f32 kCollectSeconds;  // 0x71013BEB80, 0.00125
extern Collector* gCollector;  // 0x710182A788
void CollectFinished(Collector* collector, [[clang::noescape]] NodeList* out, u64 maxCount, f32 maxSeconds);  // 0x7100113D04

// 0x7100113C20
void BeginFrame() {  // hot
    gFrameServiceA->BeginFrame();
    gFrameServiceB->BeginFrame();
    gFrameServiceC->BeginFrame();
    NodeList finished;
    CollectFinished(gCollector, &finished, 0x80, kCollectSeconds);
}
