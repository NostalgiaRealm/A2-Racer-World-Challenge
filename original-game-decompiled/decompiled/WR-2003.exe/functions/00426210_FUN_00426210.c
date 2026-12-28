
/* ==== FUN_00426210 @ 00426210 ==== 
 * signature: undefined FUN_00426210(void)
 * body: 00426210-00426256
 */

undefined4 FUN_00426210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00423d90(0xa8);
  if (iVar1 != 0) {
    uVar2 = FUN_0042b880();
    uVar2 = FUN_00435fa0(uVar2,param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


