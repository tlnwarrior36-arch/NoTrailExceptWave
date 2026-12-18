
#include <Geode/Geode.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(NoTrailPlayerObject, PlayerObject) {

    void hideNonWaveTrails() {
        // El Wave debe conservar todos sus trails
        if (m_isDart) {
            return;
        }

        // Trail principal
        if (m_regularTrail) {
            m_regularTrail->setVisible(false);
        }

        // Trail de partículas
        if (m_trailingParticles) {
            m_trailingParticles->setVisible(false);
        }
    }

    void activateStreak() {
        PlayerObject::activateStreak();
        hideNonWaveTrails();
    }

    void update(float dt) {
        PlayerObject::update(dt);
        hideNonWaveTrails();
    }
};
