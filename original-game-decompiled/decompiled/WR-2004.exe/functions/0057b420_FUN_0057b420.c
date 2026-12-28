
/* ==== FUN_0057b420 @ 0057b420 ==== 
 * signature: undefined FUN_0057b420(void)
 * body: 0057b420-0057b4bf
 */

undefined4 __thiscall
FUN_0057b420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 local_30;
  int aiStack_28 [10];
  
  FUN_00564b40(param_2);
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 4))(local_30);
  if (cVar1 != '\0') {
    FUN_005644b0(param_2,0);
    cVar1 = (**(code **)(aiStack_28[0] + 4))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))(aiStack_28,param_4,param_5,param_2,param_3)
      ;
      if (cVar1 != '\0') {
        FUN_00564640();
        FUN_00564bd0();
        return 1;
      }
    }
    FUN_00564640();
  }
  FUN_00564bd0();
  return 0;
}


