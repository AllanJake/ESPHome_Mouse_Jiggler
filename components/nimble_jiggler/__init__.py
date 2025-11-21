import esphome.codegen as cg
import esphome.config_validation as cv
from esphome.const import CONF_ID

nimble_jiggler_ns = cg.esphome_ns.namespace("nimble_jiggler")
NimbleJiggler = nimble_jiggler_ns.class_("NimbleJiggler", cg.Component)

CONFIG_SCHEMA = cv.Schema({
    cv.GenerateID(): cv.declare_id(NimbleJiggler),
}).extend(cv.COMPONENT_SCHEMA)

async def to_code(config):
    var = cg.new_Pvariable(config[CONF_ID])
    await cg.register_component(var, config)