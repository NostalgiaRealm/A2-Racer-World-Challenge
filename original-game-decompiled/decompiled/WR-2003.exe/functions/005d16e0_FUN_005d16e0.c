
/* ==== FUN_005d16e0 @ 005d16e0 ==== 
 * signature: undefined FUN_005d16e0(void)
 * body: 005d16e0-005d1798
 */

void __thiscall
FUN_005d16e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  
  if (param_4 == 0) {
    FUN_005d1500(*(int *)(*(int *)(param_1 + 4) + 0x20) + *(int *)(param_1 + 4),param_2,param_3,
                 param_7);
    return;
  }
  piVar1 = (int *)(*(int *)(param_4 + 4) + param_4);
  FUN_005d1500(piVar1 + 7,param_2,param_3,param_7);
  FUN_005d1500(*piVar1 + (int)piVar1,param_2,param_3,param_7);
  return;
}


