#include "Screen.h"

#define DEBUG

//Camera.cppへ！！！


int back_lists[4] = {0};


static const unsigned char PROGMEM image______Astray____bits[] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x74,0x00,0x00,0x00,0x00,0x00,0x00,0x40,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x07,0x79,0x00,0x00,0x00,0x00,0x00,0x00,0x76,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x37,0xfe,0x80,0x00,0x00,0x00,0x00,0x01,0x9f,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x6e,0xf7,0xa0,0x00,0x00,0x00,0x00,0x00,0x6f,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x03,0xff,0xbf,0xd8,0x00,0x00,0x00,0x00,0x00,0x36,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x0b,0x7e,0xfb,0xe4,0x00,0x00,0x00,0x00,0x00,0x1f,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x0b,0xef,0xef,0xfe,0x00,0x00,0x00,0x00,0x00,0x0f,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x37,0xbf,0x7e,0xff,0x80,0x00,0x00,0x00,0x00,0x07,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x9f,0xfb,0xf7,0xdd,0xc0,0x00,0x00,0x00,0x00,0x03,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0xfd,0xef,0xdf,0x7f,0xe0,0x00,0x00,0x00,0x00,0x03,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x03,0xef,0xbe,0xfd,0xfd,0xe0,0x00,0x00,0x02,0x80,0x01,0xe0,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x07,0xbe,0xfb,0xf7,0xdf,0xe0,0x00,0x00,0x12,0xa8,0x01,0xe0,0x04,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x02,0xfb,0xef,0xbf,0x7d,0xe8,0x00,0x00,0x52,0xaa,0x01,0xe0,0x22,0x89,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0xff,0xbe,0xfd,0xf7,0xe0,0x00,0x01,0x52,0xaa,0xa5,0xe1,0x10,0xa4,0x80,0x00,0x00,0x00,0x00,0x00,0x01,0x7b,0xdf,0xf7,0xdf,0x60,0x00,0x09,0x52,0x8a,0x91,0xe4,0x88,0x92,0x50,0x00,0x00,0x00,0x00,0x00,0x00,0x16,0xdf,0x7d,0xed,0xc0,0x00,0xa9,0x52,0xa8,0x8b,0xe2,0x44,0x49,0x15,0x55,0x00,0x00,0x00,0x00,0x00,0x0b,0x07,0xd8,0x01,0xc0,0x00,0xa9,0x52,0xa8,0xa3,0xe9,0x22,0x24,0x84,0x54,0xa8,0x00,0x00,0x00,0x00,0x00,0x00,0xc0,0x00,0x00,0x00,0xa9,0x52,0xa8,0x93,0x64,0x91,0x12,0x45,0x14,0xaa,0x00,0x00,0x00,0x00,0x00,0x00,0xc0,0x00,0x00,0x00,0xa9,0x52,0xaa,0x8b,0x62,0x48,0x89,0x21,0x14,0xaa,0xa0,0x00,0x00,0x00,0x00,0x00,0xc0,0x00,0x00,0x00,0xff,0xfe,0xee,0xef,0xfb,0x6e,0xed,0xbd,0xd6,0xaa,0xbb,0x6b,0xb6,0xb6,0xab,0x5a,0xf5,0x6a,0xd6,0xaa,0xff,0xbb,0xf7,0xbe,0xfb,0xb7,0x6d,0xad,0x77,0xbb,0xbb,0xbb,0xbb,0xdf,0xed,0xef,0xdf,0xbf,0xff,0xff,0xfe,0xff,0x7d,0xef,0xdd,0xdb,0x76,0xed,0xb6,0xdd,0xdd,0xdd,0xdd,0xed,0xbf,0x7d,0xf7,0xf7,0xef,0xdf,0xfb,0xdd,0xef,0x7f,0xee,0xed,0xbb,0x6e,0xdb,0x6e,0xed,0xdd,0xde,0xf7,0xed,0xde,0xde,0xfe,0xfe,0xff,0xff,0xf7,0xbb,0xde,0xf7,0x76,0xdd,0xb7,0x6d,0xb6,0xee,0xee,0xef,0x7b,0x7f,0x7b,0xf7,0xbb,0xf7,0xff,0xfe,0xfd,0xee,0xff,0xf7,0x77,0x6e,0xdb,0x76,0xdb,0x76,0xee,0xed,0xdd,0xdb,0xde,0xfd,0xef,0x7f,0x7f,0xff,0xdf,0x7b,0xbb,0xdb,0xb7,0x6b,0x6d,0xb7,0x6d,0xb7,0x77,0x77,0x77,0x7d,0xef,0x77,0xbf,0xf7,0xff,0xfe,0xfb,0xde,0xdd,0xed,0xbb,0x6d,0xb6,0xdb,0x76,0xdb,0xb7,0x7b,0xbd,0xde,0xf7,0xde,0xf7,0xbf,0xef,0xff,0xde,0xf7,0x7d,0xf6,0xdb,0x76,0xdb,0x6d,0xbb,0x6d,0xdb,0xbb,0xdf,0x77,0xbd,0xf7,0xde,0xfe,0xff,0xff,0x7b,0xdd,0xff,0xfb,0x6d,0xb7,0x6d,0xb6,0xdd,0xb6,0xed,0xdd,0xed,0xdd,0xef,0x7e,0xfb,0xdf,0xff,0xff,0xff,0x7f,0xff,0x6d,0xb6,0xdb,0x6e,0xdb,0x6e,0xdb,0xb7,0x6e,0xf7,0x77,0x7b,0xef,0xdf,0x7f,0xff,0xfb,0xdd,0xff,0xfb,0xbe,0xdb,0x6d,0xb6,0xed,0xb7,0x6e,0xdd,0xf7,0x7d,0xdd,0xdf,0x7b,0x7f,0xfe,0xff,0xff,0x7f,0xff,0xdd,0xdb,0xdd,0xb6,0xdb,0x76,0xdb,0xb7,0x77,0x7b,0xb7,0x77,0x77,0xef,0xef,0x7f,0xff,0xff,0xff,0xff,0xf7,0x6e,0xee,0xdb,0x6d,0xb7,0x6d,0xdb,0xbb,0xbd,0xdd,0xfd,0xfe,0xff,0xbd,0xf7,0xbf,0xff,0xff,0xfd,0xbb,0xbb,0x77,0x6d,0xb6,0xdb,0xb6,0xed,0xdd,0xde,0xf7,0x6f,0x77,0xbb,0xf7,0xdf,0xff,0xff,0xff,0xf7,0xdd,0xdd,0xdb,0xb6,0xdb,0x6d,0xdb,0x76,0xee,0xef,0x7b,0xbd,0xde,0xef,0xde,0xff,0xff,0xff,0xff,0xbd,0xef,0x6e,0xed,0xdb,0x6d,0xb6,0xed,0xbb,0x77,0x77,0xbe,0xf7,0x77,0xfb,0xff,0xef,0xff,0xff,0xfd,0xf7,0x7b,0xf7,0x76,0xed,0xb6,0xdb,0x76,0xed,0xbb,0xbb,0xdb,0xbd,0xde,0xee,0xef,0xbf,0xff,0xff,0xf7,0xbd,0xee,0xdd,0xbb,0x76,0xdb,0x6d,0xbb,0x77,0xbb,0xbd,0xee,0xef,0x77,0xbf,0xbe,0xff,0xff,0xff,0xfe,0xf7,0xbf,0x77,0xbd,0xdb,0x6d,0xf7,0xbb,0xbb,0xbb,0xde,0xfb,0xfb,0xde,0xf7,0xf7,0xef,0xfb,0xff,0xf7,0xde,0xf7,0xdd,0xde,0xed,0xb6,0xdb,0xbb,0xbd,0xdd,0xef,0x6e,0xee,0xf7,0xde,0xfe,0xff,0x7f,0xff,0xfe,0xff,0xbd,0xee,0xee,0xf7,0xbb,0x6d,0xdd,0xde,0xee,0xf7,0xbb,0xbb,0xbd,0xf7,0xbb,0xff,0xff,0xfe,0xfb,0xee,0xf7,0xbb,0xbb,0x7b,0xbd,0xb6,0xed,0xdb,0xbb,0xbb,0xee,0xee,0xf7,0xde,0xff,0xdf,0xff};
static const unsigned char PROGMEM image_Mono_harappa_bits[] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3f,0x60,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x03,0xfc,0x3e,0x00,0x00,0x00,0x00,0x00,0x00,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x07,0xc0,0x26,0x00,0x00,0x00,0x00,0x00,0x03,0xbe,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x1c,0x00,0x03,0xe0,0x00,0x00,0x00,0x00,0x02,0x91,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x70,0x00,0x00,0xe0,0x00,0x00,0x00,0x00,0x03,0x71,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0xe0,0x00,0x00,0x90,0x00,0x00,0x00,0x00,0x00,0x91,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x80,0x00,0x00,0x1c,0x00,0x00,0x00,0x00,0x00,0x6f,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x07,0x00,0x00,0x00,0x0e,0x00,0x00,0x00,0x00,0x00,0x30,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x1e,0x00,0x00,0x00,0x03,0x80,0x00,0x00,0x00,0x00,0x18,0x40,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x18,0x00,0x00,0x00,0x01,0xc0,0x00,0x00,0x00,0x00,0x08,0x40,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x30,0x00,0x00,0x00,0x01,0x80,0x00,0x00,0x00,0x00,0x04,0x20,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0xe0,0x00,0x00,0x00,0x00,0xc0,0x00,0x00,0x07,0xc0,0x04,0x20,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80,0x00,0x00,0x00,0x00,0x60,0x00,0x00,0x1c,0x70,0x02,0x20,0x1e,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80,0x00,0x00,0x00,0x00,0x30,0x00,0x00,0x60,0x0c,0x02,0x20,0x71,0x9e,0x00,0x00,0x00,0x00,0x00,0x00,0xc0,0x00,0x00,0x00,0x00,0x60,0x00,0x01,0x80,0x07,0xfe,0x21,0xc0,0x63,0x80,0x00,0x00,0x00,0x00,0x00,0x60,0x00,0x00,0x00,0x00,0xc0,0x00,0x0e,0x00,0x00,0x04,0x3e,0x00,0x00,0x60,0x00,0x00,0x00,0x00,0x00,0x39,0x00,0x00,0x01,0x80,0x40,0x00,0x70,0x00,0x00,0x04,0x30,0x00,0x00,0x1e,0x7e,0x00,0x00,0x00,0x00,0x06,0x0f,0x00,0x1f,0xf9,0x80,0x00,0x80,0x00,0x00,0x04,0x20,0x00,0x00,0x03,0x01,0xc0,0x00,0x00,0x00,0x01,0xfb,0xf9,0xe4,0x0f,0x00,0x00,0x00,0x00,0x00,0x04,0x20,0x00,0x00,0x00,0x00,0x3c,0x00,0x00,0x00,0x00,0x00,0x05,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x09,0x20,0x00,0x00,0x00,0x00,0x07,0x00,0x00,0x00,0x00,0x00,0x05,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x09,0x20,0x00,0x00,0x00,0x00,0x00,0xe0,0x00,0x00,0x00,0x00,0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x29,0x35,0x55,0x55,0x55,0x55,0x55,0x5f,0x6a,0xaa,0xaa,0xd6,0xdd,0xb6,0xdb,0x6d,0x80,0xff,0xff,0xff,0xf3,0x3b,0x55,0x55,0x55,0x55,0x55,0x55,0x2a,0x22,0x22,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x13,0x20,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x15,0x40,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x25,0x40,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x25,0x40,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x2a,0x40,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x4a,0x40,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x4e,0x60,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x07,0xb9,0xe0,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x78,0x03,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x07,0x80,0x0c,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3c,0x00,0x70,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x03,0xc0,0x01,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3c,0x00,0x06,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0xc0,0x00,0x38,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0xe0,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x03,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x1c,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x70,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x80,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x06,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x38,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};


//kicker.cppへ
bool KickerOnOff = 1;

//controller.cppへ
bool ContollerConnected = 1;


//Motor.cpp
int MotorSpeed = 75;
//int MotorSpeed = EEPROM.read(0);

//Timer.h ?
float Timer = 999999;


long LastTouched = millis();
int LeftRight = 0;
int TrySetup = 0; // 型（int）を忘れずに

int Menu_y = 0;



bool bectol = 1;
int Sita = 0;
float radian = Sita * PI / 180;

int senga_Y2 = sin(radian);
int senga_X2 = cos(radian);


#define Line_r 30
#define LineSize 6
#define Line_en_offset 20
bool Line[20] = {0};
int HowManyLine = 20;
//Screen_Gyro deg_data;


Screen_Gyro BNOdeg;
Screen_Gyro MIXdeg;
Screen_Gyro LSMdeg;


UltraSonic MyUSonic;

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire1, -1);
Status now = Status::Menu;

const char *menus[]=
{
    "Mode",
    "Sensor",
    "Camera",
    "Debug",
    "Kicker",
    //"Timer",
    "Image",
    "      v"
};


const char *Sensor_menus[]=
{
    "Gyro",
    "IR",
    "Line",
    "Kicker",
    "UltraSonic",
    "   v"
};


const int number_of_menus = 7;
const int number_of_Sensors = 6;


class triangle
{
public:
    double main;
    
    double cosm(){
        return cos(main);
    }
    double sinm(){
        return sin(main);
    }
};


void Input_Back_List()
{
    if (int(now) != back_lists[0])
    {
        for (int i = 2; i >= 0; i--)
        {
            back_lists[i+1] = back_lists[i];
        }
        back_lists[0] = int(now);
    }
}

void Back()
{
    if ( digitalRead(BACK_BUTTON) == LOW && (millis() - LastTouched) > 300 )
    {
        noTone(Buzzer_PIN);
        tone(Buzzer_PIN, NOTE_C4, 100);
        LastTouched = millis();
        if ( back_lists[0] == int(Status::Controller) || back_lists[0] == int(Status::Menu) )
        {
            switch ( now )
            {
                case Status::Controller:
                    LeftRight = int(Menu_layout::Sensor);
                    break;

                case Status::Debug:
                    LeftRight = int(Menu_layout::Debug);
                    break;

                case Status::Kicker:
                    LeftRight = int(Menu_layout::Kicker);
                    break;

                case Status::Image:
                    LeftRight = int(Menu_layout::Image);
                    break;

                case Status::Gyro:
                    LeftRight = int(Sensor_layout::Gyro);
                    break;

                case Status::IR:
                    LeftRight = int(Sensor_layout::IR);
                    break;

                case Status::Line:
                    LeftRight = int(Sensor_layout::Line);
                    break;

                case Status::UltraSonic:
                    LeftRight = int(Sensor_layout::UltraSonic);
                    break;
            }
        }
        if (int(now) != back_lists[0])
        {
            now = Status(back_lists[0]);
            for (int i = 0; i < 3; i++)
            {
                back_lists[i] = back_lists[i+1];
            }
        }
        //return true;
    }
    else
    {
        //return false;
    }
}

bool Enter(){
    if ( digitalRead(ENTER_BUTTON) == LOW && (millis() - LastTouched) > 300 )
    {
        noTone(Buzzer_PIN);
        tone(Buzzer_PIN, NOTE_C5, 100);
        LastTouched = millis();
        Input_Back_List();
        return true;
    }
    else
    {
        return false;
    }
    
}

bool UpKey(){
    if ( digitalRead(UP_BUTTTON) == LOW && (millis() - LastTouched) > 300 )
    {
        noTone(Buzzer_PIN);
        tone(Buzzer_PIN, NOTE_C6, 100);
        LastTouched = millis();
        return true;
    }
    else
    {
        return false;
    }
    
}

bool DownKey(){
    if ( digitalRead(DOWN_BUTTON) == LOW && (millis() - LastTouched) > 300 )
    {
        noTone(Buzzer_PIN);
        tone(Buzzer_PIN, NOTE_C3, 100);
        LastTouched = millis();
        return true;
    }
    else{
        return false;
    }
}

/* float deg_radian(int deg){
    float radian = deg * PI /180;
    return radian;
} */

int senter_square(int wide){
    int indent = (SCREEN_WIDTH - wide)/2;
    return indent;
}

void writeCircle(int x, int y, int r){
    display.drawCircle(SCREEN_WIDTH/2 + x, SCREEN_HEIGHT/2 + y, r, WHITE);
}

void writefillCircle(int x, int y, int r){
    display.fillCircle(SCREEN_WIDTH/2 + x, SCREEN_HEIGHT/2 + y, r, WHITE);
}

void Screen_setup()
{
    //Serial.begin(115200);
    pinMode(DOWN_BUTTON, INPUT_PULLUP);
    pinMode(UP_BUTTTON, INPUT_PULLUP);
    pinMode(ENTER_BUTTON, INPUT_PULLUP);
    pinMode(back, INPUT_PULLUP);
    //pinMode()
    

    TrySetup = 0;
    
    while (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C) && TrySetup < 3) 
    {
        Serial.println("Connecting...");
        delay(500);
        TrySetup++;
    }

    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(0, 0);
    display.println("Hello, world!");
    display.display();
}

int yakusu(int value, int shuki){
    while (value < 0)
    {
        value += shuki;
    }
    while (value >= shuki)
    {
        value -= shuki;
    }
    
    return value;
}


int dosu(int value){
    while (value > 360)
    {
        value -= 360;
    }
    while (value < 0)
    {
        value += 360;
    }
    return value;
}

void ClearScreen()
{
    display.drawRect(0, 0, SCREEN_WIDTH, SCREEN_HEIGHT, BLACK);
    //display.clearDisplay();
}

void Screen_Update()
{
    BNOdeg.degf = yaw_BNO;
    MIXdeg.degf = deg_data;
    LSMdeg.degf = theta;

    for (int i = 0; i < MyUSonic.amount; i++)
    {
        MyUSonic.value[i] ++;
    }
/*
     if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C) && TrySetup == 3){ //TrySetup==3つまり、失敗し続けた場合のみ実行。
        display.println("Try retrying.");
        } 
*/
    display.clearDisplay();
/*     if (sennga_X2 == 20 ){
        sennga_X2 --;
        bectol = 0;
    }
    else if ( sennga_X2 == -20){
        sennga_X2 ++;
        bectol = 1;
    }
    else if (bectol == 0)
    {
        sennga_X2--;
    }
    else{
        sennga_X2++;
    } */

    //!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!謎Line線
    //display.drawLine(10, 13, SCREEN_WIDTH/3, 13, WHITE);

/*
    if ( digitalRead(UP_BUTTTON) == HIGH && (millis() - LastTouched) > 300 && LeftRight > 0 )
    {
        LeftRight --;
        LastTouched = millis();
    }
    else if (digitalRead(DOWN_BUTTON) == HIGH && (millis() - LastTouched) > 300){
        LeftRight ++;
        LastTouched = millis();
    }
*/

        Sita ++;
        Sita = dosu(Sita);

        radian = deg_radian(Sita);
        senga_Y2 = cos(radian) * 15;
        senga_X2 = sin(radian) * 15;

    switch (now)
    {
    case Status::Menu:
        display.setCursor(0, 0);
        display.setTextSize(2);
        display.setFont(NULL);
        display.println("Menu");
        //Serial.println(*menus[1]);
/* メニューを表示する（旧）
        //display.println(" ");
        //display.println(" ");
        display.println("   Gyro");
        display.println(" ");
        display.println("   Line");
        display.println(" ");
        display.println("   Kicker");
        display.println(" ");
        display.println("   Controller");
        display.println(" ");
        display.println("   Speed");
        display.println(" ");
        display.println("   UltraSonic");
        display.println(" ");
        display.println("   Timer");
        display.println(" ");
        display.println("        v"); */
        if ( UpKey() == true )
        {
            LeftRight --;
            LastTouched = millis();
        }
        else if ( DownKey() == true ){
            LeftRight ++;
            LastTouched = millis();
        }

        LeftRight = yakusu(LeftRight, (number_of_menus - 1) );
        display.setCursor(0, Menu_y);
        //display.setTextSize(2);
        display.setTextSize(1);
        for (int i = 0; i < number_of_menus; i++)
        {
            //u8g2.setCursor(0, Menu_y + 0 + u8g2.getMaxCharHeight() * (1 + 2 * (i+3)) );
            //u8g2.print(menues[i]);
            if (i == LeftRight)
            {
                display.setCursor(8, Menu_y + 0 + FONT_HEIGHT * ( 2 * (i)));
                display.print(menus[i]);
            }
            else
            {
                display.setCursor(15, Menu_y + 0 + FONT_HEIGHT * ( 2 * (i)));
                display.print(menus[i]);
            }

            //u8g2.drawStr(0, Menu_y + 0 + FONT_HEIGHT * (1 + 2 * (i+3)), menues[i]);
        }
        //u8g2.setDrawColor(BLACK);
        //u8g2.drawBox(0, 0, SCREEN_WIDTH, 18);
        /* 
        if (LeftRight < 3)
        {
            Menu_y = -(LeftRight - 1) * 15;
        }
        else{
            Menu_y = -(LeftRight - 0.9) * 15 - LeftRight + 1;
        } */

        Menu_y = -8 * (LeftRight * 2 - 5);
        
        display.drawRect(senter_square(SCREEN_WIDTH - 10), 37 ,(SCREEN_WIDTH / 1.7), 13, WHITE);

        switch ( abs(LeftRight) % (number_of_menus - 1) )
        {
            case int(Menu_layout::Mode):
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    LeftRight = 0;
                    now = Status::Mode;
                }
                break;

            case int(Menu_layout::Sensor):
                if (Enter() == true)
                {
                    LastTouched = millis();
                    now = Status::Controller;
                    LeftRight = 0;
                }
                break;

            case int(Menu_layout::Camera):
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::Camera;
                    LeftRight = 0;
                }
                break;

            case int(Menu_layout::Debug):
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::Debug;
                    LeftRight = 0;
                }
                break;

            case int(Menu_layout::Kicker):
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::Kicker;
                    LeftRight = 0;
                }
                break;



            case int(Menu_layout::Image):
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::Image;
                    LeftRight = 0;
                }
                break;
        }
/* //abs(LeftRight)の条件分岐（旧）
        if (abs(LeftRight) % 7 == 0){
            //display.drawRect(senter_square(SCREEN_WIDTH - 10), 22 ,(SCREEN_WIDTH - 10), 13, WHITE);
            if ( Enter() == true )
            {
                LastTouched = millis();

                now = Status::Gyro;
                LeftRight = 0;
            }
        }
        else if (abs(LeftRight) % 7 == 1)
        {
            //display.drawRect(senter_square(SCREEN_WIDTH - 10), 37 ,(SCREEN_WIDTH - 10), 13, WHITE);
            if ( Enter() == true )
            {
                LastTouched = millis();

                now = Status::Line;
                LeftRight = 0;
            }
        }
        else if (abs(LeftRight) % 7 == 2){
            //display.drawRect(senter_square(SCREEN_WIDTH - 10), 52 ,(SCREEN_WIDTH - 10), 13, WHITE);
            if ( Enter() == true )
            {
                LastTouched = millis();

                now = Status::Kicker;
                LeftRight = 0;
            }
        }
        else if (abs(LeftRight) % 7 == 3){
            //display.drawRect(senter_square(SCREEN_WIDTH - 10), 52 ,(SCREEN_WIDTH - 10), 13, WHITE);
            if ( Enter() == true )
            {
                LastTouched = millis();

                now = Status::Controller;
                LeftRight = 0;
            }
        }
        else if (abs(LeftRight) % 7 == 4){
            //display.drawRect(senter_square(SCREEN_WIDTH - 10), 52 ,(SCREEN_WIDTH - 10), 13, WHITE);
            if ( Enter() == true )
            {
                LastTouched = millis();

                now = Status::Speed;
                LeftRight = 0;
            }
        }
        else if (abs(LeftRight) % 7 == 5){
            if ( Enter() == true )
            {
                LastTouched = millis();

                now = Status::UltraSonic;
                LeftRight = 0;
            }
        }
        else if (abs(LeftRight) % 7 == 6){
            if ( Enter() == true )
            {
                LastTouched = millis();

                now = Status::Timer;
                LeftRight = 0;
            }
        } */

        display.setTextSize(1);
        display.setTextColor(SSD1306_WHITE);
        display.setCursor(SCREEN_WIDTH * 2 /3 + 15, SCREEN_HEIGHT - 15);
        //display.print("deg=");
        display.print(deg_data);
        display.drawCircle(SCREEN_WIDTH - 10, SCREEN_HEIGHT -15, 1, WHITE);

        display.fillRect(0, 0, SCREEN_WIDTH, 18 , BLACK);
        display.setCursor(SCREEN_WIDTH, 0);
        if ( SettingGoal == true )
        {
            display.println("            Yellow(1)");
        }
        else
        {
            display.println("              Blue(0)");
        }
        if ( Delection_Mode == true )
        {
            display.print("            CAMERA(1)");
        }
        else
        {
            display.print("              GYRO(0)");
        }
        //display.setCursor(0, 0);
        //display.setTextSize(2);
        //display.println("Menu");

        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("Menu");
        display.setFont(NULL);
        //display.drawCircle(106, 41, 21, 1);
        display.drawCircle(109, 45, 17, 1);
        display.drawLine(109, 45, ((MIXdeg.sinGf() * 17)  + 109), (MIXdeg.cosGf() * 17)  + 45, WHITE);
        //display.drawLine(SCREEN_WIDTH/2 - 35, SCREEN_HEIGHT/2 , (SCREEN_WIDTH/2 + senga_X2 - 35), (SCREEN_HEIGHT/2 - senga_Y2), WHITE);
        //display.drawLine(10, 13, SCREEN_WIDTH/3, 13, WHITE);


        break;


    case Status::Gyro:
        /* 
        Serial.print(senga_X2);
        Serial.print(", ");
        Serial.println(senga_Y2); */
        
        //writeCircle(20, 0, 30);
        //display.drawLine(SCREEN_WIDTH/2 + 20, SCREEN_HEIGHT/2 , (SCREEN_WIDTH/2 + senga_X2 + 20), (SCREEN_HEIGHT/2 - senga_Y2), WHITE);

        //test
        writeCircle(0, 0, 15);
        writeCircle(35, 0, 15);
        writeCircle(-35, 0, 15);

        display.drawLine(SCREEN_WIDTH/2, SCREEN_HEIGHT/2 , (SCREEN_WIDTH/2 + MIXdeg.sinGf()*15 + 0), (SCREEN_HEIGHT/2 - MIXdeg.cosGf()*15), WHITE);
        display.drawLine(SCREEN_WIDTH/2 + 35, SCREEN_HEIGHT/2 , (SCREEN_WIDTH/2 + LSMdeg.sinGf()*15 + 35), (SCREEN_HEIGHT/2 - LSMdeg.cosGf()*15), WHITE);
        display.drawLine(SCREEN_WIDTH/2 - 35, SCREEN_HEIGHT/2 , (SCREEN_WIDTH/2 + BNOdeg.sinGf()*15 - 35), (SCREEN_HEIGHT/2 - BNOdeg.cosGf()*15), WHITE);
        display.setTextSize(1);
        display.setCursor(20, 35);
        display.println("BNO");
        display.setTextSize(1);
        display.setCursor(56, 35);
        display.println("MIX");

        display.setTextSize(1);
        display.setCursor(91, 35);
        display.println("LSM");
        //Menu名
/* 
        display.setTextSize(2);
        display.setCursor(0, 0);
        display.println("Gyro"); */
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("Gyro");
        display.setFont(NULL);

        display.setTextSize(1);
        display.setTextColor(SSD1306_WHITE);
        display.setCursor(0, SCREEN_HEIGHT - 10);
        display.print("BNO=");
        display.print(yaw_BNO);
        display.print(", MIX=");
        display.print(deg_data);
        display.print("LSM=");
        display.println(theta);

        if ( Enter() == true )
        {
            LastTouched = millis();
            now = Status::Menu;
        }
        break;


    case Status::IR:
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("IR");
        display.setFont(NULL);
        display.setCursor(0, 20);
        display.print("IRdeg=");

        if ( IRv.detected == true )
        {
            display.println(IRv.deg);
        }
        else
        {
            display.println("NoDetected");
        } 

        display.print("IRdis=");
        display.println(IRv.dis);
        display.print("Cam_ball_dis=");
        display.println(CameraV.orange_dis);

        //display.println("IR_DEBUGGER");
        


        LeftRight = yakusu(LeftRight, 2);
        display.drawRect(8, 16 + ( 12 * (LeftRight + 24)), SCREEN_WIDTH -16, FONT_HEIGHT + 3, WHITE);
        //display.drawRect(8, 16 + ( 12 * (LeftRight)), SCREEN_WIDTH -16, FONT_HEIGHT + 3, WHITE);
        if (Enter() == true)
        {
            /* 
            if (LeftRight == 0)
            {
                now = Status::IR_DEBUG;
            }
            else if (LeftRight == 1)
            {
                now = Status::Menu;
                LeftRight = int(Sensor_layout::IR);
            } */
            LastTouched = millis();
            LeftRight = int(Menu_layout::Sensor);
            now = Status::Menu;
        }


        display.setCursor(0, 18);
        //display.print("  Delection:");


        display.setCursor(0, 18 + 24);
        display.println("IR_DEBUGGER");

        display.setCursor(0, 18 + 12 * 3);
        display.print("     >");


        display.setCursor(0, 18 + 12 * 3);
        //display.print("     >");

        
        //display.println(IRv.deg);

        //円を描く
/*         writeCircle(Line_en_offset, 0, Line_r);
        writeCircle(Line_en_offset, 0, 10); */

        //Line描画
        //display.drawRect(senter_square(10), SCREEN_HEIGHT/2 - 10/2 ,10, 10, WHITE);
        //display.drawRect(senter_square(10) + Line_r, SCREEN_HEIGHT/2 - 10/2 ,10, 10, WHITE);

/* 
        if ( UpKey() == true )
        {
            LeftRight --;
            LastTouched = millis();
        }
        else if ( DownKey() == true ){
            LeftRight ++;
            LastTouched = millis();
        }

        
        if (abs(LeftRight) % 4 == 0)
        {
            for (int i = 0; i < 3; i++)
            {
                Line[i] = 1;
            }
            
        }
        else if (abs(LeftRight) % 3 == 0){
            for (int i = 3; i < 6; i++)
            {
                Line[i] = 1;
            }
            
        }
        else if (abs(LeftRight) % 2 == 0){
            for (int i = 6; i < 8; i++)
            {
                Line[i] = 1;
            }
            
        }
        else{
            for (int i = 0; i < 8; i++)
            {
                Line[i] = 0;
            }
        }

        for (int i = 0; i < HowManyLine ; i++){
            double OneDeg = 360 / HowManyLine;
            OneDeg = OneDeg * PI / 180;
            triangle Linedeg;
            Linedeg.main = OneDeg * i; 
            
            if (Line[i] == LOW){
                //display.drawRect(int(senter_square(LineSize) + (Linedeg.cosm() * (Line_r * 0.8)) + Line_en_offset), int (SCREEN_HEIGHT/2 - LineSize/2 - Linedeg.sinm() * (Line_r * 0.8)) ,LineSize, LineSize, WHITE);
                writeCircle(Line_en_offset + (Linedeg.cosm() * (Line_r * 0.8)), Linedeg.sinm() * (Line_r * 0.8), 3);
            }
            else{
                //display.fillRect(int(senter_square(LineSize) + Linedeg.cosm() * (Line_r * 0.8) + Line_en_offset), int (SCREEN_HEIGHT/2 - LineSize/2 - Linedeg.sinm() * (Line_r * 0.8)) ,LineSize, LineSize, WHITE);
                writefillCircle(Line_en_offset+ (Linedeg.cosm() * (Line_r * 0.8)), Linedeg.sinm() * (Line_r * 0.8), 3);
            }
        } */

        if ( Enter() == true)
        {
            LastTouched = millis();
            LeftRight = 1;
            now = Status::Menu;
        }
        break;


    case Status::Line:
        //Menu名
        /* 
        display.setTextSize(2);
        display.setCursor(0, 0);
        display.println("Line"); */
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);

        if (LeftRight == 0)
        {
            display.print("Line_Att");
            display.setFont(NULL);
            display.setCursor(0, 20);
            display.println("Ldeg, Mo=");
            if (LineNeed == true)
            {
                display.print(DegRangeChange(radian_deg(Angel.Linedegr)));
                display.print(", ");
                display.println(LineMoveDegd);
                //display.print("S");
                //display.print(Line_state);
                //display.print(", ");
                display.print("p=");
                display.println(position);
                display.print("VAL=");
                display.println(Line_Devide_VAL);
                if (Angel_Need == true)
                {
                    display.drawLine(Line_en_offset + SCREEN_WIDTH/2, SCREEN_HEIGHT/2, Line_en_offset + SCREEN_WIDTH/2 + sin(deg_radian(LineMoveDegd)) * 30, SCREEN_HEIGHT/2 - cos(deg_radian(LineMoveDegd)) * 30, WHITE);
                }
            }
            else
            {
                display.println("NotDetected");
            }
            display.print("F=");
            display.println(radian_deg(first_deg));
            display.print("Ca-=");
            display.println(DegRangeChange(CameraV.court_deg - 180));
        }
        else
        {
            display.print("Line_Def");
            display.setFont(NULL);
            display.setCursor(0, 20);
            display.print("todeg=");
            display.println(DegRangeChange(radian_deg(to_Linedegr)));
            display.print("Moved=");
            display.println(DegRangeChange(radian_deg(MOVE_Degd)));
            display.print("VAL=");
            display.println(Line_Devide_VAL);
                if (Angel_Need == true)
                {
                    display.drawLine(Line_en_offset + SCREEN_WIDTH/2, SCREEN_HEIGHT/2, Line_en_offset + SCREEN_WIDTH/2 + sin(to_Linedegr) * 30, SCREEN_HEIGHT/2 - cos(to_Linedegr) * 30, WHITE);
                }
        }
        

        //円を描く
        //writeCircle(Line_en_offset, 0, Line_r);
        //writeCircle(Line_en_offset, 0, 10);
        //Line描画
        //display.drawRect(senter_square(10), SCREEN_HEIGHT/2 - 10/2 ,10, 10, WHITE);
        //display.drawRect(senter_square(10) + Line_r, SCREEN_HEIGHT/2 - 10/2 ,10, 10, WHITE);
        for (int i = 0; i < HowManyLine ; i++)
        {
            //float OneDeg = deg_radian(Angel.degs[i] + 90);
            triangle Linedeg;
            Linedeg.main = deg_radian(Angel.degs[i] - 90);
            Line[i] = Angel.Detect[i];
            
            if (Line[i] == LOW){
                //display.drawRect(int(senter_square(LineSize) + (Linedeg.cosm() * (Line_r * 0.8)) + Line_en_offset), int (SCREEN_HEIGHT/2 - LineSize/2 - Linedeg.sinm() * (Line_r * 0.8)) ,LineSize, LineSize, WHITE);
                writeCircle(Line_en_offset + (Linedeg.cosm() * (Line_r * 0.8)), Linedeg.sinm() * (Line_r * 0.8), 3);
            }
            else{
                //display.fillRect(int(senter_square(LineSize) + Linedeg.cosm() * (Line_r * 0.8) + Line_en_offset), int (SCREEN_HEIGHT/2 - LineSize/2 - Linedeg.sinm() * (Line_r * 0.8)) ,LineSize, LineSize, WHITE);
                writefillCircle(Line_en_offset+ (Linedeg.cosm() * (Line_r * 0.8)), Linedeg.sinm() * (Line_r * 0.8), 3);
            }
        }

        //サイドライン描画
        if (Angel.Left == true)
        {
            display.fillRect(Line_en_offset + (Line_r) , SCREEN_HEIGHT/2-5, 5, 10, WHITE);
        }
        else
        {
            display.drawRect(Line_en_offset + (Line_r) , SCREEN_HEIGHT/2-5, 5, 10, WHITE);
        }

        if (Angel.Right == true)
        {
            display.fillRect(SCREEN_WIDTH/2+Line_en_offset + (Line_r) , SCREEN_HEIGHT/2-5, 5, 10, WHITE);
        }
        else
        {
            display.drawRect(SCREEN_WIDTH/2+Line_en_offset + (Line_r) , SCREEN_HEIGHT/2-5, 5, 10, WHITE);
        } 

        if (Angel.Back == true)
        {
            display.fillRect(Line_en_offset + SCREEN_WIDTH/2 - 5, SCREEN_HEIGHT/2 + (Line_r/2)+10+2, 10, 5, WHITE);
        }
        else
        {
            display.drawRect(Line_en_offset + SCREEN_WIDTH/2 - 5, SCREEN_HEIGHT/2 + (Line_r/2)+10+2, 10, 5, WHITE);
        }

        if ( UpKey() == true )
        {
            if (LeftRight == 1)
            {
                Line_Devide_VAL += 10;
            }
            LeftRight = 1;
            LeftRight = abs(LeftRight % 2);
            LastTouched = millis();
        }
        else if ( DownKey() == true )
        {
            if (LeftRight == 0)
            {
                Line_Devide_VAL -= 10;
            }
            LeftRight = 0;
            
            LeftRight = abs(LeftRight % 2);
            LastTouched = millis();
        }

        if ( Enter() == true )
        {
            LastTouched = millis();
            LeftRight = 1;
            now = Status::Menu;
        }
        break;


    case Status::Kicker:
/* 
        display.setTextSize(2);
        display.setCursor(0, 0);
        display.println("Kicher"); */
        
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("Kicker");
        display.setFont(NULL);
        display.setCursor(0, 20);

        if (Enter() == true)
        {
            LeftRight = int(Menu_layout::Kicker);
            now = Status::Menu;
        }

        display.setTextSize(1);
        display.println(" ");
        display.println("   ON!!!!(push upkey)");
        display.println(" ");
        
        if (DownKey() == true)
        {
            if (KickerOnOff == true)
            {
                KickerOnOff = false;
                display.println("   Kicker <OFF>");
            }
            else
            {
                KickerOnOff = true;
                display.println("   Kicker <ON>");
            }
        }
        else
        {
            if (KickerOnOff == true)
            {
                display.println("   Kicker <ON>");
            }
            else
            {
                display.println("   Kicker <OFF>");
            }
        }

        if (UpKey() == true)
        {
            now = Status::ONKicker;
        }
        
        display.println("   (Change: Down Key)");
        break;


    case Status::ONKicker:
        display.clearDisplay();
        display.drawRect(senter_square(SCREEN_WIDTH - 10), (SCREEN_HEIGHT - 40)/2 ,(SCREEN_WIDTH - 10), 40, WHITE);
        display.setTextSize(1);

        display.setCursor(15, 15);
        display.println("ON!!!!");
        display.setCursor(15, 30);
        display.println("Please wait");
        Kicker_end();
        //delay(100);
        //Kick();
        for (int i = senter_square(SCREEN_WIDTH - 10); i < SCREEN_WIDTH - senter_square(SCREEN_WIDTH - 10) ; i++)   //5-123
        {
            display.drawLine(senter_square(SCREEN_WIDTH - 10), 50, i, 50, WHITE);
            display.display();
            if (i >= 45 && i <= 100)
            {
                Kick();
            }
            else
            {
                Kicker_end();
            }
            delay(1);
        }
        Kicker_end();
        LeftRight = int(Menu_layout::Kicker);
        now = Status::Menu;
        
        break;


    case Status::Controller:
/* 
        display.setTextSize(2);
        display.setCursor(0, 0);
        display.println("Controller"); */
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("Sensor");
        display.setFont(NULL);
        display.setCursor(0, 20);
        display.drawRect(52, 37 ,SCREEN_WIDTH-55 -5, 13, WHITE);

        switch ( abs(LeftRight) % (number_of_Sensors) )
        {
            case 0:
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::Gyro;
                    LeftRight = 0;
                }
                break;

            case 1:
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::IR;
                    LeftRight = 0;
                }
                break;

            case 2:
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::Line;
                    LeftRight = 0;
                }
                break;

            case 3:
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::Kicker;
                    LeftRight = 0;
                }
                break;

            case 4:
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::UltraSonic;
                    LeftRight = 0;
                }
                break;

            case 5:
                if ( Enter() == true )
                {
                    LastTouched = millis();
                    now = Status::Menu;
                    LeftRight = int(Menu_layout::Sensor);
                }
                break;
        }

        if ( UpKey() == true )
        {
            LeftRight --;
            LastTouched = millis();
        }
        else if ( DownKey() == true )
        {
            LeftRight ++;
            LastTouched = millis();
        }

        display.setCursor(8, 40);
        display.setTextColor(WHITE);
        display.print("Sensor>");
        LeftRight = yakusu(LeftRight, (number_of_Sensors) );
        display.setTextColor(WHITE);
        for (int i = 0; i < number_of_Sensors; i++)
        {
            //u8g2.setCursor(0, Menu_y + 0 + u8g2.getMaxCharHeight() * (1 + 2 * (i+3)) );
            //u8g2.print(menues[i]);
            //display.setCursor(53, Menu_y + 0 + FONT_HEIGHT * ( 2 * (i)));
            //display.print(Sensor_menus[i]);
            //u8g2.drawStr(0, Menu_y + 0 + FONT_HEIGHT * (1 + 2 * (i+3)), menues[i]);
            if (i == LeftRight)
            {
                display.setCursor(55, Menu_y + 0 + FONT_HEIGHT * ( 2 * (i)));
                display.print(Sensor_menus[i]);
            }
            else
            {
                display.setCursor(62, Menu_y + 0 + FONT_HEIGHT * ( 2 * (i)));
                display.print(Sensor_menus[i]);
            }
        }
        Menu_y = -8 * (LeftRight * 2 - 5);
/*         if (ContollerConnected == true)
        {
            writeCircle(35, 15, 10);     //WriteLeftCircle
            writeCircle(-35, 15, 10);    //WriteRightCircle
            //スティックの座標に合わせて、変化させる。-128~128を-15~15に変換する。0.1171875をかける。
            writefillCircle(35, 15, 2);
            writefillCircle(-35, 15, 2);
        }
        else{
            display.setTextSize(1);
            display.println("unpairing");
        } */
        
/*         if (Enter() == true)
        {
            LeftRight = 3;
            now = Status::Menu;
        } */
        break;

    case Status::Debug:
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("Debug");
        if (LeftRight == 0)
        {
            display.print("_Def");
        }
        else
        {
            display.print("_Ata");
        }
        
        display.setFont(NULL);
        display.setCursor(0, 20);

/*         display.setTextSize(2);
        display.setCursor(0, 0);
        display.println("Speed"); */
        display.setTextSize(1);
        display.print("Speed: ");
        display.print(MotorSpeed);
        display.println("%");
        display.drawLine(15, SCREEN_HEIGHT/2 , (SCREEN_WIDTH - 30) * MotorSpeed /100 + 15 , SCREEN_HEIGHT/2, WHITE);
        display.drawCircle(15, SCREEN_HEIGHT/2, 1, WHITE);
        display.drawCircle(SCREEN_WIDTH - 15, SCREEN_HEIGHT/2, 1, WHITE);
        display.drawRect(senter_square(SCREEN_WIDTH - 30), (SCREEN_HEIGHT-6)/2 ,(SCREEN_WIDTH - 30), 6, WHITE);
        display.fillRect(15, (SCREEN_HEIGHT-6)/2, (SCREEN_WIDTH - 30) * MotorSpeed /100 + 1, 6, WHITE);
        if (UpKey() == true && MotorSpeed < 100){
            MotorSpeed++;
        }
        else if (DownKey() == true && MotorSpeed > 0)
        {
            MotorSpeed--;
        }
        else if (digitalRead(UP_BUTTTON) == LOW && (millis() - LastTouched) > 75 && MotorSpeed < 100){
            MotorSpeed++;
        }
        else if (digitalRead(DOWN_BUTTON) == LOW && (millis() - LastTouched) > 75 && MotorSpeed > 0){
            MotorSpeed--;
        }
        

        if (Enter() == true)
        {
            LeftRight = int(Menu_layout::Debug);
            now = Status::Menu;
/* 
            if (EEPROM.read(0) != MotorSpeed)
            {
                EEPROM.write(0, MotorSpeed);
                EEPROM.update(0, MotorSpeed);
            } */
           
        }
        break;


    case Status::Runnning:

        display.setTextSize(2);
        display.setCursor(0, 0);
        display.println("Running");
        break;


    case Status::UltraSonic:
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("UltraSonic");
        display.setFont(NULL);
        display.setCursor(0, 20);

/* 
        display.setTextSize(2);
        display.setCursor(0, 0);
        display.println("UltraSonic"); */
        display.setTextSize(1);
        for (int i = 0; i < MyUSonic.amount; i++ ){
            display.print("UltraSonic");
            display.print(MyUSonic.pin[i]);
            display.print(": ");
            display.println(MyUSonic.value[i]);
        }

        if (Enter() == true){
            LeftRight = 5;
            now = Status::Menu;
        }
        break;


    case Status::TimeSelect:
        display.fillRect(senter_square(SCREEN_WIDTH - 10), (SCREEN_HEIGHT+10)/2 ,(SCREEN_WIDTH - 10), 24, BLACK);
        display.drawRect(senter_square(SCREEN_WIDTH - 10), (SCREEN_HEIGHT+10)/2 ,(SCREEN_WIDTH - 10), 24, WHITE);
        display.setCursor(15, (SCREEN_HEIGHT+10)/2 + 3);
        display.println("ON!!!!");
        display.setCursor(15, (SCREEN_HEIGHT+10)/2 +13);
        display.println("Please Select");

        display.setTextSize(2);
        display.setCursor(0, 0);
        display.println(" ");
        display.setTextSize(1);
        if (Timer != 999999)
        {
            display.println("   Timer <ON>");
            display.print("TimeLeft: ");
            display.print(int(Timer/60));
            if ( (Timer - (int(Timer/60)) * 60) <10)
            {
                display.print(":0");
            }else{
                display.print(":");
            }
            display.println(Timer - (int(Timer/60)) * 60);
        }
        else{
            display.println("   Timer <OFF>");
        }


    if (Timer != 999999){
        if (UpKey() == true ){
            Timer++;
        }
        else if (DownKey() == true )
        {
            Timer--;
        }
        else if (digitalRead(UP_BUTTTON) == LOW && (millis() - LastTouched) > 80 ){
            Timer++;
        }
        else if (digitalRead(DOWN_BUTTON) == LOW && (millis() - LastTouched) > 80 ){
            Timer--;
        }
    }

        if (Enter() == true){
            now = Status::Timer;
        }
        break;


    case Status::Image:
        if (DownKey() == true)
        {
            LeftRight--;
        }
        if (UpKey() == true)
        {
            LeftRight++;
        }
        LeftRight = yakusu(LeftRight, 2);
        switch (LeftRight % 2)
        {
        case 0:
            display.drawBitmap(-18, 0, image______Astray____bits, 160, 64, 1);
            break;
        
        case 1:
            display.drawBitmap(-18, 0, image_Mono_harappa_bits, 154, 64, 1);
            break;
        }
        if (Enter() == true){
            LeftRight = int(Menu_layout::Image);
            now = Status::Menu;
        }
        break;


    case Status::Camera:
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("Camera");
        display.setFont(NULL);
        display.setCursor(0, 20);

        display.println("    [deg, dis]");
        display.print("Yelllow=");
        display.print(CameraV.yellow_deg);
        display.print(", ");
        display.println(CameraV.yellow_dis);
        display.print("Blue=");
        display.print(CameraV.blue_deg);
        display.print(", ");
        display.println(CameraV.blue_dis);
        display.print("Court_deg=");
        display.println(CameraV.court_deg);
        display.print("Oran_deg=");
        display.print(CameraV.orange_deg);
        display.print(", ");
        display.println(CameraV.orange_dis);

        if (Enter() == true)
        {
            LeftRight = int(Menu_layout::Camera);
            now = Status::Menu;
        }
        break;


    case Status::Mode:
        display.setTextSize(1);
        display.setFont(&FreeSerifBold9pt7b);
        display.setCursor(SCREEN_WIDTH, -10);
        display.print("Mode");
        display.setFont(NULL);
        display.setCursor(0, 20);

        display.setTextSize(1);
        
        if ( UpKey() == true )
        {
            LeftRight--;
        }

        if (DownKey() == true)
        {
            LeftRight++;
        }

        LeftRight = yakusu(LeftRight, 4);


        display.drawRect(8, 16 + ( 12 * LeftRight), SCREEN_WIDTH -16, FONT_HEIGHT + 3, WHITE);
        if (Enter() == true)
        {
            if (LeftRight == 0)
            {
                SettingGoal = (SettingGoal == 0) ?  1 : 0;
            }
            else if (LeftRight == 1)
            {
                Delection_Mode = (Delection_Mode == 0) ? 1 : 0;
            }
            else if (LeftRight == 2)
            {
                DEForATTA = (DEForATTA == 0) ? 1 : 0;
            }
            else if (LeftRight == 3)
            {
                now = Status::Menu;
                LeftRight = int(Menu_layout::Mode);
                //EEPROM.update(0, (Delection_Mode << 2 | SettingGoal << 1 | DEForATTA));
            }
        }


        display.setCursor(0, 18);
        display.print("  Delection:");
        if ( SettingGoal == true )
        {
            display.println("Yellow(1)");
        }
        else
        {
            display.println("Blue(0)");
        }
        

        display.setCursor(0, 18 + 12);
        display.print("  Goal:");
        if ( Delection_Mode == true )
        {
            display.println("CAMERA(1)");
        }
        else
        {
            display.println("GYRO(0)");
        }

        display.setCursor(0, 18 + 12 * 2);
        display.print("  SET:");
        if ( DEForATTA == true )
        {
            display.println("ATACKER(1)");
        }
        else
        {
            display.println("DEFENDER(0)");
        }

        display.setCursor(0, 18 + 12 * 3);
        display.print("     >");

        break;


    case Status::IR_DEBUG:

        break;
    }

    //display.invertDisplay(true);
    display.display();
/* 
    Serial.print("Back_lists:");
    for (int i = 0; i < 4; i++)
    {
        Serial.print(back_lists[i]);
        Serial.print(",");
    }
    Serial.println(" "); */

    Back();
    //delay(20);
}