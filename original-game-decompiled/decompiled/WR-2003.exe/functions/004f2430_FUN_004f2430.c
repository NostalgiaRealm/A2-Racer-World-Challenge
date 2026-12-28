
/* ==== FUN_004f2430 @ 004f2430 ==== 
 * signature: undefined FUN_004f2430(void)
 * body: 004f2430-004f252b
 */

void __thiscall FUN_004f2430(int *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  if (1.0 < (float)param_1[0x1e]) {
    iVar3 = __ftol();
    param_1[0x1e] = (int)((float)param_1[0x1e] - (float)iVar3);
  }
  if (param_1[0x1f] != 0) {
    FUN_004a1430(*(undefined4 *)(param_2 + 4));
    iVar3 = param_1[0x1f];
    if (*(short *)(iVar3 + 0xe) < 0) {
      fVar2 = *(float *)(*(int *)(*(int *)(iVar3 + 8) + 0x20) + *(short *)(iVar3 + 0xc) * 4);
    }
    else {
      iVar5 = *(int *)(*(int *)(iVar3 + 8) + 0x20);
      pfVar1 = (float *)(iVar5 + *(short *)(iVar3 + 0xc) * 4);
      fVar2 = (*(float *)(iVar5 + *(short *)(iVar3 + 0xe) * 4) - *pfVar1) * *(float *)(iVar3 + 0x10)
              + *pfVar1;
    }
    param_1[0x1d] = (int)fVar2;
  }
  param_1[0x1e] = (int)(*(float *)(param_2 + 4) * (float)param_1[0x1d] + (float)param_1[0x1e]);
  if ((float)param_1[0x1c] < 0.0) {
    piVar4 = (int *)(**(code **)(*param_1 + 4))();
    piVar6 = piVar4;
    piVar7 = param_1 + 0xf;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    piVar6 = param_1 + 2;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
    param_1[0x1c] = *(int *)(param_2 + 4);
    return;
  }
  iVar3 = *param_1;
  piVar4 = param_1 + 0xf;
  piVar6 = param_1 + 2;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
  }
  piVar4 = (int *)(**(code **)(iVar3 + 4))();
  piVar6 = param_1 + 0xf;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
  }
  param_1[0x1c] = *(int *)(param_2 + 4);
  return;
}


