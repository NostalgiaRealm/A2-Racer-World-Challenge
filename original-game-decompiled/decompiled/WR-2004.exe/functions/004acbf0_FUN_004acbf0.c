
/* ==== FUN_004acbf0 @ 004acbf0 ==== 
 * signature: undefined FUN_004acbf0(void)
 * body: 004acbf0-004acc0b
 */

void FUN_004acbf0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0;
  }
  return;
}


