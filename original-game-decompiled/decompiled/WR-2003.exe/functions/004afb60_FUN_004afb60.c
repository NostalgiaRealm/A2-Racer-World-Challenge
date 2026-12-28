
/* ==== FUN_004afb60 @ 004afb60 ==== 
 * signature: undefined FUN_004afb60(void)
 * body: 004afb60-004afb95
 */

undefined4 * FUN_004afb60(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004b11c0(param_1);
    puVar1[0x14] = 0;
    *puVar1 = &PTR_FUN_00618a10;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


