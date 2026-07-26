#ifndef MCU_MAP_H
#define MCU_MAP_H


#define BIT_POSITION_0      (0u)
#define BIT_POSITION_1      (1u)
#define BIT_POSITION_2      (2u)
#define BIT_POSITION_3      (3u)
#define BIT_POSITION_4      (4u)
#define BIT_POSITION_5      (5u)
#define BIT_POSITION_6      (6u)
#define BIT_POSITION_7      (7u)
#define BIT_POSITION_8      (8u)
#define BIT_POSITION_9      (9u)
#define BIT_POSITION_10     (10u)
#define BIT_POSITION_11     (11u)
#define BIT_POSITION_12     (12u)
#define BIT_POSITION_13     (13u)
#define BIT_POSITION_14     (14u)
#define BIT_POSITION_15     (15u)
#define BIT_POSITION_16     (16u)
#define BIT_POSITION_17     (17u)
#define BIT_POSITION_18     (18u)
#define BIT_POSITION_19     (19u)
#define BIT_POSITION_20     (20u)
#define BIT_POSITION_21     (21u)
#define BIT_POSITION_22     (22u)
#define BIT_POSITION_23     (23u)
#define BIT_POSITION_24     (24u)
#define BIT_POSITION_25     (25u)
#define BIT_POSITION_26     (26u)
#define BIT_POSITION_27     (27u)
#define BIT_POSITION_28     (28u)
#define BIT_POSITION_29     (29u)
#define BIT_POSITION_30     (30u)
#define BIT_POSITION_31     (31u)

#define MASK_1_BIT      (0x01u)     // In BIN: 1
#define MASK_2_BITS     (0x03u)     // In BIN: 11
#define MASK_3_BITS     (0x07u)     // In BIN: 111
#define MASK_4_BITS     (0x0Fu)     // In BIN: 1111
#define MASK_5_BITS     (0x1Fu)     // In BIN: 11111
#define MASK_6_BITS     (0x3Fu)     // In BIN: 111111
#define MASK_7_BITS     (0x7Fu)     // In BIN: 1111111
#define MASK_8_BITS     (0xFFu)     // In BIN: 11111111


#define AHB1_ADDRESS  (0x40020000)
#define AHB2_ADDRESS  (0x48000000)
#define AHB3_ADDRESS  (0x50000000)

#define APB1_ADDRESS  (0x40000000)
#define APB2_ADDRESS  (0x40010000)


#define RCC_ADDRESS  (0x40021000)


#endif // MCU_MAP_H
