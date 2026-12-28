
/* ==== FUN_005846d0 @ 005846d0 ==== 
 * signature: undefined FUN_005846d0(void)
 * body: 005846d0-0058477a
 */

undefined4 __thiscall
FUN_005846d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7)

{
  int iVar1;
  
  if (param_7 != *(int *)(param_1 + 0x88)) {
    FUN_00584780(param_6 + 0x60);
    *(int *)(param_1 + 0x88) = param_7;
  }
  iVar1 = FUN_00588000(param_2,param_3);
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


