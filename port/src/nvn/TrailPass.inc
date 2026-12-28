// The trail of light behind the bike, and the gates of the challenges (port/BikeTune.h, port/Challenges.h, launcher/Weather.cpp) over the picture of the world. Part of NvnGl.cpp, inside gl.
// A band through the points that turns its broad side to the eye; what is in front of it in the depth of the world hides it.
void Trail(GpuState& g, const TrailCmd& c) {
    static const char* const kVertex = R"(#version 450
layout(binding = 2) uniform sampler2D points;  // x: at.x, at.y, at.z, left; y: the point
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 13) uniform float count; layout(location = 23) uniform float wide;
layout(location = 0) out vec3 band;  // -1..1 across, how much is left, meters from the eye
vec4 Point(int i) {
    i = clamp(i, 0, int(count) - 1);
    return vec4(texelFetch(points, ivec2(0, i), 0).r, texelFetch(points, ivec2(1, i), 0).r, texelFetch(points, ivec2(2, i), 0).r, texelFetch(points, ivec2(3, i), 0).r);
}
void main() {
    const ivec2 corners[6] = ivec2[](ivec2(0, 0), ivec2(0, 1), ivec2(1, 0), ivec2(1, 0), ivec2(0, 1), ivec2(1, 1));
    ivec2 corner = corners[gl_VertexID % 6];
    int i = gl_VertexID / 6 + corner.x;
    vec4 p = Point(i);
    vec3 to = p.xyz - vec3(ex, ey, ez), side = cross(Point(i + 1).xyz - Point(i - 1).xyz, to);
    float across = float(corner.y * 2 - 1);
    to += side / max(length(side), 1e-4) * across * (0.16 + 0.14 * p.w) * wide;
    vec3 right = vec3(rx, ry, rz), up = vec3(ux, uy, uz);  // as long as half the picture at distance 1
    float w = -dot(to, vec3(bx, by, bz));
    gl_Position = vec4(dot(to, right) / dot(right, right), dot(to, up) / dot(up, up), 0.0, w);
    band = vec3(across, p.w, w);
})";
    static const char* const kFragment = R"(#version 450
layout(binding = 1) uniform sampler2D depths;
layout(location = 14) uniform float depthA; layout(location = 15) uniform float depthB;
layout(location = 16) uniform float scaleX; layout(location = 17) uniform float scaleY;  // from the pixel to the place in depths
layout(location = 18) uniform float fromX; layout(location = 19) uniform float fromY;
layout(location = 20) uniform float red; layout(location = 21) uniform float green; layout(location = 22) uniform float blue;
layout(location = 0) in vec3 band;
layout(location = 0) out vec4 color;
void main() {
    float d = textureLod(depths, (gl_FragCoord.xy - vec2(fromX, fromY)) * vec2(scaleX, scaleY), 0).r;
    float dist = d < 0.0469 ? 0.0 : d > 0.999999 ? 20000.0 : depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0);
    float hidden = clamp((dist - band.z) * 4.0 + 1.0, 0.0, 1.0), near = smoothstep(0.6, 2.5, band.z);
    float x = band.x * band.x, soft = exp(-3.5 * x) * (1.0 - x), core = exp(-40.0 * x);
    float much = hidden * near * band.y * band.y * (3.0 - 2.0 * band.y);
    color = vec4(clamp((vec3(red, green, blue) * soft * 0.9 + core * 0.45) * much, 0.0, 1.0), 0.0);
})";
    static GLuint program = 0, points = 0, nearest = 0, vao = 0;
    static bool failed = false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || c.count < 2 || c.count > biketune::kTrail || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    GlTexture* t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    const SceneDepth& s = gSceneDepth;
    const bool own = g.targets.depth.texture != nullptr;  // as in WeatherPass.inc
    const GLuint depth = own ? s.scene : s.now;
    const float* const part = own ? s.scenePart : s.part;
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !(g.viewportsSet & 1) || !depth || !glf.IsTexture(depth)) {
        port::LogOnce("trail", "gl: no picture for the trail of light");
        return;
    }
    const float* v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if (!program && !(program = PassProgram(kFragment, "no trail of light", kVertex))) return failed = true, (void)0;
    InvalidateState();
    PassState();
    if (!points) {
        glf.CreateVertexArrays(1, &vao);
        glf.CreateTextures(GL_TEXTURE_2D, 1, &points);
        glf.TextureStorage2D(points, 1, GL_R32F, 4, biketune::kTrail);
        glf.CreateSamplers(1, &nearest);
        glf.SamplerParameteri(nearest, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glf.SamplerParameteri(nearest, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glf.SamplerParameteri(nearest, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glf.SamplerParameteri(nearest, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    }
    glf.PixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    glf.TextureSubImage2D(points, 0, 0, 0, 4, c.count, GL_RED, GL_FLOAT, c.points);
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);
    glf.ColorMaski(0, GL_TRUE, GL_TRUE, GL_TRUE, GL_FALSE);
    glf.Enable(GL_BLEND);
    glf.BlendFuncSeparatei(0, GL_ONE, GL_ONE_MINUS_SRC_COLOR, GL_ZERO, GL_ONE);
    glf.BlendEquationSeparatei(0, GL_FUNC_ADD, GL_FUNC_ADD);
    const auto& e = c.view;
    const float values[] = {e.right[0], e.right[1], e.right[2], e.up[0], e.up[1], e.up[2], e.back[0], e.back[1], e.back[2], e.eye[0], e.eye[1], e.eye[2], (float)c.count,
                            e.depthA, e.depthB, part[0] / (float)r.w, part[1] / (float)r.h, (float)r.x, (float)r.y, c.rgb[0], c.rgb[1], c.rgb[2], c.wide};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    glf.BindTextureUnit(1, depth);
    glf.BindSampler(1, nearest);
    glf.BindTextureUnit(2, points);
    glf.BindSampler(2, nearest);
    glf.Viewport(r.x, r.y, r.w, r.h);
    glf.UseProgram(program);
    glf.BindVertexArray(vao);
    glf.DrawArraysInstancedBaseInstance(GL_TRIANGLES, 0, 6 * (c.count - 1), 1, 0);
    glf.BindVertexArray(gVao);
    glf.Disable(GL_BLEND);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
