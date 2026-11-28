#pragma once

/*
 * Board selection for the SDM660/SDM636 boot shim.
 *
 * WHYRED (Redmi Note 5 / Note 5 Pro, SDM636) and LAVENDER (Redmi Note 7,
 * SDM660) share the GICv3, timer, SDCC v5 and continuous-splash layout.  The
 * only shim-visible difference is the panel height (2160 vs 2340 pixels).
 * OSBORN (Smartisan Nut Pro 2, SDM660) is the same SDM660 layout again;
 * its BOE TD4310 panel is 1080x2160, i.e. the whyred height on lavender
 * silicon. The framebuffer base (0x9d400000) and stride (4320) are
 * identical on all three boards.
 *
 * Build with -DBOARD_WHYRED for whyred, -DBOARD_OSBORN for osborn; the
 * default stays lavender so the existing host tests and lavender images
 * are unchanged.
 */
#if defined(BOARD_WHYRED)
#define BOARD_NAME	"whyred"
#define BOARD_SOC	"SDM636"
#define BOARD_PANEL_H	2160
#elif defined(BOARD_OSBORN)
#define BOARD_NAME	"osborn"
#define BOARD_SOC	"SDM660"
#define BOARD_PANEL_H	2160
#else
#define BOARD_NAME	"lavender"
#define BOARD_SOC	"SDM660"
#define BOARD_PANEL_H	2340
#endif

#define BOARD_PANEL_W	1080
#define FB_BASE		0x9d400000UL	/* ABL continuous-splash framebuffer */
#define FB_W		BOARD_PANEL_W
#define FB_H		BOARD_PANEL_H
#define FB_STRIDE	(FB_W * 4)	/* 4320 bytes, a8r8g8b8 */
