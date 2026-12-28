
/* ==== FUN_00513c30 @ 00513c30 ==== 
 * signature: undefined FUN_00513c30(void)
 * body: 00513c30-00513da3
 */

undefined4 __thiscall FUN_00513c30(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  int local_14;
  
  fVar2 = *(float *)(param_1 + 0x11c) * 10.0;
  piVar1 = (int *)(param_1 + 0xbc);
  FUN_0050fda0(piVar1);
  fVar4 = *(float *)(param_3 + 0x84) - *(float *)(local_14 + 0x84);
  fVar5 = *(float *)(param_3 + 0x88) - *(float *)(local_14 + 0x88);
  fVar6 = *(float *)(param_3 + 0x8c) - *(float *)(local_14 + 0x8c);
  if (local_14 != 0) {
    FUN_004019a0();
  }
  if (fVar2 * fVar2 < fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5) {
    return 0;
  }
  if (*(char *)(param_1 + 0x98) != '\0') {
    *(undefined1 *)(param_1 + 0x98) = 0;
    if (((*(int *)(param_1 + 0xb0) == 3) || (*(int *)(param_1 + 0xb0) == 2)) &&
       (0.01 < *(float *)(param_1 + 0x110))) {
      iVar3 = *piVar1;
      fVar7 = (float10)**(float **)(*(int *)(param_1 + 0x28) + 0x50);
      fVar8 = (float10)fsin(fVar7 * (float10)*(float *)(param_1 + 0x108) * (float10)6.2831855);
      fVar7 = (float10)fcos(fVar7 * (float10)*(float *)(param_1 + 0x10c) * (float10)6.2831855);
      fVar2 = *(float *)(param_1 + 0x110);
      *(float *)(iVar3 + 0x50) = (float)(fVar8 * (float10)*(float *)(param_1 + 0x110));
      *(float *)(iVar3 + 0x54) = (float)(fVar7 * (float10)fVar2);
      *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar3 + 0x58);
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
    (**(code **)(*piVar1 + 0x60))(*(undefined4 *)(param_1 + 0x94),1);
    if (piVar1 != (int *)0x0) {
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        (**(code **)*piVar1)(1);
      }
    }
  }
  return 1;
}


