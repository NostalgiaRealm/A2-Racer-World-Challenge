
/* ==== FUN_00461590 @ 00461590 ==== 
 * signature: undefined FUN_00461590(void)
 * body: 00461590-004615f5
 */

undefined4 __thiscall FUN_00461590(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(*param_2 + 0xc) == 0x3ed) {
    (**(code **)(*param_1 + 0xa0))(0);
    return 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x84))();
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
    if (piVar2 != param_1) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
      uVar3 = (**(code **)(*piVar2 + 0x80))(param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}


