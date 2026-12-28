
/* ==== FUN_004afb00 @ 004afb00 ==== 
 * signature: undefined FUN_004afb00(void)
 * body: 004afb00-004afb29
 */

undefined4 * FUN_004afb00(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_006189f4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


