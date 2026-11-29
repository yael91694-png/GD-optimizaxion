#include <Geode/Geode.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    auto mod = Mod::get();

    bool fps = mod->getSettingValue<bool>("fps-boost");
    bool antiLag = mod->getSettingValue<bool>("anti-lag");
    bool particles = mod->getSettingValue<bool>("less-particles");
    bool effects = mod->getSettingValue<bool>("effects");
    bool memory = mod->getSettingValue<bool>("memory");

    log::info("GD Ultra Optimization cargado");
    log::info("FPS Boost: {}", fps);
    log::info("Anti Lag: {}", antiLag);
    log::info("Reducir particulas: {}", particles);
    log::info("Optimizar efectos: {}", effects);
    log::info("Optimizar memoria: {}", memory);
}
