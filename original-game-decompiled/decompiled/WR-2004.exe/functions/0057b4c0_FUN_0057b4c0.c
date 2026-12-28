
/* ==== FUN_0057b4c0 @ 0057b4c0 ==== 
 * signature: undefined FUN_0057b4c0(void)
 * body: 0057b4c0-0057b552
 */

int __thiscall FUN_0057b4c0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_30;
  int aiStack_28 [10];
  
  FUN_00564b40(param_2);
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 4))(local_30);
  if (cVar1 != '\0') {
    FUN_005644b0(param_2,0);
    cVar1 = (**(code **)(aiStack_28[0] + 4))();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*(int *)(param_1 + 8) + 8))(aiStack_28,param_2);
      if (iVar2 != 0) {
        FUN_00564640();
        FUN_00564bd0();
        return iVar2;
      }
    }
    FUN_00564640();
  }
  FUN_00564bd0();
  return 0;
}


