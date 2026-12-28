
/* ==== FUN_004816c0 @ 004816c0 ==== 
 * signature: undefined FUN_004816c0(void)
 * body: 004816c0-0048179e
 */

void FUN_004816c0(undefined4 param_1,undefined4 *param_2)

{
  switch(param_1) {
  default:
    param_2[3] = 0;
    param_2[1] = 0x3f800000;
    param_2[2] = 0x3f800000;
    *param_2 = 0;
    return;
  case 1:
    param_2[3] = 0x3f000000;
    param_2[1] = 0x3f800000;
    param_2[2] = 0x3f800000;
    *param_2 = 0;
    return;
  case 2:
    param_2[1] = 0x3f800000;
    param_2[3] = 0;
    param_2[2] = 0x3f000000;
    *param_2 = 0;
    return;
  case 3:
    param_2[1] = 0x3f000000;
    param_2[3] = 0x3f000000;
    param_2[2] = 0x3f800000;
    *param_2 = 0;
    return;
  case 4:
    *param_2 = 0x3f000000;
    param_2[1] = 0x3f800000;
    param_2[3] = 0x3f000000;
    param_2[2] = 0x3f800000;
    return;
  case 5:
    param_2[1] = 0x3f000000;
    param_2[3] = 0;
    param_2[2] = 0x3f000000;
    *param_2 = 0;
    return;
  case 6:
    *param_2 = 0x3f000000;
    param_2[1] = 0x3f800000;
    param_2[3] = 0;
    param_2[2] = 0x3f000000;
    return;
  }
}


