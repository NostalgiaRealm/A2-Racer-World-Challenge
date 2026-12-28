
/* ==== FUN_005bddf0 @ 005bddf0 ==== 
 * signature: undefined FUN_005bddf0(void)
 * body: 005bddf0-005bde36
 */

undefined4 * FUN_005bddf0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0;
  }
  return puVar1;
}


