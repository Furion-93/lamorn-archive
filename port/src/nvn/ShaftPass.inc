// "Light Shafts" of the PC settings: the sun of Sol Valley shines past rocks and through gates (launcher/Weather.cpp). Part of NvnGl.cpp, inside gl.
// Each pixel gathers the sky along the way to the sun: where rocks stand in that way, the air before it stays darker. Drawn over the finished
// picture of the world, before the displays. Where the sun is comes with the command, the sky from the depth of the world.
void Shafts(GpuState& g, const ShaftsCmd& c) {
    // the sky, brighter the nearer it is to the sun
    static const char* const kSky = R"(#version 450
layout(binding = 0) uniform sampler2D depths;
layout(location = 1) uniform float partX; layout(location = 2) uniform float partY;
layout(location = 3) uniform float sunX; layout(location = 4) uniform float sunY; layout(location = 5) uniform float wide;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec2 size = vec2(textureSize(depths, 0)), at = pos * vec2(partX, partY) * size;
    float open = 0.0;
    for (int i = 0; i < 4; i++) {  // the target is coarser than the depth
        ivec2 p = clamp(ivec2(at + vec2(i & 1, i >> 1) * 2.0 - 1.0), ivec2(0), ivec2(size) - 1);
        open += texelFetch(depths, p, 0).r > 0.999999 ? 0.25 : 0.0;
    }
    vec2 d = (pos - vec2(sunX, sunY)) * vec2(wide, 1.0);
    vec2 border = smoothstep(vec2(0.0), vec2(0.06), pos) * smoothstep(vec2(0.0), vec2(0.06), 1.0 - pos);  // no jump when something leaves the picture
    color = vec4(open * exp(-dot(d, d) * 2.2) * mix(0.4, 1.0, border.x * border.y));
})";
    // twelve steps towards the sun; the second time within one step of the first
    static const char* const kGather = R"(#version 450
layout(binding = 0) uniform sampler2D light;
layout(location = 1) uniform float sunX; layout(location = 2) uniform float sunY; layout(location = 3) uniform float reach; layout(location = 4) uniform float fade;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec2 way = (vec2(sunX, sunY) - pos) * reach / 12.0;
    float sum = 0.0, all = 0.0, w = 1.0;
    for (int i = 0; i < 12; i++) {
        vec2 p = pos + way * (float(i) + 0.5);
        all += w;
        if (p.x >= 0.0 && p.y >= 0.0 && p.x <= 1.0 && p.y <= 1.0) sum += w * textureLod(light, p, 0).r;
        w *= fade;
    }
    color = vec4(sum / all);
})";
    static const char* const kShow = R"(#version 450
layout(binding = 0) uniform sampler2D light;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform float partX; layout(location = 2) uniform float partY;
layout(location = 3) uniform float depthA; layout(location = 4) uniform float depthB; layout(location = 5) uniform float strength;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    float d = texelFetch(depths, ivec2(pos * vec2(partX, partY) * vec2(textureSize(depths, 0))), 0).r;
    float air = 0.15;  // the arm cannon
    if (d >= 0.0469) {
        float far = d > 0.999999 ? 1000.0 : depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
        air = 1.0 - 0.75 * exp(-far / 12.0);  // little light is scattered before what is near
        if (d > 0.999999) air = 0.6;          // the sky is bright already
    }
    float l = textureLod(light, pos, 0).r * air * strength;
    l += (fract(sin(dot(gl_FragCoord.xy, vec2(12.9898, 78.233))) * 43758.5453) - 0.5) / 255.0 * step(0.002, l);  // no bands
    color = vec4(clamp(l * vec3(1.0, 0.80, 0.58), 0.0, 1.0), 0.0);
})";
    static GLuint sky = 0, gather = 0, show = 0;
    static bool failed = false;
    static PassTarget a, b;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    const int percent = port::settings::Value(port::settings::LightShafts);
    if (!percent || c.strength <= 0.0f || failed || !Ensure() || ScreenSkipped(g)) return;
    const GLuint fbo = BindTargets(g);
    GlTexture* const t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    const SceneDepth& s = gSceneDepth;
    const bool own = g.targets.depth.texture != nullptr;
    const GLuint depth = own ? s.scene : s.now;
    const float* const part = own ? s.scenePart : s.part;
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || !(g.viewportsSet & 1) || !depth || !glf.IsTexture(depth)) {
        port::LogOnce("shafts", "gl: no picture for the light shafts");
        return;
    }
    const float* const v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    const char* const problem = "Light Shafts has no effect";
    if (!sky && !((sky = PassProgram(kSky, problem)) && (gather = PassProgram(kGather, problem)) && (show = PassProgram(kShow, problem)))) return failed = true, (void)0;
    const int h = std::min(r.h / 2, 540), w = r.w * h / r.h;
    if (!Prepare(a, GL_R16F, w, h) || !Prepare(b, GL_R16F, w, h)) return failed = true, (void)0;
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);
    const auto values = [](GLuint program, std::initializer_list<float> list) {
        int at = 1;
        for (float f : list) glf.ProgramUniform1f(program, at++, f);
    };
    const float x = c.x * 0.5f + 0.5f, y = c.y * 0.5f + 0.5f;
    values(sky, {part[0], part[1], x, y, (float)r.w / (float)r.h});
    PassInto(a, sky, depth, 0, {});
    values(gather, {x, y, 0.9f, 0.93f});
    PassInto(b, gather, a.texture, 0, {});
    values(gather, {x, y, 0.9f / 12.0f, 1.0f});
    PassInto(a, gather, b.texture, 0, {});
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo);
    glf.Enablei(GL_BLEND, 0);
    glf.BlendEquationSeparatei(0, GL_FUNC_ADD, GL_FUNC_ADD);
    glf.BlendFuncSeparatei(0, GL_ONE, GL_ONE_MINUS_SRC_COLOR, GL_ZERO, GL_ONE);  // over white nothing gets brighter
    values(show, {part[0], part[1], c.depthA, c.depthB, c.strength * (float)percent * 0.01f});
    glf.ProgramUniform1i(show, 0, 0);
    PassDraw(show, a.texture, r, depth);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
