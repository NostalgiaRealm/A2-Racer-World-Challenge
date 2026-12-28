
/* ==== FUN_00606b9d @ 00606b9d ==== 
 * signature: undefined FUN_00606b9d(void)
 * body: 00606b9d-00606bd0
 */

void FUN_00606b9d(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if ((*(byte *)(param_3 + 3) & 0x83) != 0) {
    FUN_00553efb(param_3);
  }
  param_3[2] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[1] = 0;
  FUN_0055c1a5(param_1,param_2,0x40,param_3);
  return;
}


