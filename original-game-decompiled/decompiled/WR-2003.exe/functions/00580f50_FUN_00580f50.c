
/* ==== FUN_00580f50 @ 00580f50 ==== 
 * signature: undefined FUN_00580f50(void)
 * body: 00580f50-00580fe2
 */

int __thiscall FUN_00580f50(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_30;
  int aiStack_28 [10];
  
  FUN_0056a480(param_2);
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 4))(local_30);
  if (cVar1 != '\0') {
    FUN_00569dd0(param_2,0);
    cVar1 = (**(code **)(aiStack_28[0] + 4))();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*(int *)(param_1 + 8) + 8))(aiStack_28,param_2);
      if (iVar2 != 0) {
        FUN_00569f80();
        FUN_0056a510();
        return iVar2;
      }
    }
    FUN_00569f80();
  }
  FUN_0056a510();
  return 0;
}


