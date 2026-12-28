
/* ==== FUN_0045d270 @ 0045d270 ==== 
 * signature: undefined FUN_0045d270(void)
 * body: 0045d270-0045d3aa
 */

void __fastcall FUN_0045d270(int param_1)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  fVar6 = (float10)FUN_00564400();
  if (*(char *)(param_1 + 0xf0) != '\0') {
    *(double *)(param_1 + 0xf8) = (double)fVar6;
    *(double *)(param_1 + 0x100) = (double)fVar6;
    *(undefined1 *)(param_1 + 0xf0) = 0;
    return;
  }
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  *(double *)(param_1 + 0x108 + *(int *)(param_1 + 0x1a8) * 8) = (double)fVar6;
  fVar7 = fVar6 - (float10)*(double *)(param_1 + 0x100);
  dVar2 = (double)fVar7;
  *(double *)(param_1 + 0xe0) = (double)(fVar7 + (float10)*(double *)(param_1 + 0xe0));
  *(double *)(param_1 + 0xe8) = (double)(fVar7 * fVar7 + (float10)*(double *)(param_1 + 0xe8));
  *(int *)(param_1 + 0x1a8) = (*(int *)(param_1 + 0x1a8) + 1) % 0x14;
  if (DAT_0062fb10 == '\0') {
    uVar4 = __ftol();
    fVar6 = extraout_ST1;
  }
  else {
    if (*(int *)(param_1 + 0xdc) < 0x14) goto LAB_0045d33e;
    uVar4 = __ftol();
    fVar6 = extraout_ST0;
  }
  *(undefined4 *)(param_1 + 0xd8) = uVar4;
LAB_0045d33e:
  *(double *)(param_1 + 0x100) = (double)fVar6;
  if (dVar2 < *(double *)(param_1 + 0x1b0)) {
    *(double *)(param_1 + 0x1b0) = dVar2;
  }
  if (*(double *)(param_1 + 0x1b8) < dVar2) {
    *(double *)(param_1 + 0x1b8) = dVar2;
  }
  iVar3 = *(int *)(param_1 + 0x1c4);
  if (iVar3 != 0) {
    iVar5 = __ftol();
    if (*(int *)(param_1 + 0x1c0) <= iVar5) {
      iVar5 = *(int *)(param_1 + 0x1c0) + -1;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    piVar1 = (int *)(iVar3 + iVar5 * 4);
    *piVar1 = *piVar1 + 1;
    return;
  }
  return;
}


