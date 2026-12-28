
/* ==== FUN_004cf356 @ 004cf356 ==== 
 * signature: undefined FUN_004cf356(void)
 * body: 004cf356-004cf357
 */

void __fastcall
FUN_004cf356(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5,
            undefined4 param_6,undefined8 param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  char cVar5;
  char unaff_BL;
  char *unaff_ESI;
  float10 fVar7;
  float10 fVar8;
  char *pcVar6;
  
  param_2 = param_2 + 1;
  cVar5 = (char)param_2 + (char)((uint)param_2 >> 8);
  pcVar6 = (char *)CONCAT31((int3)((uint)param_2 >> 8),cVar5);
  *unaff_ESI = *unaff_ESI + (char)in_EAX;
  *pcVar6 = *pcVar6 + unaff_BL;
  *unaff_ESI = *unaff_ESI + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + -0x7c6f6f70) = *(char *)(in_EAX + -0x7c6f6f70) + cVar5;
  in((short)pcVar6);
  FUN_00477bd0(s_wheel_006355d0);
  FUN_00478330(s_offsetfromphysics_00637610,s_0_0_0_006349a8);
  fVar7 = (float10)FUN_00479140(0);
  unique0x0000a900 = (float)fVar7;
  fVar7 = (float10)FUN_00479140(1);
  fVar3 = stack0x00000013;
  fVar8 = (float10)FUN_00479140(2);
  param_1[0x15] = (int)fVar3;
  unique0x0000a900 = (float)fVar8;
  param_1[0x16] = (int)(float)fVar7;
  param_1[0x17] = (int)unique0x0000a900;
  FUN_00475d20(s_wheel_left_front_006375fc);
  iVar4 = FUN_00475590((int)&param_5 + 7,0);
  FUN_00475e70();
  if (iVar4 == 0) {
    param_1[1] = 0;
  }
  else {
    FUN_00475d20(s_wheel_right_rear_006375e8);
    iVar4 = FUN_00475590((int)&param_5 + 7,0);
    FUN_00475e70();
    if (iVar4 == 0) {
      param_1[1] = 3;
    }
    else {
      FUN_00475d20(s_wheel_left_rear_006375d8);
      iVar4 = FUN_00475590((int)&param_5 + 7,0);
      FUN_00475e70();
      if (iVar4 == 0) {
        param_1[1] = 2;
      }
      else {
        FUN_00475d20(s_wheel_right_front_006375c4);
        iVar4 = FUN_00475590((int)&param_5 + 7,0);
        FUN_00475e70();
        if (iVar4 == 0) {
          param_1[1] = 1;
        }
      }
    }
  }
  FUN_004cf6b0(param_5._3_4_,param_7._3_4_);
  if (param_5._3_4_ != 0) {
    *(int *)(param_5._3_4_ + 4) = *(int *)(param_5._3_4_ + 4) + 1;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = param_5._3_4_;
  return;
}


