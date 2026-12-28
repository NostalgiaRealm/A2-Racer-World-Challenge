
/* ==== FUN_004d3240 @ 004d3240 ==== 
 * signature: undefined FUN_004d3240(void)
 * body: 004d3240-004d33d3
 */

void __thiscall
FUN_004d3240(int *param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  FUN_00479ef0(s_wheel_00643920);
  FUN_0047a670(s_offsetfromphysics_006459fc,s_0_0_0_00642ca8);
  fVar5 = (float10)FUN_0047b4a0(0);
  param_3 = (float)fVar5;
  fVar5 = (float10)FUN_0047b4a0(1);
  fVar3 = param_3;
  fVar6 = (float10)FUN_0047b4a0(2);
  param_1[0x15] = (int)fVar3;
  param_1[0x16] = (int)(float)fVar5;
  param_1[0x17] = (int)(float)fVar6;
  FUN_00477f50(s_wheel_left_front_006459e8);
  iVar4 = FUN_00477730(&param_3,0);
  FUN_004780a0();
  if (iVar4 == 0) {
    param_1[1] = 0;
  }
  else {
    FUN_00477f50(s_wheel_right_rear_006459d4);
    iVar4 = FUN_00477730(&param_3,0);
    FUN_004780a0();
    if (iVar4 == 0) {
      param_1[1] = 3;
    }
    else {
      FUN_00477f50(s_wheel_left_rear_006459c4);
      iVar4 = FUN_00477730(&param_3,0);
      FUN_004780a0();
      if (iVar4 == 0) {
        param_1[1] = 2;
      }
      else {
        FUN_00477f50(s_wheel_right_front_006459b0);
        iVar4 = FUN_00477730(&param_3,0);
        FUN_004780a0();
        if (iVar4 == 0) {
          param_1[1] = 1;
        }
      }
    }
  }
  FUN_004d35a0(param_2,param_5);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = param_2;
  return;
}


