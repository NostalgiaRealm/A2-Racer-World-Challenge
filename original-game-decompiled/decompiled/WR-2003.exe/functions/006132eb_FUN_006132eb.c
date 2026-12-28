
/* ==== FUN_006132eb @ 006132eb ==== 
 * signature: undefined FUN_006132eb(void)
 * body: 006132eb-0061331e
 */

void FUN_006132eb(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if ((*(byte *)(param_3 + 3) & 0x83) != 0) {
    FUN_00559a4b(param_3);
  }
  param_3[2] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[1] = 0;
  FUN_00561cd5(param_1,param_2,0x40,param_3);
  return;
}


