
/* ==== FUN_004af260 @ 004af260 ==== 
 * signature: undefined FUN_004af260(void)
 * body: 004af260-004af27b
 */

void FUN_004af260(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0;
  }
  return;
}


