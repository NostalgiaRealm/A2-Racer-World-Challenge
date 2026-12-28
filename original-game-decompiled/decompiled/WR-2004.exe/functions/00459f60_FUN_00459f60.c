
/* ==== FUN_00459f60 @ 00459f60 ==== 
 * signature: undefined FUN_00459f60(void)
 * body: 00459f60-00459f91
 */

void FUN_00459f60(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(param_1 * 4);
  if (0 < param_1) {
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


