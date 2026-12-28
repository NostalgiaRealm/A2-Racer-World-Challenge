
/* ==== FUN_0047d580 @ 0047d580 ==== 
 * signature: undefined FUN_0047d580(void)
 * body: 0047d580-0047d5b8
 */

undefined4 * FUN_0047d580(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_006178ec;
    FUN_00478090(param_1);
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_00617928;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


