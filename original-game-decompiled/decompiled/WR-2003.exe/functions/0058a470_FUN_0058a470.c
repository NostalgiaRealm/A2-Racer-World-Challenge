
/* ==== FUN_0058a470 @ 0058a470 ==== 
 * signature: undefined FUN_0058a470(void)
 * body: 0058a470-0058a51a
 */

undefined4 __thiscall
FUN_0058a470(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7)

{
  int iVar1;
  
  if (param_7 != *(int *)(param_1 + 0x88)) {
    FUN_0058a520(param_6 + 0x60);
    *(int *)(param_1 + 0x88) = param_7;
  }
  iVar1 = FUN_0058eb50(param_2,param_3);
  if (iVar1 != 0) {
    if (*(int **)(param_1 + 0x80) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x10))
                        (param_2,param_3,param_4,param_5,param_6,param_7);
      if (iVar1 == 1) {
        return 1;
      }
    }
    if (*(int **)(param_1 + 0x84) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x10))
                        (param_2,param_3,param_4,param_5,param_6,param_7);
      if (iVar1 == 1) {
        return 1;
      }
    }
  }
  return 0;
}


