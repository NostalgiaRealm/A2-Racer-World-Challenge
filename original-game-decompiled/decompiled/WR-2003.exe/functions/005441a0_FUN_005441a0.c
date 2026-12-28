
/* ==== FUN_005441a0 @ 005441a0 ==== 
 * signature: undefined FUN_005441a0(void)
 * body: 005441a0-0054425e
 */

void __thiscall FUN_005441a0(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  iVar4 = *(int *)(param_2[3] + 0x5c);
  fVar6 = (float10)FUN_004ca010();
  fVar6 = fVar6 / (float10)*(float *)(iVar4 + 0x24);
  if ((float10)0.0 < fVar6) {
    uVar3 = *(uint *)(param_1 + 8) >> 3;
    if ((uVar3 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x6c);
    }
    fVar1 = *(float *)(iVar4 + 0x54);
    fVar2 = *(float *)(param_1 + 0x218);
    if ((uVar3 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x6c);
    }
    *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(iVar4 + 0x50);
    *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(iVar4 + 0x58);
    FUN_004c9f90((float)(((float10)(float)param_2[1] * ((float10)fVar1 - (float10)fVar2)) / fVar6));
  }
  FUN_004c9f90(0x3ee66666);
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x6c);
  }
  (**(code **)(*piVar5 + 0x60))(*param_2,1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
  }
  return;
}


