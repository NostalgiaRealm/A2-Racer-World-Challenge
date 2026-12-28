
/* ==== FUN_00425fc0 @ 00425fc0 ==== 
 * signature: undefined FUN_00425fc0(void)
 * body: 00425fc0-00426010
 */

undefined4 __thiscall FUN_00425fc0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + 0x10) == 0) {
    iVar1 = FUN_00423d90(0x78);
    if (iVar1 != 0) {
      uVar2 = FUN_004349c0(param_1,param_2);
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_00423d90(0x80);
    if (iVar1 != 0) {
      uVar2 = FUN_00434a10(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


