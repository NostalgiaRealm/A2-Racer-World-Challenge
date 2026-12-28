
/* ==== FUN_0043bb70 @ 0043bb70 ==== 
 * signature: undefined FUN_0043bb70(void)
 * body: 0043bb70-0043bd13
 */

void __thiscall FUN_0043bb70(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  int local_38;
  undefined4 local_30;
  int local_28 [6];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar7 = (int *)(param_2 + 0x10);
  piVar6 = local_28;
  iVar5 = 2;
  piVar4 = piVar7;
  do {
    iVar3 = FUN_00441020();
    if (iVar3 == 0) {
      *piVar6 = *(int *)(*piVar4 + 0x8c);
    }
    else {
      iVar3 = (**(code **)**(undefined4 **)(*(int *)(*piVar7 + 0x18) + 0x9c))(0,iVar3);
      *piVar6 = iVar3;
    }
    piVar4 = piVar4 + 5;
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_30 = 0;
  piVar6 = local_28;
  piVar4 = local_28 + 1;
  local_38 = 2;
  do {
    piVar2 = (int *)*piVar6;
    if (piVar2[2] != 0) {
      iVar5 = *(int *)(*piVar7 + 0x9c);
      local_10 = *(undefined4 *)(iVar5 + 0x110);
      local_c = *(undefined4 *)(iVar5 + 0x120);
      local_8 = *(undefined4 *)(iVar5 + 0x130);
      FUN_0041eee0(&local_10,*(undefined4 *)(param_2 + 0x40));
      fVar8 = (float10)FUN_0041f010();
      fVar9 = (float10)(**(code **)(*piVar2 + 4))();
      fVar10 = (float10)(*(code *)**(undefined4 **)*piVar4)();
      fVar1 = *(float *)(param_2 + 0x44);
      if (1e-10 <= (float)fVar8) {
        local_30 = 1;
        FUN_0041ee80();
        *(int *)(param_1 + 0xdc) = local_28[2];
        *(int *)(param_1 + 0xe0) = local_28[3];
        *(int *)(param_1 + 0xe4) = local_28[4];
        fVar8 = (SQRT((float10)*(float *)(param_1 + 0xfc)) + (float10)1.0) *
                (float10)(float)((float10)fVar1 -
                                ((float10)fVar1 - fVar10 * (float10)(float)fVar9) *
                                (float10)(float)fVar8);
        fVar9 = (float10)fpatan(fVar8,(float10)1);
        fVar9 = fVar9 * fVar9;
        *(float *)(param_1 + 0xd8) =
             (float)((fVar9 * fVar9 * (float10)0.041666668 + ((float10)1.0 - fVar9 * (float10)0.5))
                    * fVar8);
      }
    }
    piVar7 = piVar7 + 5;
    piVar6 = piVar6 + 1;
    piVar4 = piVar4 + -1;
    local_38 = local_38 + -1;
  } while (local_38 != 0);
  *(undefined4 *)(param_1 + 0xd4) = local_30;
  return;
}


