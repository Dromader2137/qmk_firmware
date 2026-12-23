#pragma once

#define EE_HANDS
#define COMBO_TERM 30
#define SPLIT_USB_TIMEOUT 5000

#ifdef DRKB_RIGHT
#    define SOFT_SERIAL_PIN GP1   // right half's data pin
#else
#    define SOFT_SERIAL_PIN GP12   // left half's data pin
#endif
