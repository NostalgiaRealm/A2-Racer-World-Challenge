
/* ==== FUN_0043e330 @ 0043e330 ==== 
 * signature: undefined FUN_0043e330(void)
 * body: 0043e330-0043e65b
 */

float10 __thiscall FUN_0043e330(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  int *local_70;
  int local_6c;
  int local_68 [2];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_0043b400(local_68);
  iVar5 = *(int *)(param_1 + 0x40);
  local_70 = local_68 + 1;
  local_6c = 0;
  piVar8 = local_68;
  piVar9 = (int *)(param_1 + 0x10);
  do {
    if (*(int *)(*piVar8 + 8) != 0) {
      iVar6 = *(int *)(*piVar9 + 0x9c);
      local_20 = *(undefined4 *)(iVar6 + 0x110);
      local_1c = *(undefined4 *)(iVar6 + 0x120);
      local_18 = *(undefined4 *)(iVar6 + 0x130);
      FUN_0041eee0(&local_20,iVar5);
      fVar10 = (float10)FUN_0041f010();
      fVar11 = (float10)(**(code **)(*(int *)*piVar8 + 4))();
      fVar12 = (float10)(*(code *)**(undefined4 **)*local_70)();
      if (*(float *)(param_1 + 0x44) < 1e-10) {
        return (float10)0.0;
      }
      iVar6 = *(int *)(param_1 + 0x40);
      fVar1 = (float)((((float10)*(float *)(param_1 + 0x44) -
                       ((float10)*(float *)(param_1 + 0x44) - fVar12 * (float10)(float)fVar11) *
                       (float10)(float)fVar10) * (float10)0.005) /
                     (float10)*(float *)(param_1 + 0x44));
      fStack_50 = *(float *)(param_1 + 0x38);
      fStack_4c = fStack_50 * *(float *)(iVar6 + 0x7c);
      fStack_48 = fStack_50 * *(float *)(iVar6 + 0x80);
      fStack_50 = fStack_50 * *(float *)(iVar6 + 0x78);
      FUN_00429780(&fStack_50,iVar6 + 0x88,*(undefined4 *)(param_1 + 0x3c));
      FUN_0041ee80();
      fVar2 = local_40 * fStack_50 + fStack_3c * fStack_4c + fStack_38 * fStack_48;
      if (fVar1 < ABS(fVar2)) {
        fStack_30 = fStack_50;
        fStack_2c = fStack_4c;
        fStack_28 = fStack_48;
        FUN_00429780(&fStack_30,&local_40,-fVar2);
        fStack_60 = local_40 * fVar1;
        fStack_5c = fStack_3c * fVar1;
        fStack_8 = fStack_38 * fVar1;
        if (fVar2 < 0.0) {
          fStack_5c = fStack_5c * -1.0;
          fStack_60 = fStack_60 * -1.0;
          fStack_8 = fStack_38 * fVar1 * -1.0;
        }
        fStack_5c = fStack_2c + fStack_5c;
        fStack_58 = fStack_28 + fStack_8;
        fStack_60 = fStack_30 + fStack_60;
        *param_2 = fStack_60;
        param_2[1] = fStack_5c;
        param_2[2] = fStack_58;
        param_2[3] = fStack_54;
        *(float *)(param_1 + 0x38) =
             fStack_60 * *(float *)(iVar5 + 0x78) +
             fStack_5c * *(float *)(iVar5 + 0x7c) + fStack_58 * *(float *)(iVar5 + 0x80);
        *(float *)(param_1 + 0x3c) =
             fStack_60 * *(float *)(iVar5 + 0x88) +
             fStack_5c * *(float *)(iVar5 + 0x8c) + fStack_58 * *(float *)(iVar5 + 0x90);
      }
    }
    local_6c = local_6c + 1;
    local_70 = local_70 + -1;
    piVar9 = piVar9 + 5;
    piVar8 = piVar8 + 1;
  } while (local_6c < 2);
  fVar1 = *(float *)(param_1 + 0x38);
  fVar7 = *(float *)(param_1 + 0x3c);
  fStack_10 = fVar1 * *(float *)(iVar5 + 0x78);
  fStack_c = fVar1 * *(float *)(iVar5 + 0x7c);
  fVar2 = *(float *)(iVar5 + 0x80);
  fVar3 = *(float *)(iVar5 + 0x8c);
  fVar4 = *(float *)(iVar5 + 0x90);
  *param_2 = fVar7 * *(float *)(iVar5 + 0x88) + fStack_10;
  param_2[1] = fVar7 * fVar3 + fStack_c;
  param_2[2] = fVar7 * fVar4 + fVar1 * fVar2;
  fVar10 = (float10)FUN_0041ee20();
  return fVar10;
}


