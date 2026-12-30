#ifndef myoptions_h
#define myoptions_h

/* Martin's YoRadio: ESP32 WROVER (PSRAM), ILI9341, encoder, I2S DAC */
/* Based on his original myoptions.h (generator v0.8.1), plus SPDIF. */

#define L10N_LANGUAGE       PL
#define NAMEDAYS_FILE       PL

// DISPLAY (ILI9341 320x240, default VSPI pins: CS=5, DC=4, RST=-1)
#define DSP_MODEL           DSP_ILI9341

// ENCODER (as in original)
#define ENC_BTNR            36
#define ENC_BTNL            34
#define ENC_BTNB            39
#define ENC_INTERNALPULLUP  false

// I2S DAC (YoRadio defaults, explicit for clarity)
#define I2S_DOUT            27
#define I2S_BCLK            26
#define I2S_LRC             25

// SPDIF output on the same pin as I2S DATA; switched in web UI
#define SPDIF_OUT           27

#define SFBUFFER

#endif
