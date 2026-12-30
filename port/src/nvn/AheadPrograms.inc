// Part of NvnGl.cpp. Programs of a list, compiled before the game asks for them (port/ShadersAhead.h), so that the first play of a level does
// not wait for the driver. They take the way of the background links and end in gShared and the binary cache, where the game's own program
// objects find them. LinkJob::ahead keeps them behind all other jobs (QueueLink); when the game asks for one it is a job like any other.
// MP4_SHADERS_AHEAD=0: off, 1: also with a software renderer (its programs are machine code in this process: no by itself).
// MP4_SHADER_LIST=<file> writes such a list: what the draws of this run ask for (Vulkan only, gl::Announce) and what else the game sets.
struct AheadProgram {
    std::unique_ptr<ProgramImpl> impl;
    uint64_t variant, intTextures;
    uint32_t raster;
};
struct AheadList {
    std::mutex mutex;
    std::condition_variable changed;
    std::deque<AheadProgram> queue;
    int state = 0;  // 0 the renderer does not run yet, 1 runs and takes programs, -1 not, or it has ended
    std::string driver;
    std::string mark;  // file that says that the list is done
    ahead::Progress now;
    bool asked = false, ended = false, cancelled = false;  // Open or Begin, End, Cancel
    std::chrono::steady_clock::time_point since;
};
AheadList& gAheadList = *new AheadList;  // never destroyed: the thread that adds may outlive main
constexpr size_t kAheadQueue = 64;
constexpr int kAheadCompiles = 64;
constexpr int kAheadInPlay = 2;  // open jobs then: the driver's work must not take the game's cores

void AheadFinished(bool compiled) {  // GL thread
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    ahead::Progress& p = gAheadList.now;
    p.done++, p.compiled += compiled, p.plannedDone++, p.plannedCompiled += compiled, p.waitsDone++, p.waitsCompiled += compiled;
}

// gInputsOf from one start to the next: without it Prewarm links a program that a list has made before with other inputs, which no draw uses
std::filesystem::path InputsFile() { return port::HostPath(port::GetConfig().shaderCachePath) / "vertexinputs.txt"; }
size_t gInputsStored = 0;
void LoadInputs() {
    std::ifstream in(InputsFile());
    uint64_t shader, variant;
    while (in >> std::hex >> shader >> variant) gInputsOf.try_emplace(shader, variant);
    gInputsStored = gInputsOf.size();
}
void StoreInputs() {
    if (gInputsOf.size() == gInputsStored || ProgramCacheDir().empty()) return;
    std::ofstream out(InputsFile());
    for (const auto& [shader, variant] : gInputsOf) out << std::hex << shader << " " << variant << "\n";
    gInputsStored = gInputsOf.size();
}

void TakeAhead() {  // GL thread, once per present
    AheadList& a = gAheadList;
    if (a.state == 0) {
        {
            std::lock_guard<std::mutex> lock(a.mutex);
            if (!a.asked) return;
        }
        const int set = EnvInt("MP4_SHADERS_AHEAD", -1);
        const bool on = (set > 0 || (set && gMode == Mode::Sdl && !gSoftwareRenderer)) && gPrewarmOn != 0 && !ProgramCacheDir().empty() && LinksInBackground();
        std::string driver;
        for (GLenum e : {GL_VENDOR, GL_RENDERER, GL_VERSION})
            if (const char* s = (const char*)glf.GetString(e)) driver += std::string(s) + "\n";
        if (on) LoadInputs();
        std::lock_guard<std::mutex> lock(a.mutex);
        a.driver = driver, a.state = on ? 1 : -1;
        a.changed.notify_all();
    }
    if (a.state < 0) return;
    const auto start = std::chrono::steady_clock::now();
    bool loading = LoadingScreen(), little;
    {
        std::lock_guard<std::mutex> lock(a.mutex);
        loading |= a.now.waits > 0;
        little = a.now.inPlay && !loading;
    }
    const bool limit = PrewarmMs() > 0 && !loading;
    for (;;) {
        AheadProgram p;
        {
            std::lock_guard<std::mutex> lock(a.mutex);
            // the driver compiles after the link: no more than it keeps up with, else the list would be done long before the work is
            if (gVulkan && vk::CompilesOpen() >= (little ? kAheadInPlay : kAheadCompiles)) break;
            if (a.queue.empty() || gAheadOpen >= (little ? kAheadInPlay : (int)kLinksAtOnce * 2)) break;
            p = std::move(a.queue.front());
            a.queue.pop_front();
            a.changed.notify_all();
        }
        gInputsOf.try_emplace(StagesHash(p.impl.get()), p.variant), gInputsOf.try_emplace(VertexShaderHash(p.impl.get()), (uint32_t)p.variant);
        gLinkingAhead = true, gAheadRaster = p.raster;
        GlProgram* made = Link(p.impl.get(), p.variant, p.intTextures, true);
        gLinkingAhead = false;
        if (made) {
            made->job->rasters |= 1u << (p.raster & 31);
            delete made;  // the job goes on
        } else {
            AheadFinished(false);  // the game was first, or it was in the cache
        }
        if (little) break;
        if (limit && std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count() >= PrewarmMs()) break;
    }
    std::lock_guard<std::mutex> lock(a.mutex);
    if (!a.now.active || !a.ended || !a.queue.empty() || gAheadOpen || (gVulkan && !little && !a.cancelled && vk::CompilesOpen())) return;
    a.now.active = false;
    a.changed.notify_all();
    port::Log("gl: %d programs of the list prepared in %.1f s, %d of them compiled, %d did not fit%s", a.now.done,
              std::chrono::duration<double>(std::chrono::steady_clock::now() - a.since).count(), a.now.compiled, a.now.wrong,
              a.cancelled ? "; the rest later" : "");
    StoreInputs();
    if (!a.now.wrong && !a.cancelled) std::ofstream(port::HostPath(a.mark)) << a.now.done << "\n";
}

void StopAhead() {
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    gAheadList.state = gAheadList.asked ? -1 : 0;
    gAheadList.queue.clear();
    gAheadList.now.planned = gAheadList.now.plannedDone = 0;  // no message stays
    gAheadList.changed.notify_all();
}

// ---- MP4_SHADER_LIST ----
std::string ListedStages(const ProgramImpl* impl) {
    std::string s;
    for (uint64_t h : impl->hashes) {
        char text[20];
        std::snprintf(text, sizeof(text), " %016llx", (unsigned long long)h);
        s += text;
    }
    return s;
}
void ListProgram(const ProgramImpl* impl, const gl::ComingProgram* drawn) {  // any thread
    static const char* const file = std::getenv("MP4_SHADER_LIST");
    if (!file || !*file || impl->hashes.empty() || impl->hashes.size() != impl->stages.size()) return;
    static std::mutex mutex;
    static std::set<std::string> seen;
    char how[80] = "set";
    if (drawn) std::snprintf(how, sizeof(how), "drawn %llx %llx %x", (unsigned long long)drawn->variant, (unsigned long long)drawn->intTextures, drawn->raster);
    const std::string line = how + ListedStages(impl);
    std::lock_guard<std::mutex> lock(mutex);
    if (seen.insert(line).second) std::ofstream(port::HostPath(file), std::ios::app) << line << "\n";
}
