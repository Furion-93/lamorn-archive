// nn::os replacement test with real concurrency.
#include "nn/os.h"

#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <thread>
#include <vector>

using namespace nn::os;

static int gFailures = 0;
#define CHECK(x)                                                              \
    do {                                                                      \
        if (!(x)) {                                                           \
            std::fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); \
            gFailures++;                                                      \
        }                                                                     \
    } while (0)

static nn::TimeSpan Ms(int64_t ms) { return nn::TimeSpan{ms * 1000000}; }
static int64_t NowMs() {
    using namespace std::chrono;
    return duration_cast<milliseconds>(steady_clock::now().time_since_epoch()).count();
}

struct Threads {
    std::vector<ThreadType> threads;
    explicit Threads(int n) : threads((size_t)n) {}
    void Run(void (*fn)(void*), void* arg) {
        for (auto& t : threads) {
            CHECK(CreateThread(&t, fn, arg, nullptr, 0x4000, DefaultThreadPriority, IdealCoreUseDefault) == 0);
            StartThread(&t);
        }
    }
    void Join() {
        for (auto& t : threads) {
            WaitThread(&t);
            DestroyThread(&t);
        }
    }
};

// ---- mutex: 4 threads x 50000 increments of a plain int ----
static MutexType gMutex;  // zero-initialized, never Initialize'd: must work
static int gCounter = 0;
static void MutexWorker(void*) {
    for (int i = 0; i < 50000; i++) {
        LockMutex(&gMutex);
        gCounter++;
        UnlockMutex(&gMutex);
    }
}

static void TestMutex() {
    Threads t(4);
    t.Run(MutexWorker, nullptr);
    t.Join();
    CHECK(gCounter == 200000);

    MutexType m;
    InitializeMutex(&m, true, 0);
    LockMutex(&m);
    LockMutex(&m);
    CHECK(IsMutexLockedByCurrentThread(&m));
    CHECK(TryLockMutex(&m));
    UnlockMutex(&m);
    UnlockMutex(&m);
    CHECK(IsMutexLockedByCurrentThread(&m));
    UnlockMutex(&m);
    CHECK(!IsMutexLockedByCurrentThread(&m));
    FinalizeMutex(&m);

    BusyMutexType b;
    InitializeBusyMutex(&b);
    LockBusyMutex(&b);
    CHECK(!TryLockBusyMutex(&b));
    UnlockBusyMutex(&b);
    CHECK(TryLockBusyMutex(&b));
    UnlockBusyMutex(&b);
}

// ---- condition variable: bounded queue, 2 producers, 2 consumers ----
struct Queue {
    MutexType mutex;
    ConditionVariableType notEmpty, notFull;
    int items[8];
    int count = 0, head = 0;
    std::atomic<long long> consumedSum{0};
    std::atomic<int> consumed{0};
};
static void Producer(void* arg) {
    auto* q = static_cast<Queue*>(arg);
    for (int i = 1; i <= 1000; i++) {
        LockMutex(&q->mutex);
        while (q->count == 8) WaitConditionVariable(&q->notFull, &q->mutex);
        q->items[(q->head + q->count) % 8] = i;
        q->count++;
        SignalConditionVariable(&q->notEmpty);
        UnlockMutex(&q->mutex);
    }
}
static void Consumer(void* arg) {
    auto* q = static_cast<Queue*>(arg);
    for (;;) {
        LockMutex(&q->mutex);
        while (q->count == 0 && q->consumed.load() < 2000) {
            if (TimedWaitConditionVariable(&q->notEmpty, &q->mutex, Ms(100)) == ConditionVariableStatus_TimedOut) break;
        }
        if (q->count == 0) {
            bool done = q->consumed.load() >= 2000;
            UnlockMutex(&q->mutex);
            if (done) return;
            continue;
        }
        int v = q->items[q->head];
        q->head = (q->head + 1) % 8;
        q->count--;
        q->consumedSum += v;
        q->consumed++;
        BroadcastConditionVariable(&q->notFull);
        UnlockMutex(&q->mutex);
    }
}
static void TestConditionVariable() {
    Queue q;
    InitializeMutex(&q.mutex, false, 0);
    InitializeConditionVariable(&q.notEmpty);
    InitializeConditionVariable(&q.notFull);
    Threads producers(2), consumers(2);
    consumers.Run(Consumer, &q);
    producers.Run(Producer, &q);
    producers.Join();
    consumers.Join();
    CHECK(q.consumed.load() == 2000);
    CHECK(q.consumedSum.load() == 2LL * 1000 * 1001 / 2);

    // timeout path
    MutexType m;
    ConditionVariableType c;
    InitializeMutex(&m, false, 0);
    InitializeConditionVariable(&c);
    LockMutex(&m);
    int64_t t0 = NowMs();
    CHECK(TimedWaitConditionVariable(&c, &m, Ms(30)) == ConditionVariableStatus_TimedOut);
    CHECK(NowMs() - t0 >= 25);
    CHECK(IsMutexLockedByCurrentThread(&m));
    UnlockMutex(&m);
}

// ---- events ----
static LightEventType gLight;
static EventType gEvent;
static void SignalLater(void*) {
    SleepThread(Ms(20));
    SignalLightEvent(&gLight);
    SleepThread(Ms(20));
    SignalEvent(&gEvent);
}
static void TestEvents() {
    InitializeLightEvent(&gLight, false, EventClearMode_AutoClear);
    InitializeEvent(&gEvent, false, EventClearMode_ManualClear);
    CHECK(!TryWaitLightEvent(&gLight));
    CHECK(!TimedWaitLightEvent(&gLight, Ms(5)));
    Threads t(1);
    t.Run(SignalLater, nullptr);
    WaitLightEvent(&gLight);
    CHECK(!TryWaitLightEvent(&gLight));  // auto clear consumed it
    CHECK(TimedWaitEvent(&gEvent, Ms(2000)));
    CHECK(TryWaitEvent(&gEvent));  // manual clear stays set
    ClearEvent(&gEvent);
    CHECK(!TryWaitEvent(&gEvent));
    t.Join();
    FinalizeLightEvent(&gLight);
    FinalizeEvent(&gEvent);

    SystemEventType se;
    CHECK(CreateSystemEvent(&se, EventClearMode_AutoClear, false).IsSuccess());
    SignalSystemEvent(&se);
    CHECK(TryWaitSystemEvent(&se));
    CHECK(!TimedWaitSystemEvent(&se, Ms(5)));
    DestroySystemEvent(&se);
}

// ---- multi wait over two events and a thread ----
static EventType gA, gB;
static void SignalB(void*) {
    SleepThread(Ms(20));
    SignalEvent(&gB);
}
static void TestMultiWait() {
    InitializeEvent(&gA, false, EventClearMode_AutoClear);
    InitializeEvent(&gB, false, EventClearMode_AutoClear);
    MultiWaitType mw;
    MultiWaitHolderType ha, hb, ht;
    InitializeMultiWait(&mw);
    InitializeMultiWaitHolder(&ha, &gA);
    InitializeMultiWaitHolder(&hb, &gB);
    SetMultiWaitHolderUserData(&ha, 1);
    SetMultiWaitHolderUserData(&hb, 2);
    LinkMultiWaitHolder(&mw, &ha);
    LinkMultiWaitHolder(&mw, &hb);
    CHECK(TryWaitAny(&mw) == nullptr);
    CHECK(TimedWaitAny(&mw, Ms(5)) == nullptr);
    Threads t(1);
    t.Run(SignalB, nullptr);
    MultiWaitHolderType* h = WaitAny(&mw);
    CHECK(h == &hb && GetMultiWaitHolderUserData(h) == 2);
    CHECK(TryWaitEvent(&gB));  // WaitAny did not consume it
    InitializeMultiWaitHolder(&ht, &t.threads[0]);
    LinkMultiWaitHolder(&mw, &ht);
    CHECK(WaitAny(&mw) == &ht);  // thread finished
    t.Join();
    UnlinkAllMultiWaitHolder(&mw);
    CHECK(TryWaitAny(&mw) == nullptr);
    FinalizeMultiWaitHolder(&ha);
    FinalizeMultiWaitHolder(&hb);
    FinalizeMultiWaitHolder(&ht);
    FinalizeMultiWait(&mw);
}

// ---- timer event: periodic 10 ms, 5 waits ----
static void TestTimer() {
    TimerEventType timer;
    InitializeTimerEvent(&timer, EventClearMode_AutoClear);
    CHECK(!TryWaitTimerEvent(&timer));
    int64_t t0 = NowMs();
    StartPeriodicTimerEvent(&timer, Ms(10), Ms(10));
    for (int i = 0; i < 5; i++) WaitTimerEvent(&timer);
    int64_t elapsed = NowMs() - t0;
    CHECK(elapsed >= 45 && elapsed < 500);
    StopTimerEvent(&timer);
    ClearTimerEvent(&timer);
    CHECK(!TimedWaitTimerEvent(&timer, Ms(25)));
    StartOneShotTimerEvent(&timer, Ms(5));
    CHECK(TimedWaitTimerEvent(&timer, Ms(1000)));
    CHECK(!TimedWaitTimerEvent(&timer, Ms(20)));  // one shot: no second expiry

    // a timer inside a multi wait
    MultiWaitType mw;
    MultiWaitHolderType h;
    InitializeMultiWait(&mw);
    InitializeMultiWaitHolder(&h, &timer);
    LinkMultiWaitHolder(&mw, &h);
    StartOneShotTimerEvent(&timer, Ms(10));
    CHECK(TimedWaitAny(&mw, Ms(1000)) == &h);
    FinalizeTimerEvent(&timer);
}

// ---- semaphore ----
static SemaphoreType gSem;
static std::atomic<int> gInside{0}, gMaxInside{0};
static void SemWorker(void*) {
    for (int i = 0; i < 200; i++) {
        AcquireSemaphore(&gSem);
        int now = ++gInside;
        int m = gMaxInside.load();
        while (now > m && !gMaxInside.compare_exchange_weak(m, now)) {}
        YieldThread();
        --gInside;
        ReleaseSemaphore(&gSem);
    }
}
static void TestSemaphore() {
    InitializeSemaphore(&gSem, 2, 2);
    Threads t(6);
    t.Run(SemWorker, nullptr);
    t.Join();
    CHECK(gMaxInside.load() <= 2 && gMaxInside.load() >= 1);
    CHECK(GetCurrentSemaphoreCount(&gSem) == 2);
    CHECK(TryAcquireSemaphore(&gSem) && TryAcquireSemaphore(&gSem) && !TryAcquireSemaphore(&gSem));
    CHECK(!TimedAcquireSemaphore(&gSem, Ms(5)));
    ReleaseSemaphore(&gSem, 5);
    CHECK(GetCurrentSemaphoreCount(&gSem) == 2);  // clamped to max
}

// ---- reader / writer lock ----
static ReaderWriterLockType gRw;
static int gShared[2] = {0, 0};
static std::atomic<int> gBadReads{0};
static void RwWriter(void*) {
    for (int i = 0; i < 2000; i++) {
        AcquireWriteLock(&gRw);
        gShared[0]++;
        YieldThread();
        gShared[1]++;
        ReleaseWriteLock(&gRw);
    }
}
static void RwReader(void*) {
    for (int i = 0; i < 2000; i++) {
        AcquireReadLock(&gRw);
        if (gShared[0] != gShared[1]) gBadReads++;
        ReleaseReadLock(&gRw);
    }
}
static void TestReaderWriterLock() {
    InitializeReaderWriterLock(&gRw);
    Threads w(2), r(3);
    w.Run(RwWriter, nullptr);
    r.Run(RwReader, nullptr);
    w.Join();
    r.Join();
    CHECK(gBadReads.load() == 0);
    CHECK(gShared[0] == 4000 && gShared[1] == 4000);
    // the write owner may take the lock again and read
    AcquireWriteLock(&gRw);
    AcquireWriteLock(&gRw);
    AcquireReadLock(&gRw);
    CHECK(IsWriteLockHeldByCurrentThread(&gRw) && IsReadLockHeld(&gRw));
    ReleaseReadLock(&gRw);
    ReleaseWriteLock(&gRw);
    ReleaseWriteLock(&gRw);
    CHECK(!IsWriteLockHeldByCurrentThread(&gRw) && !IsReadLockHeld(&gRw));
    CHECK(TryAcquireReadLock(&gRw));
    CHECK(!TryAcquireWriteLock(&gRw));
    ReleaseReadLock(&gRw);
    FinalizeReaderWriterLock(&gRw);
}

// ---- threads and TLS ----
static TlsSlot gSlot;
static std::atomic<int> gDestroyed{0};
static void TlsDtor(uintptr_t v) { gDestroyed += (int)v; }
struct ThreadCheck {
    ThreadType* expected;
    bool sawSelf;
    uintptr_t tlsBefore;
};
static void ThreadBody(void* arg) {
    auto* c = static_cast<ThreadCheck*>(arg);
    c->sawSelf = GetCurrentThread() == c->expected;
    c->tlsBefore = GetTlsValue(gSlot);
    SetTlsValue(gSlot, 7);
}
static void TestThreadsAndTls() {
    CHECK(AllocateTlsSlot(&gSlot, TlsDtor) == 0);
    SetTlsValue(gSlot, 3);
    ThreadType t;
    ThreadCheck c{&t, false, 99};
    CHECK(CreateThread(&t, ThreadBody, &c, nullptr, 0x4000, 10, IdealCoreUseDefault) == 0);
    SetThreadName(&t, "TestWorker");
    CHECK(std::strcmp(GetThreadNamePointer(&t), "TestWorker") == 0);
    ChangeThreadPriority(&t, 12);
    CHECK(GetThreadCurrentPriority(&t) == 12);
    CHECK(!TryWaitThread(&t));
    StartThread(&t);
    WaitThread(&t);
    CHECK(TryWaitThread(&t));
    DestroyThread(&t);
    CHECK(c.sawSelf);
    CHECK(c.tlsBefore == 0);        // fresh thread starts empty
    CHECK(gDestroyed.load() == 7);  // destructor ran at thread exit
    CHECK(GetTlsValue(gSlot) == 3);  // main thread value untouched
    FreeTlsSlot(gSlot);

    ThreadType* main = GetCurrentThread();
    CHECK(main != nullptr && main == GetCurrentThread());
}

static void TestTicksAndMemory() {
    CHECK(GetSystemTickFrequency() == 19200000);
    Tick a = GetSystemTick();
    SleepThread(Ms(20));
    Tick b = GetSystemTick();
    int64_t ns = ConvertToTimeSpan(Tick{b.value - a.value}).nanoseconds;
    CHECK(ns >= 19000000 && ns < 1000000000);
    CHECK(ConvertToTick(nn::TimeSpan{1000000000}).value == 19200000);

    // after two seconds the processor's counter takes over: no step at the change, never backwards on any thread, and
    // as fast as the clock
    const auto real = [] { return std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count(); };
    std::atomic<bool> stop{false}, backwards{false};
    std::atomic<int64_t> newest{0};
    std::vector<std::thread> threads;
    for (int i = 0; i < 4; i++)
        threads.emplace_back([&] {
            while (!stop) {
                const int64_t before = newest.load();
                const int64_t t = GetSystemTick().value;
                if (t + 20 < before) backwards = true;  // 1 us: counters of two cores
                int64_t old = newest.load();
                while (old < t && !newest.compare_exchange_weak(old, t)) {}
            }
        });
    const double r0 = real();
    const int64_t t0 = GetSystemTick().value;
    while (real() - r0 < 4) std::this_thread::sleep_for(std::chrono::milliseconds(50));
    const double r1 = real();
    const int64_t t1 = GetSystemTick().value;
    stop = true;
    for (std::thread& t : threads) t.join();
    CHECK(!backwards);
    CHECK(std::abs((double)(t1 - t0) / 19200000 - (r1 - r0)) < 0.0005);
    const double c0 = real();
    for (int i = 0; i < 1000000; i++) GetSystemTick();
    std::printf("GetSystemTick: %.1f ns\n", (real() - c0) * 1000);

    CHECK(SetMemoryHeapSize(8 * MemoryBlockUnitSize).IsSuccess());
    uintptr_t block = 0;
    CHECK(AllocateMemoryBlock(&block, 2 * MemoryBlockUnitSize).IsSuccess());
    CHECK(block != 0 && block % MemoryBlockUnitSize == 0);
    std::memset((void*)block, 0xAB, 2 * MemoryBlockUnitSize);
    uintptr_t tooBig = 0;
    CHECK(AllocateMemoryBlock(&tooBig, 8 * MemoryBlockUnitSize).IsFailure());
    FreeMemoryBlock(block, 2 * MemoryBlockUnitSize);

    uint8_t random[32] = {};
    GenerateRandomBytes(random, sizeof(random));
    int nonzero = 0;
    for (uint8_t v : random) nonzero += v != 0;
    CHECK(nonzero > 0);
}

int main(int argc, char** argv) {
    SetHostArgs(argc, argv);
    CHECK(GetHostArgc() == argc && GetHostArgv() == argv);
    std::printf("mutex\n");
    TestMutex();
    std::printf("condition variable\n");
    TestConditionVariable();
    std::printf("events\n");
    TestEvents();
    std::printf("multi wait\n");
    TestMultiWait();
    std::printf("timer\n");
    TestTimer();
    std::printf("semaphore\n");
    TestSemaphore();
    std::printf("reader/writer lock\n");
    TestReaderWriterLock();
    std::printf("threads + TLS\n");
    TestThreadsAndTls();
    std::printf("ticks + memory\n");
    TestTicksAndMemory();
    std::printf(gFailures ? "%d check(s) failed\n" : "all checks passed\n", gFailures);
    return gFailures ? 1 : 0;
}
