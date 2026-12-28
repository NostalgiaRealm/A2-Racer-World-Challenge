
/* ==== FUN_00580eb0 @ 00580eb0 ==== 
 * signature: undefined FUN_00580eb0(void)
 * body: 00580eb0-00580f4f
 */

undefined4 __thiscall
FUN_00580eb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 local_30;
  int aiStack_28 [10];
  
  FUN_0056a480(param_2);
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 4))(local_30);
  if (cVar1 != '\0') {
    FUN_00569dd0(param_2,0);
    cVar1 = (**(code **)(aiStack_28[0] + 4))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))(aiStack_28,param_4,param_5,param_2,param_3)
      ;
      if (cVar1 != '\0') {
        FUN_00569f80();
        FUN_0056a510();
        return 1;
      }
    }
    FUN_00569f80();
  }
  FUN_0056a510();
  return 0;
}


