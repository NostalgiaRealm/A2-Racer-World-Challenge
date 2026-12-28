
/* ==== FUN_004b5760 @ 004b5760 ==== 
 * signature: undefined FUN_004b5760(void)
 * body: 004b5760-004b57ad
 */

undefined4 * __thiscall
FUN_004b5760(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(100);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004b1630(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),param_2,
                 param_3,param_4);
    puVar1[0x18] = 0;
    *puVar1 = &PTR_FUN_00618ae0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


