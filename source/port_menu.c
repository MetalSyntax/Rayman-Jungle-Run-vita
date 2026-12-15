// Glue del menú de extras central (vita_extras_menu, SELECT+START).
//
// Alcance inicial: solo opciones que el propio menú aplica/renderiza sin
// cooperación del juego (overlay de shader, contador FPS, perfil scePower,
// idioma de la UI y comprobador de releases en GitHub). Para sumar opciones
// con efecto en el juego (aspecto, filtro, vbuttons, bindings...) hay que
// declarar su VITA_CAP_* acá y aplicarlas desde on_apply o leyendo
// vita_menu_get_config(), como hace Asphalt-5-Vita/source/port_menu.c.
#include "port_menu.h"
#include "vita_menu.h"

void port_menu_init(void) {
    vita_menu_desc_t desc = {
        .game_title = "RAYMAN JUNGLE RUN",
        .data_slug = "raymanjunglerun",
        .app_version = "01.20",
        .github_repo = "MetalSyntax/Rayman-Jungle-Run-vita",
        .base_w = 960,
        .base_h = 544,
        .capabilities = VITA_CAP_SHADER | VITA_CAP_FPS_COUNTER |
                        VITA_CAP_POWER_PROFILE | VITA_CAP_LANG |
                        VITA_CAP_GITHUB_UPDATE | VITA_CAP_GITHUB_ISSUE,
        .on_apply = NULL,
    };
    vita_menu_init(&desc);
}
