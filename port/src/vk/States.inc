// Part of VkDraw.cpp: which states every program was drawn with, kept in vkstates.bin beside the pipeline cache. The driver knows
// every pipeline from its cache, but making one takes the drawing thread 0.2 to 2 ms, and behind a door there are up to a
// hundred at once. So threads make them when the game sets up the room's programs, before anything of it is drawn. What nobody
// knew is made by the drawing thread for QuickMs per picture; more of them come from threads, those draws one picture later.
constexpr size_t kStatesPerProgram = 24;
double QuickMs() {  // MP4_VKQUICKMS=0: all of them from threads (tests)
    static const double ms = [] {
        const char* v = std::getenv("MP4_VKQUICKMS");
        return v && *v ? std::atof(v) : 2.0;
    }();
    return ms;
}
struct KnownStates {
    std::mutex mutex;
    std::unordered_map<uint64_t, std::vector<PipelineKey>> of;  // by Program::name, the oldest first
    bool changed = false;
};
KnownStates gKnown;
std::atomic<uint64_t> gStatesTaken{0};
uint64_t gStatesLate = 0, gStatesNew = 0;  // known but not made in time; not known
double gQuickMs = 0;  // in this picture

struct StatesHeader {
    uint32_t magic, keySize, vendor, device, clampState, pad;
};
StatesHeader HeaderNow() {  // formats and features are a card's own
    return {0x31545356, (uint32_t)sizeof(PipelineKey), gDev.props.vendorID, gDev.props.deviceID, gDev.clampState, 0};
}

bool Remembers() {
    static const bool on = [] {
        const char* v = std::getenv("MP4_VKSTATES");
        return !v || std::strcmp(v, "0") != 0;
    }();
    return on && gDev.cacheControl;
}

void Remember(const Program& prog, const PipelineKey& k) {
    if (!prog.name || !Remembers()) return;
    std::lock_guard<std::mutex> lock(gKnown.mutex);
    auto& all = gKnown.of[prog.name];
    const auto same = [&](const PipelineKey& o) { return !std::memcmp(&o, &k, sizeof(k)); };
    if (std::any_of(all.begin(), all.end(), same)) return;
    if (all.size() >= kStatesPerProgram) all.erase(all.begin());
    all.push_back(k);
    gStatesNew++;
    gKnown.changed = true;
}

std::shared_ptr<Line> Ahead(Program& prog, const PipelineKey& k) {
    auto& l = prog.ahead[k];
    l = std::make_shared<Line>();
    return l;
}

// On a thread. A null line: the driver would have to compile, the draw goes its usual way
void MakeQuick(const Program& prog, const PipelineKey& k, Line& l) {
    int waits = Line::kWaits;
    if (!l.state.compare_exchange_strong(waits, Line::kRuns)) return;
    l.line = MakePipeline(prog, k, true);
    l.state = Line::kDone;
    l.state.notify_all();
}

// The first draw with a state: is its pipeline made already?
enum class Made { No, Yes, Late, MustCompile };  // Late: a thread has it, the draw may be left out until then
Made TakeAhead(Program& prog, const PipelineKey& k, Line& to, bool wait) {
    const auto it = prog.ahead.find(k);
    if (it == prog.ahead.end()) return Made::No;
    const std::shared_ptr<Line> l = it->second;
    int state = l->state;
    if (!wait && state != Line::kDone && gQuickMs >= QuickMs()) {
        gMissing.push_back(l);
        return Made::Late;
    }
    // Not there in time: the draw makes it itself. It never waits for a thread that is at it, those have a low priority and may
    // stand still while all cores work; what that one makes then goes with the program
    if (state == Line::kWaits && l->state.compare_exchange_strong(state, Line::kDone)) {
        gStatesLate++;
        prog.ahead.erase(it);
        return Made::No;
    }
    if (state == Line::kRuns) return gStatesLate++, Made::No;
    const VkPipeline line = std::exchange(l->line, VK_NULL_HANDLE);
    prog.ahead.erase(it);
    if (!line) return Made::MustCompile;
    gStatesTaken++;
    to.line = line, to.state = Line::kDone;
    return Made::Yes;
}

bool QuickSpent() { return Remembers() && gQuickMs >= QuickMs(); }
struct QuickTimer {
    std::chrono::steady_clock::time_point start = std::chrono::steady_clock::now();
    ~QuickTimer() { gQuickMs += std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count(); }
};

std::string StatesFile() { return port::Utf8Path(port::HostPath(port::GetConfig().shaderCachePath) / "vkstates.dat"); }
