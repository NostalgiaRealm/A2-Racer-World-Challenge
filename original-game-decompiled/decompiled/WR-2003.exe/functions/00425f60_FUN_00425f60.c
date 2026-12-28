
/* ==== FUN_00425f60 @ 00425f60 ==== 
 * signature: undefined FUN_00425f60(void)
 * body: 00425f60-00425f60
 */

undefined4 __thiscall FUN_00425f60(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_2 + 0x10) == 0) && (*(int *)(param_2 + 0x18) == 0)) {
    iVar1 = FUN_00423d90(0x94);
    if (iVar1 != 0) {
      uVar2 = FUN_00434c00(param_1,param_2);
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_00423d90(0xa0);
    if (iVar1 != 0) {
      uVar2 = func_0x00434d60(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


