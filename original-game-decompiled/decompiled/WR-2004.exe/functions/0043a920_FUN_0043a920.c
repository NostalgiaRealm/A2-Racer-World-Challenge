
/* ==== FUN_0043a920 @ 0043a920 ==== 
 * signature: undefined FUN_0043a920(void)
 * body: 0043a920-0043aab3
 */

void __thiscall FUN_0043a920(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 local_30;
  int aiStack_28 [6];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar4 = (int *)(param_2 + 0x10);
  iVar6 = 0;
  piVar5 = piVar4;
  do {
    iVar3 = FUN_0043fac0();
    if (iVar3 == 0) {
      aiStack_28[iVar6] = *(int *)(*piVar5 + 0x8c);
    }
    else {
      iVar3 = (**(code **)**(undefined4 **)(*(int *)(*piVar4 + 0x18) + 0x9c))(0,iVar3);
      aiStack_28[iVar6] = iVar3;
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 5;
  } while (iVar6 < 2);
  local_30 = 0;
  iVar6 = 0;
  piVar5 = aiStack_28 + 1;
  do {
    piVar2 = (int *)aiStack_28[iVar6];
    if (piVar2[2] != 0) {
      iVar3 = *(int *)(*piVar4 + 0x9c);
      local_10 = *(undefined4 *)(iVar3 + 0x110);
      local_c = *(undefined4 *)(iVar3 + 0x120);
      local_8 = *(undefined4 *)(iVar3 + 0x130);
      FUN_0041e870(&local_10,*(undefined4 *)(param_2 + 0x40));
      fVar7 = (float10)FUN_0041e990();
      fVar8 = (float10)(**(code **)(*piVar2 + 4))();
      fVar9 = (float10)(*(code *)**(undefined4 **)*piVar5)();
      fVar1 = *(float *)(param_2 + 0x44);
      if (1e-10 <= (float)fVar7) {
        local_30 = 1;
        FUN_0041e810();
        *(int *)(param_1 + 0xdc) = aiStack_28[2];
        *(int *)(param_1 + 0xe0) = aiStack_28[3];
        *(int *)(param_1 + 0xe4) = aiStack_28[4];
        fVar7 = (SQRT((float10)*(float *)(param_1 + 0xfc)) + (float10)1.0) *
                (float10)(float)((float10)fVar1 -
                                ((float10)fVar1 - fVar9 * (float10)(float)fVar8) *
                                (float10)(float)fVar7);
        fVar8 = (float10)fpatan(fVar7,(float10)1);
        fVar8 = fVar8 * fVar8;
        *(float *)(param_1 + 0xd8) =
             (float)((fVar8 * fVar8 * (float10)0.041666668 + ((float10)1.0 - (float10)0.5 * fVar8))
                    * fVar7);
      }
    }
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + 5;
    piVar5 = piVar5 + -1;
  } while (iVar6 < 2);
  *(undefined4 *)(param_1 + 0xd4) = local_30;
  return;
}


