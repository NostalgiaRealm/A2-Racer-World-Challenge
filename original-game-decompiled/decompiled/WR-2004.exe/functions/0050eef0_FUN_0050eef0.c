
/* ==== FUN_0050eef0 @ 0050eef0 ==== 
 * signature: undefined FUN_0050eef0(void)
 * body: 0050eef0-0050f05f
 */

undefined4 __thiscall FUN_0050eef0(int param_1,undefined4 param_2,int param_3)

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
  FUN_004bf620(piVar1);
  fVar4 = *(float *)(param_3 + 0x84) - *(float *)(local_14 + 0x84);
  fVar5 = *(float *)(param_3 + 0x88) - *(float *)(local_14 + 0x88);
  fVar6 = *(float *)(param_3 + 0x8c) - *(float *)(local_14 + 0x8c);
  if (local_14 != 0) {
    FUN_00401960();
  }
  if (fVar2 * fVar2 < fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) {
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
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)*piVar1)(1);
    }
  }
  return 1;
}


