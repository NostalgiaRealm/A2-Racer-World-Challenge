
/* ==== FUN_005c5f60 @ 005c5f60 ==== 
 * signature: undefined FUN_005c5f60(void)
 * body: 005c5f60-005c6018
 */

void __thiscall
FUN_005c5f60(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  
  if (param_4 == 0) {
    FUN_005c5d80(*(int *)(*(int *)(param_1 + 4) + 0x20) + *(int *)(param_1 + 4),param_2,param_3,
                 param_7);
    return;
  }
  piVar1 = (int *)(*(int *)(param_4 + 4) + param_4);
  FUN_005c5d80(piVar1 + 7,param_2,param_3,param_7);
  FUN_005c5d80(*piVar1 + (int)piVar1,param_2,param_3,param_7);
  return;
}


