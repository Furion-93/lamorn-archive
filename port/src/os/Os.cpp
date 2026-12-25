// nn::os on the host.
//
// Waiting: an address-keyed wait queue ("parking lot"). A waiter locks the bucket of the object's
// address, checks its condition and sleeps on the bucket's condition variable; whoever changes the
// object's state calls Wake(address), which takes the same bucket lock before notifying, so no
// wakeup is lost. Object state is plain words in the game's storage, read and written atomically.
#include "nn/os.h"
#include "port/Pause.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <new>
#include <random>
#include <thread>
#include <vector>

#if defined(_WIN32) && defined(__x86_64__)
#include <cpuid.h>
#include <x86intrin.h>
#endif
#ifdef _WIN32
// the two calls the heap needs, without <windows.h> and its macros over nn::os names
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, size_t, unsigned long, unsigned long);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, size_t, unsigned long);
#define MEM_COMMIT 0x1000
#define MEM_RESERVE 0x2000
#define MEM_DECOMMIT 0x4000
#define PAGE_NOACCESS 0x01
#define PAGE_READWRITE 0x04
#else
#include <sys/mman.h>
#endif

namespace nn::os {

namespace {

// ---- atomics on plain words --------------------------------------------------------------------

template <typename T>
std::atomic<T>& A(T& v) {
    static_assert(sizeof(std::atomic<T>) == sizeof(T) && alignof(std::atomic<T>) <= alignof(T), "atomic layout");
    return *reinterpret_cast<std::atomic<T>*>(&v);
}
template <typename T>
const std::atomic<T>& A(const T& v) {
    return *reinterpret_cast<const std::atomic<T>*>(&v);
}

using Clock = std::chrono::steady_clock;

int64_t NowNs() { return std::chrono::duration_cast<std::chrono::nanoseconds>(Clock::now().time_since_epoch()).count(); }

Clock::time_point Deadline(TimeSpan timeout) {
    int64_t ns = std::max<int64_t>(timeout.nanoseconds, 0);
    return Clock::now() + std::chrono::nanoseconds(std::min<int64_t>(ns, int64_t(1) << 60));
}

// ---- parking lot -------------------------------------------------------------------------------

struct Bucket {
    std::mutex mutex;
    std::condition_variable cond;
};
Bucket gBuckets[128];

Bucket& BucketOf(const void* address) {
    uintptr_t a = (uintptr_t)address;
    return gBuckets[((a >> 3) ^ (a >> 11)) % 128];
}

// Waits until pred() (checked under the bucket lock). Returns false on timeout.
template <typename Pred>
bool Park(const void* address, Pred pred, const Clock::time_point* deadline = nullptr) {
    Bucket& b = BucketOf(address);
    std::unique_lock<std::mutex> lock(b.mutex);
    while (!pred()) {
        if (!deadline) b.cond.wait(lock);
        else if (b.cond.wait_until(lock, *deadline) == std::cv_status::timeout) return pred();
    }
    return true;
}

void Wake(const void* address) {
    Bucket& b = BucketOf(address);
    { std::lock_guard<std::mutex> lock(b.mutex); }
    b.cond.notify_all();
}

// Every signal also bumps this so WaitAny can wait on all its objects at once.
uint32_t gEpoch = 0;
void Signaled(const void* address) {
    A(gEpoch).fetch_add(1);
    Wake(address);
    Wake(&gEpoch);
}

// ---- thread identity ---------------------------------------------------------------------------

std::atomic<uint64_t> gNextThreadId{1};
thread_local uint64_t tToken = 0;
uint64_t Me() {
    if (!tToken) tToken = gNextThreadId.fetch_add(1);
    return tToken;
}

}  // namespace

// ============================================================================ ticks

// The game's loading thread asks for the tick several times per waiting request, millions of times per second: with the
// clock of the C++ library that was 40 % of its time. The processor's counter, where it runs at a fixed rate, takes a
// quarter. Its rate is measured against the clock and only used once that is exact.
#if defined(_WIN32) && defined(__x86_64__)
namespace {
int64_t ClockTicks() {
    const int64_t ns = NowNs();
    return ns / 625 * 12 + ns % 625 * 12 / 625;
}

struct FastClock {
    struct Line {  // ticks = base + (counter - start) * scale / 2^40
        uint64_t start = 0, scale = 0;
        int64_t base = 0;
    };
    bool fixedRate = false;
    uint64_t firstCounter = 0;
    int64_t firstTicks = 0;
    std::atomic<bool> ready{false}, measuring{false};
    Line line;

    FastClock() {
        unsigned a, b, c, d;
        fixedRate = __get_cpuid(0x80000007u, &a, &b, &c, &d) && (d >> 8 & 1);
        firstTicks = ClockTicks();
        firstCounter = __rdtsc();
    }
    int64_t Now() {
        if (ready.load(std::memory_order_acquire)) {
            _mm_lfence();  // not before the loads in front of the call: else the time of another thread seems to be later
            const uint64_t passed = __rdtsc() - line.start;
            // a core whose counter is behind the one it was measured on
            if ((int64_t)passed < 0) return line.base;
            return line.base + (int64_t)((unsigned __int128)passed * line.scale >> 40);
        }
        const int64_t ticks = ClockTicks();
        // after 2 s an error of the first reading (below 1 us) is less than 1 in a million
        if (fixedRate && ticks - firstTicks > 2 * kTickFrequency && !measuring.exchange(true)) {
            const int64_t before = ClockTicks();
            const uint64_t counter = __rdtsc();
            const int64_t after = ClockTicks();
            if (after - before > 6 || counter <= firstCounter) {  // 0.3 us, interrupted: the next call tries again
                measuring = false;
            } else {
                line.start = counter;
                line.base = after;  // not before anything that was handed out
                line.scale = (uint64_t)(((unsigned __int128)(after - firstTicks) << 40) / (counter - firstCounter));
                ready.store(true, std::memory_order_release);
            }
        }
        return ticks;
    }
};
}  // namespace

static int64_t RawTick() {
    static FastClock clock;
    return clock.Now();
}
#else
static int64_t RawTick() {
    int64_t ns = NowNs();
    return ns / 625 * 12 + ns % 625 * 12 / 625;
}
#endif
static port::pause::Clock gTicks;
Tick GetSystemTick() { return Tick{gTicks.Now(RawTick)}; }
int64_t GetSystemTickFrequency() { return kTickFrequency; }
TimeSpan ConvertToTimeSpan(Tick tick) { return TimeSpan{tick.value / 12 * 625 + tick.value % 12 * 625 / 12}; }
Tick ConvertToTick(TimeSpan span) { return Tick{span.nanoseconds / 625 * 12 + span.nanoseconds % 625 * 12 / 625}; }

// ============================================================================ mutexes

namespace {
// Lock word: 0 free, 1 locked, 2 locked with (possible) waiters
void LockWord(uint32_t& word) {
    uint32_t expected = 0;
    if (A(word).compare_exchange_strong(expected, 1, std::memory_order_acquire)) return;
    for (int spin = 0; spin < 64; spin++) {
        expected = 0;
        if (A(word).compare_exchange_weak(expected, 1, std::memory_order_acquire)) return;
        std::this_thread::yield();
    }
    // mark contended, then sleep until we get it
    while (A(word).exchange(2, std::memory_order_acquire) != 0) Park(&word, [&] { return A(word).load() != 2; });
}
bool TryLockWord(uint32_t& word) {
    uint32_t expected = 0;
    return A(word).compare_exchange_strong(expected, 1, std::memory_order_acquire);
}
void UnlockWord(uint32_t& word) {
    if (A(word).exchange(0, std::memory_order_release) == 2) Wake(&word);
}
}  // namespace

void InitializeMutex(MutexType* m, bool recursive, int lockLevel) {
    std::memset(m, 0, sizeof(*m));
    m->recursive = recursive;
    m->lockLevel = (uint32_t)lockLevel;
}
void FinalizeMutex(MutexType*) {}

void LockMutex(MutexType* m) {
    uint64_t me = Me();
    if (A(m->owner).load(std::memory_order_relaxed) == me) {
        m->count++;  // recursive (a non-recursive mutex locked twice deadlocks on the console too)
        return;
    }
    LockWord(m->state);
    A(m->owner).store(me, std::memory_order_relaxed);
    m->count = 1;
}

bool TryLockMutex(MutexType* m) {
    uint64_t me = Me();
    if (A(m->owner).load(std::memory_order_relaxed) == me) {
        if (!m->recursive) return false;
        m->count++;
        return true;
    }
    if (!TryLockWord(m->state)) return false;
    A(m->owner).store(me, std::memory_order_relaxed);
    m->count = 1;
    return true;
}

void UnlockMutex(MutexType* m) {
    if (--m->count > 0) return;
    A(m->owner).store(0, std::memory_order_relaxed);
    UnlockWord(m->state);
}

bool IsMutexLockedByCurrentThread(const MutexType* m) { return A(m->owner).load() == Me(); }

void InitializeBusyMutex(BusyMutexType* m) { std::memset(m, 0, sizeof(*m)); }
void FinalizeBusyMutex(BusyMutexType*) {}
void LockBusyMutex(BusyMutexType* m) {
    LockWord(m->state);
    m->owner = Me();
}
bool TryLockBusyMutex(BusyMutexType* m) {
    if (!TryLockWord(m->state)) return false;
    m->owner = Me();
    return true;
}
void UnlockBusyMutex(BusyMutexType* m) {
    m->owner = 0;
    UnlockWord(m->state);
}

// ============================================================================ condition variables

void InitializeConditionVariable(ConditionVariableType* c) { std::memset(c, 0, sizeof(*c)); }
void FinalizeConditionVariable(ConditionVariableType*) {}

void SignalConditionVariable(ConditionVariableType* c) {
    A(c->sequence).fetch_add(1);
    Wake(&c->sequence);  // wakes all; waiters recheck, which the SDK allows (spurious wakeups)
}
void BroadcastConditionVariable(ConditionVariableType* c) {
    A(c->sequence).fetch_add(1);
    Wake(&c->sequence);
}

namespace {
bool CondWait(ConditionVariableType* c, MutexType* m, const Clock::time_point* deadline) {
    uint32_t seq = A(c->sequence).load();
    uint32_t count = m->count;  // a recursive mutex is released completely and restored
    m->count = 1;
    UnlockMutex(m);
    bool ok = Park(&c->sequence, [&] { return A(c->sequence).load() != seq; }, deadline);
    LockMutex(m);
    m->count = count;
    return ok;
}
}  // namespace

void WaitConditionVariable(ConditionVariableType* c, MutexType* m) { CondWait(c, m, nullptr); }

ConditionVariableStatus TimedWaitConditionVariable(ConditionVariableType* c, MutexType* m, TimeSpan timeout) {
    Clock::time_point d = Deadline(timeout);
    return CondWait(c, m, &d) ? ConditionVariableStatus_NoTimeout : ConditionVariableStatus_TimedOut;
}

// ============================================================================ reader / writer locks
// State changes happen under the lock's bucket mutex; waiting uses the same bucket.

namespace {
template <typename F>
bool RwOp(ReaderWriterLockType* l, F tryOp, bool block) {
    Bucket& b = BucketOf(l);
    std::unique_lock<std::mutex> lock(b.mutex);
    while (!tryOp()) {
        if (!block) return false;
        b.cond.wait(lock);
    }
    return true;
}
}  // namespace

void InitializeReaderWriterLock(ReaderWriterLockType* l) { std::memset(l, 0, sizeof(*l)); }
void FinalizeReaderWriterLock(ReaderWriterLockType*) {}

static bool TryRead(ReaderWriterLockType* l) {
    uint64_t me = Me();
    if (l->owner == me) {  // the write owner may also read
        l->ownerReaders++;
        return true;
    }
    if (l->owner != 0 || l->waitingWriters != 0) return false;  // writers first
    l->readers++;
    return true;
}

void AcquireReadLock(ReaderWriterLockType* l) { RwOp(l, [&] { return TryRead(l); }, true); }
bool TryAcquireReadLock(ReaderWriterLockType* l) { return RwOp(l, [&] { return TryRead(l); }, false); }

void ReleaseReadLock(ReaderWriterLockType* l) {
    {
        std::lock_guard<std::mutex> lock(BucketOf(l).mutex);
        if (l->owner == Me() && l->ownerReaders > 0) l->ownerReaders--;
        else if (l->readers > 0) l->readers--;
    }
    BucketOf(l).cond.notify_all();
}

static bool TryWrite(ReaderWriterLockType* l) {
    uint64_t me = Me();
    if (l->owner == me) {
        l->writeCount++;
        return true;
    }
    if (l->owner != 0 || l->readers != 0) return false;
    l->owner = me;
    l->writeCount = 1;
    return true;
}

void AcquireWriteLock(ReaderWriterLockType* l) {
    Bucket& b = BucketOf(l);
    std::unique_lock<std::mutex> lock(b.mutex);
    if (TryWrite(l)) return;
    l->waitingWriters++;
    while (!TryWrite(l)) b.cond.wait(lock);
    l->waitingWriters--;
}
bool TryAcquireWriteLock(ReaderWriterLockType* l) { return RwOp(l, [&] { return TryWrite(l); }, false); }

void ReleaseWriteLock(ReaderWriterLockType* l) {
    {
        std::lock_guard<std::mutex> lock(BucketOf(l).mutex);
        if (l->owner == Me() && --l->writeCount == 0) {
            l->owner = 0;
            l->readers += l->ownerReaders;  // read locks taken while writing stay held
            l->ownerReaders = 0;
        }
    }
    BucketOf(l).cond.notify_all();
}

bool IsReadLockHeld(const ReaderWriterLockType* l) { return l->readers + l->ownerReaders > 0; }
bool IsWriteLockHeldByCurrentThread(const ReaderWriterLockType* l) { return l->owner == Me(); }
bool IsReaderWriterLockOwnerThread(const ReaderWriterLockType* l) { return l->owner == Me(); }

// ============================================================================ events
// Shared by LightEvent, Event and SystemEvent: signaled word + auto clear flag.

namespace {
void EvInit(uint32_t& signaled, uint32_t& autoClear, uint32_t& init, bool s, EventClearMode mode) {
    A(signaled).store(s ? 1u : 0u);
    autoClear = mode == EventClearMode_AutoClear;
    init = 1;
}
void EvSignal(uint32_t& signaled) {
    A(signaled).store(1);
    Signaled(&signaled);
}
bool EvTry(uint32_t& signaled, uint32_t autoClear) {
    if (autoClear) {
        uint32_t one = 1;
        return A(signaled).compare_exchange_strong(one, 0);
    }
    return A(signaled).load() != 0;
}
bool EvWait(uint32_t& signaled, uint32_t autoClear, const Clock::time_point* deadline) {
    return Park(&signaled, [&] { return EvTry(signaled, autoClear); }, deadline);
}
}  // namespace

void InitializeLightEvent(LightEventType* e, bool s, EventClearMode mode) { EvInit(e->signaled, e->autoClear, e->initialized, s, mode); }
void FinalizeLightEvent(LightEventType* e) { e->initialized = 0; }
void SignalLightEvent(LightEventType* e) { EvSignal(e->signaled); }
void WaitLightEvent(LightEventType* e) { EvWait(e->signaled, e->autoClear, nullptr); }
bool TryWaitLightEvent(LightEventType* e) { return EvTry(e->signaled, e->autoClear); }
bool TimedWaitLightEvent(LightEventType* e, TimeSpan timeout) {
    Clock::time_point d = Deadline(timeout);
    return EvWait(e->signaled, e->autoClear, &d);
}
void ClearLightEvent(LightEventType* e) { A(e->signaled).store(0); }

void InitializeEvent(EventType* e, bool s, EventClearMode mode) {
    std::memset(e, 0, sizeof(*e));
    EvInit(e->signaled, e->autoClear, e->initialized, s, mode);
}
void FinalizeEvent(EventType* e) { e->initialized = 0; }
void SignalEvent(EventType* e) { EvSignal(e->signaled); }
void WaitEvent(EventType* e) { EvWait(e->signaled, e->autoClear, nullptr); }
bool TryWaitEvent(EventType* e) { return EvTry(e->signaled, e->autoClear); }
bool TimedWaitEvent(EventType* e, TimeSpan timeout) {
    Clock::time_point d = Deadline(timeout);
    return EvWait(e->signaled, e->autoClear, &d);
}
void ClearEvent(EventType* e) { A(e->signaled).store(0); }

Result CreateSystemEvent(SystemEventType* e, EventClearMode mode, bool) {
    std::memset(e, 0, sizeof(*e));
    EvInit(e->signaled, e->autoClear, e->initialized, false, mode);
    return ResultSuccess();
}
void DestroySystemEvent(SystemEventType* e) { e->initialized = 0; }
void SignalSystemEvent(SystemEventType* e) { EvSignal(e->signaled); }
void WaitSystemEvent(SystemEventType* e) { EvWait(e->signaled, e->autoClear, nullptr); }
bool TryWaitSystemEvent(SystemEventType* e) { return EvTry(e->signaled, e->autoClear); }
bool TimedWaitSystemEvent(SystemEventType* e, TimeSpan timeout) {
    Clock::time_point d = Deadline(timeout);
    return EvWait(e->signaled, e->autoClear, &d);
}
void ClearSystemEvent(SystemEventType* e) { A(e->signaled).store(0); }

// ============================================================================ timer events
// Expiry is computed when someone looks: no timer thread.

namespace {
std::mutex gTimerMutex;

// Fires the timer if due; returns the next expiry (ns) or INT64_MAX when stopped.
int64_t TimerUpdate(TimerEventType* e) {
    std::lock_guard<std::mutex> lock(gTimerMutex);
    if (e->mode == 0) return INT64_MAX;
    int64_t now = NowNs();
    if (now >= e->nextNs) {
        A(e->signaled).store(1);
        if (e->mode == 2 && e->intervalNs > 0) {
            int64_t missed = (now - e->nextNs) / e->intervalNs + 1;
            e->nextNs += missed * e->intervalNs;
        } else {
            e->mode = 0;
            return INT64_MAX;
        }
    }
    return e->nextNs;
}

bool TimerWait(TimerEventType* e, const Clock::time_point* deadline) {
    for (;;) {
        int64_t next = TimerUpdate(e);
        if (EvTry(e->signaled, e->autoClear)) return true;
        Clock::time_point until = next == INT64_MAX ? Clock::time_point::max()
                                                    : Clock::time_point(std::chrono::nanoseconds(next));
        if (deadline && *deadline < until) until = *deadline;
        bool forever = until == Clock::time_point::max();
        Park(&e->signaled, [&] { return A(e->signaled).load() != 0 || (!forever && Clock::now() >= until); },
             forever ? nullptr : &until);
        if (deadline && Clock::now() >= *deadline) {
            TimerUpdate(e);
            return EvTry(e->signaled, e->autoClear);
        }
    }
}
}  // namespace

void InitializeTimerEvent(TimerEventType* e, EventClearMode mode) {
    std::memset(e, 0, sizeof(*e));
    e->autoClear = mode == EventClearMode_AutoClear;
    e->initialized = 1;
}
void FinalizeTimerEvent(TimerEventType* e) { e->initialized = 0; }
void StartOneShotTimerEvent(TimerEventType* e, TimeSpan first) {
    {
        std::lock_guard<std::mutex> lock(gTimerMutex);
        e->nextNs = NowNs() + first.nanoseconds;
        e->intervalNs = 0;
        e->mode = 1;
    }
    Signaled(&e->signaled);  // waiters recompute their deadline
}
void StartPeriodicTimerEvent(TimerEventType* e, TimeSpan first, TimeSpan interval) {
    {
        std::lock_guard<std::mutex> lock(gTimerMutex);
        e->nextNs = NowNs() + first.nanoseconds;
        e->intervalNs = interval.nanoseconds;
        e->mode = 2;
    }
    Signaled(&e->signaled);
}
void StopTimerEvent(TimerEventType* e) {
    std::lock_guard<std::mutex> lock(gTimerMutex);
    e->mode = 0;
}
void WaitTimerEvent(TimerEventType* e) { TimerWait(e, nullptr); }
bool TryWaitTimerEvent(TimerEventType* e) {
    TimerUpdate(e);
    return EvTry(e->signaled, e->autoClear);
}
bool TimedWaitTimerEvent(TimerEventType* e, TimeSpan timeout) {
    Clock::time_point d = Deadline(timeout);
    return TimerWait(e, &d);
}
void SignalTimerEvent(TimerEventType* e) { EvSignal(e->signaled); }
void ClearTimerEvent(TimerEventType* e) { A(e->signaled).store(0); }

// ============================================================================ semaphores

void InitializeSemaphore(SemaphoreType* s, int initialCount, int maxCount) {
    std::memset(s, 0, sizeof(*s));
    A(s->count).store(initialCount);
    s->max = maxCount;
    s->initialized = 1;
}
void FinalizeSemaphore(SemaphoreType* s) { s->initialized = 0; }

bool TryAcquireSemaphore(SemaphoreType* s) {
    int32_t c = A(s->count).load();
    while (c > 0)
        if (A(s->count).compare_exchange_weak(c, c - 1)) return true;
    return false;
}
void AcquireSemaphore(SemaphoreType* s) { Park(&s->count, [&] { return TryAcquireSemaphore(s); }); }
bool TimedAcquireSemaphore(SemaphoreType* s, TimeSpan timeout) {
    Clock::time_point d = Deadline(timeout);
    return Park(&s->count, [&] { return TryAcquireSemaphore(s); }, &d);
}
void ReleaseSemaphore(SemaphoreType* s, int count) {
    int32_t c = A(s->count).load();
    while (!A(s->count).compare_exchange_weak(c, std::min(c + count, s->max > 0 ? s->max : INT32_MAX))) {}
    Signaled(&s->count);
}
void ReleaseSemaphore(SemaphoreType* s) { ReleaseSemaphore(s, 1); }
int GetCurrentSemaphoreCount(const SemaphoreType* s) { return A(s->count).load(); }

// ============================================================================ threads

constexpr uint32_t kThreadMagic = 0x54485244;  // "THRD"

struct ThreadImpl {
    ThreadType* self = nullptr;
    void (*function)(void*) = nullptr;
    void* argument = nullptr;
    std::thread thread;
    uint64_t id = 0;
    uint32_t finished = 0;  // atomic
    bool started = false;
    bool adopted = false;  // a host thread the game did not create
    const char* namePointer = nullptr;
};

namespace {
thread_local ThreadType* tCurrent = nullptr;

// TLS
std::mutex gTlsMutex;
bool gTlsUsed[TlsSlotCountMax];
void (*gTlsDestructors[TlsSlotCountMax])(uintptr_t);
thread_local uintptr_t tTls[TlsSlotCountMax];

void RunTlsDestructors() {
    for (int round = 0; round < 4; round++) {
        bool any = false;
        for (int i = 0; i < TlsSlotCountMax; i++) {
            void (*dtor)(uintptr_t);
            {
                std::lock_guard<std::mutex> lock(gTlsMutex);
                dtor = gTlsUsed[i] ? gTlsDestructors[i] : nullptr;
            }
            uintptr_t v = tTls[i];
            if (dtor && v) {
                tTls[i] = 0;
                port::GameCall(dtor)(v);
                any = true;
            }
        }
        if (!any) break;
    }
}

void ThreadMain(ThreadImpl* impl) {
    tCurrent = impl->self;
    tToken = impl->id;
    port::GameCall(impl->function)(impl->argument);
    RunTlsDestructors();
    A(impl->finished).store(1);
    Signaled(&impl->finished);
}
}  // namespace

int CreateThread(ThreadType* thread, void (*function)(void*), void* argument, void*, size_t, int priority, int) {
    std::memset(thread, 0, sizeof(*thread));
    auto* impl = new ThreadImpl;
    impl->self = thread;
    impl->function = function;
    impl->argument = argument;
    impl->id = gNextThreadId.fetch_add(1);
    thread->impl = impl;
    thread->magic = kThreadMagic;
    thread->priority = priority;
    std::snprintf(thread->name, sizeof(thread->name), "Thread_%llu", (unsigned long long)impl->id);
    return 0;
}

int CreateThread(ThreadType* thread, void (*function)(void*), void* argument, void* stack, size_t stackSize, int priority) {
    return CreateThread(thread, function, argument, stack, stackSize, priority, IdealCoreUseDefault);
}

void StartThread(ThreadType* thread) {
    ThreadImpl* impl = thread->impl;
    if (!impl || impl->started) return;
    impl->started = true;
    impl->thread = std::thread(ThreadMain, impl);
}

void WaitThread(ThreadType* thread) {
    ThreadImpl* impl = thread->impl;
    if (!impl || !impl->started) return;
    Park(&impl->finished, [&] { return A(impl->finished).load() != 0; });
}

bool TryWaitThread(ThreadType* thread) {
    ThreadImpl* impl = thread->impl;
    return impl && impl->started && A(impl->finished).load() != 0;
}

void DestroyThread(ThreadType* thread) {
    ThreadImpl* impl = thread->impl;
    if (!impl) return;
    if (impl->thread.joinable()) impl->thread.join();
    delete impl;
    thread->impl = nullptr;
    thread->magic = 0;
}

ThreadType* GetCurrentThread() {
    if (!tCurrent) {
        // the main thread or another host thread: adopt it (kept for the thread's lifetime)
        auto* t = new ThreadType();
        auto* impl = new ThreadImpl;
        impl->self = t;
        impl->id = Me();
        impl->started = true;
        impl->adopted = true;
        t->impl = impl;
        t->magic = kThreadMagic;
        t->priority = DefaultThreadPriority;
        std::snprintf(t->name, sizeof(t->name), "%s", impl->id == 1 ? "MainThread" : "HostThread");
        tCurrent = t;
    }
    return tCurrent;
}

void SetThreadName(ThreadType* thread, const char* name) {
    std::snprintf(thread->name, sizeof(thread->name), "%s", name ? name : "");
    if (thread->impl) thread->impl->namePointer = nullptr;
}
void SetThreadNamePointer(ThreadType* thread, const char* name) {
    if (thread->impl) thread->impl->namePointer = name;
}
const char* GetThreadNamePointer(const ThreadType* thread) {
    return (thread->impl && thread->impl->namePointer) ? thread->impl->namePointer : thread->name;
}

// Priorities are kept for the game's queries; the host scheduler does not use them.
void ChangeThreadPriority(ThreadType* thread, int priority) { thread->priority = priority; }
int GetThreadPriority(const ThreadType* thread) { return thread->priority; }
int GetThreadCurrentPriority(const ThreadType* thread) { return thread->priority; }
void SetThreadCoreMask(ThreadType*, int, uint64_t) {}
int GetCurrentCoreNumber() { return (int)(Me() % 3); }
uint64_t GetThreadId(const ThreadType* thread) { return thread->impl ? thread->impl->id : 0; }

void YieldThread() { std::this_thread::yield(); }
void SleepThread(TimeSpan time) {
    if (time.nanoseconds <= 0) std::this_thread::yield();
    else std::this_thread::sleep_for(std::chrono::nanoseconds(time.nanoseconds));
}

// ============================================================================ TLS

int AllocateTlsSlot(TlsSlot* slot, void (*destructor)(uintptr_t)) {
    std::lock_guard<std::mutex> lock(gTlsMutex);
    for (int i = 0; i < TlsSlotCountMax; i++) {
        if (gTlsUsed[i]) continue;
        gTlsUsed[i] = true;
        gTlsDestructors[i] = destructor;
        slot->index = (uint32_t)i;
        return 0;
    }
    return (int)MakeResult(3, 9).mValue;  // out of resource
}
void FreeTlsSlot(TlsSlot slot) {
    std::lock_guard<std::mutex> lock(gTlsMutex);
    if (slot.index < TlsSlotCountMax) gTlsUsed[slot.index] = false;
}
uintptr_t GetTlsValue(TlsSlot slot) { return slot.index < TlsSlotCountMax ? tTls[slot.index] : 0; }
void SetTlsValue(TlsSlot slot, uintptr_t value) {
    if (slot.index < TlsSlotCountMax) tTls[slot.index] = value;
}

// ============================================================================ multi wait

namespace {
enum HolderKind : uint32_t { kNone, kEvent, kSystemEvent, kTimer, kSemaphore, kThread, kLightEvent };

// Signaled state without consuming it (SDK: WaitAny leaves auto-clear events set)
bool HolderSignaled(MultiWaitHolderType* h, int64_t* nextTimer) {
    switch (h->kind) {
    case kEvent: return A(static_cast<EventType*>(h->object)->signaled).load() != 0;
    case kSystemEvent: return A(static_cast<SystemEventType*>(h->object)->signaled).load() != 0;
    case kLightEvent: return A(static_cast<LightEventType*>(h->object)->signaled).load() != 0;
    case kTimer: {
        auto* t = static_cast<TimerEventType*>(h->object);
        *nextTimer = std::min(*nextTimer, TimerUpdate(t));
        return A(t->signaled).load() != 0;
    }
    case kSemaphore: return A(static_cast<SemaphoreType*>(h->object)->count).load() > 0;
    case kThread: {
        ThreadImpl* impl = static_cast<ThreadType*>(h->object)->impl;
        return impl && A(impl->finished).load() != 0;
    }
    default: return false;
    }
}

MultiWaitHolderType* Poll(MultiWaitType* mw, int64_t* nextTimer) {
    for (MultiWaitHolderType* h = mw->head; h; h = h->next)
        if (HolderSignaled(h, nextTimer)) return h;
    return nullptr;
}

MultiWaitHolderType* WaitAnyUntil(MultiWaitType* mw, const Clock::time_point* deadline) {
    for (;;) {
        uint32_t epoch = A(gEpoch).load();
        int64_t nextTimer = INT64_MAX;
        if (MultiWaitHolderType* h = Poll(mw, &nextTimer)) return h;
        Clock::time_point until = deadline ? *deadline : Clock::time_point::max();
        if (nextTimer != INT64_MAX) until = std::min(until, Clock::time_point(std::chrono::nanoseconds(nextTimer)));
        bool forever = until == Clock::time_point::max();
        Park(&gEpoch, [&] { return A(gEpoch).load() != epoch || (!forever && Clock::now() >= until); },
             forever ? nullptr : &until);
        if (deadline && Clock::now() >= *deadline) {
            int64_t ignored = INT64_MAX;
            return Poll(mw, &ignored);
        }
    }
}

void HolderInit(MultiWaitHolderType* h, uint32_t kind, void* object) {
    std::memset(h, 0, sizeof(*h));
    h->kind = kind;
    h->object = object;
}
}  // namespace

void InitializeMultiWait(MultiWaitType* mw) { std::memset(mw, 0, sizeof(*mw)); }
void FinalizeMultiWait(MultiWaitType* mw) { mw->head = nullptr; }
void InitializeMultiWaitHolder(MultiWaitHolderType* h, EventType* e) { HolderInit(h, kEvent, e); }
void InitializeMultiWaitHolder(MultiWaitHolderType* h, SystemEventType* e) { HolderInit(h, kSystemEvent, e); }
void InitializeMultiWaitHolder(MultiWaitHolderType* h, TimerEventType* e) { HolderInit(h, kTimer, e); }
void InitializeMultiWaitHolder(MultiWaitHolderType* h, SemaphoreType* s) { HolderInit(h, kSemaphore, s); }
void InitializeMultiWaitHolder(MultiWaitHolderType* h, ThreadType* t) { HolderInit(h, kThread, t); }
void FinalizeMultiWaitHolder(MultiWaitHolderType* h) { h->kind = kNone; }

void LinkMultiWaitHolder(MultiWaitType* mw, MultiWaitHolderType* h) {
    // appended: WaitAny reports the first signaled holder in link order
    h->next = nullptr;
    h->owner = mw;
    MultiWaitHolderType** p = &mw->head;
    while (*p) p = &(*p)->next;
    *p = h;
}
void UnlinkMultiWaitHolder(MultiWaitHolderType* h) {
    if (!h->owner) return;
    for (MultiWaitHolderType** p = &h->owner->head; *p; p = &(*p)->next)
        if (*p == h) {
            *p = h->next;
            break;
        }
    h->owner = nullptr;
    h->next = nullptr;
}
void UnlinkAllMultiWaitHolder(MultiWaitType* mw) {
    for (MultiWaitHolderType* h = mw->head; h;) {
        MultiWaitHolderType* next = h->next;
        h->owner = nullptr;
        h->next = nullptr;
        h = next;
    }
    mw->head = nullptr;
}
void SetMultiWaitHolderUserData(MultiWaitHolderType* h, uintptr_t data) { h->userData = data; }
uintptr_t GetMultiWaitHolderUserData(const MultiWaitHolderType* h) { return h->userData; }
MultiWaitHolderType* WaitAny(MultiWaitType* mw) { return WaitAnyUntil(mw, nullptr); }
MultiWaitHolderType* TryWaitAny(MultiWaitType* mw) {
    int64_t ignored = INT64_MAX;
    return Poll(mw, &ignored);
}
MultiWaitHolderType* TimedWaitAny(MultiWaitType* mw, TimeSpan timeout) {
    Clock::time_point d = Deadline(timeout);
    return WaitAnyUntil(mw, &d);
}

// ============================================================================ memory

// The game's allocators index their blocks by (address - first block) >> 20 (a byte per MB), like
// the Switch's heap, which is one contiguous range: every block comes from one reserved range here
// too (address space only; pages are committed on use and released on free).
namespace {
constexpr size_t kHeapReserve = 0x200000000;  // 8 GB: the most nninitStartup ever asks for
size_t gHeapSize = 0;
std::atomic<size_t> gHeapUsed{0};
std::mutex gHeapMutex;
uint8_t* gHeapBase = nullptr;
std::vector<bool> gHeapUnits;  // MemoryBlockUnitSize each, true = in use

bool ReserveHeap() {
    if (gHeapBase) return true;
    const size_t bytes = kHeapReserve + MemoryBlockUnitSize;  // room to align the start to a unit
#ifdef _WIN32
    void* p = VirtualAlloc(nullptr, bytes, MEM_RESERVE, PAGE_NOACCESS);
    if (!p) return false;
#else
    void* p = mmap(nullptr, bytes, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
    if (p == MAP_FAILED) return false;
#endif
    gHeapBase = (uint8_t*)(((uintptr_t)p + MemoryBlockUnitSize - 1) & ~(uintptr_t)(MemoryBlockUnitSize - 1));
    gHeapUnits.assign(kHeapReserve / MemoryBlockUnitSize, false);
    return true;
}
}  // namespace

// The game probes for the largest size that succeeds (nninitStartup, up to 8 GB) and then allocates all of
// it, so there has to be an end like on the console.
constexpr size_t kMaxHeapSize = 0x100000000;  // 4 GB

Result SetMemoryHeapSize(size_t size) {
    if (size % MemoryBlockUnitSize) return MakeResult(3, 504);
    if (size > kMaxHeapSize) return MakeResult(3, 9);
    gHeapSize = size;
    return ResultSuccess();
}

Result AllocateMemoryBlock(uintptr_t* address, size_t size) {
    if (size == 0 || size % MemoryBlockUnitSize) return MakeResult(3, 504);
    if (gHeapSize && gHeapUsed.load() + size > gHeapSize) return MakeResult(3, 9);
    std::lock_guard<std::mutex> lock(gHeapMutex);
    if (!ReserveHeap()) return MakeResult(3, 9);
    const size_t units = size / MemoryBlockUnitSize;
    for (size_t i = 0, run = 0; i < gHeapUnits.size(); i++) {  // first fit
        run = gHeapUnits[i] ? 0 : run + 1;
        if (run < units) continue;
        const size_t start = i + 1 - units;
        uint8_t* p = gHeapBase + start * MemoryBlockUnitSize;
#ifdef _WIN32
        if (!VirtualAlloc(p, size, MEM_COMMIT, PAGE_READWRITE)) return MakeResult(3, 9);
#endif
        for (size_t k = start; k <= i; k++) gHeapUnits[k] = true;
        gHeapUsed += size;
        *address = (uintptr_t)p;
        return ResultSuccess();
    }
    return MakeResult(3, 9);
}

void FreeMemoryBlock(uintptr_t address, size_t size) {
    if (!address || !gHeapBase) return;
    std::lock_guard<std::mutex> lock(gHeapMutex);
    const size_t start = (address - (uintptr_t)gHeapBase) / MemoryBlockUnitSize, units = size / MemoryBlockUnitSize;
    if (address < (uintptr_t)gHeapBase || start + units > gHeapUnits.size()) return;
#ifdef _WIN32
    VirtualFree((void*)address, size, MEM_DECOMMIT);
#else
    madvise((void*)address, size, MADV_DONTNEED);  // zero pages when touched again
#endif
    for (size_t k = start; k < start + units; k++) gHeapUnits[k] = false;
    gHeapUsed -= size;
}

// ============================================================================ process

namespace {
int gArgc = 0;
char** gArgv = nullptr;
}  // namespace

int GetHostArgc() { return gArgc; }
char** GetHostArgv() { return gArgv; }
void SetHostArgs(int argc, char** argv) {
    gArgc = argc;
    gArgv = argv;
}
void SetDyingMessageRegion(uintptr_t, size_t) {}

void GenerateRandomBytes(void* buffer, size_t size) {
    static std::mutex m;
    static std::random_device rd;
    std::lock_guard<std::mutex> lock(m);
    auto* p = static_cast<uint8_t*>(buffer);
    for (size_t i = 0; i < size; i++) p[i] = (uint8_t)rd();
}

}  // namespace nn::os

// the reserved range of the game heap (frame capture, port/src/nvn/Capture.cpp)
namespace port::nvn {
void GameHeapRange(uint8_t** base, size_t* size) {
    std::lock_guard<std::mutex> lock(nn::os::gHeapMutex);
    *base = nn::os::gHeapBase;
    *size = nn::os::gHeapBase ? nn::os::kHeapReserve : 0;
}
}  // namespace port::nvn

void port::pause::HoldTicks(bool on) { nn::os::gTicks.Hold(on, nn::os::RawTick); }
