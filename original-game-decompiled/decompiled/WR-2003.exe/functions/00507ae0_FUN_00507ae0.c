
/* ==== FUN_00507ae0 @ 00507ae0 ==== 
 * signature: undefined FUN_00507ae0(void)
 * body: 00507ae0-00507b10
 */

undefined4 * __fastcall FUN_00507ae0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0xffffffff;
    puVar1[1] = param_1 + 0x22;
    puVar1[3] = FUN_00507ac0;
    *puVar1 = &PTR_FUN_0061aa68;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


