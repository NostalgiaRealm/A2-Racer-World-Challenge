
/* ==== FUN_00540220 @ 00540220 ==== 
 * signature: undefined FUN_00540220(void)
 * body: 00540220-00540242
 */

undefined4 FUN_00540220(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00479a60(0x40);
  if (iVar1 != 0) {
    uVar2 = FUN_00540060(param_1,param_2);
    return uVar2;
  }
  return 0;
}


