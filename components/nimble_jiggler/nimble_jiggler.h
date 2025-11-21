#pragma once
#include "esphome/core/component.h"

namespace nimble_jiggler {
    class NimbleJiggler : public esphome::Component {
        public:
            void setup() override;
            void loop() override;
    };
}