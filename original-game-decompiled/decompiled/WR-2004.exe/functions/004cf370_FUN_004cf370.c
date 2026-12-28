
/* ==== FUN_004cf370 @ 004cf370 ==== 
 * signature: undefined FUN_004cf370(void)
 * body: 004cf370-004cf4ff
 */

void __thiscall
FUN_004cf370(int *param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  FUN_00477bd0(s_wheel_006355d0);
  FUN_00478330(s_offsetfromphysics_00637610,s_0_0_0_006349a8);
  fVar5 = (float10)FUN_00479140(0);
  param_3 = (float)fVar5;
  fVar5 = (float10)FUN_00479140(1);
  fVar3 = param_3;
  fVar6 = (float10)FUN_00479140(2);
  param_1[0x15] = (int)fVar3;
  param_1[0x16] = (int)(float)fVar5;
  param_1[0x17] = (int)(float)fVar6;
  FUN_00475d20(s_wheel_left_front_006375fc);
  iVar4 = FUN_00475590(&param_3,0);
  FUN_00475e70();
  if (iVar4 == 0) {
    param_1[1] = 0;
  }
  else {
    FUN_00475d20(s_wheel_right_rear_006375e8);
    iVar4 = FUN_00475590(&param_3,0);
    FUN_00475e70();
    if (iVar4 == 0) {
      param_1[1] = 3;
    }
    else {
      FUN_00475d20(s_wheel_left_rear_006375d8);
      iVar4 = FUN_00475590(&param_3,0);
      FUN_00475e70();
      if (iVar4 == 0) {
        param_1[1] = 2;
      }
      else {
        FUN_00475d20(s_wheel_right_front_006375c4);
        iVar4 = FUN_00475590(&param_3,0);
        FUN_00475e70();
        if (iVar4 == 0) {
          param_1[1] = 1;
        }
      }
    }
  }
  FUN_004cf6b0(param_2,param_5);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = param_2;
  return;
}


