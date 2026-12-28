
/* ==== FUN_005dc4a0 @ 005dc4a0 ==== 
 * signature: undefined FUN_005dc4a0(void)
 * body: 005dc4a0-005dc53b
 */

void FUN_005dc4a0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar2 = param_1 * 4 + 8;
  if (DAT_00667ec8 < uVar2) {
    piVar4 = (int *)FUN_005e7040(uVar2);
  }
  else {
    iVar3 = *(int *)(DAT_00667ed8 + uVar2 * 4);
    piVar4 = *(int **)(DAT_00667ed0 + iVar3 * 4);
    puVar1 = (undefined4 *)(DAT_00667ed0 + iVar3 * 4);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)FUN_005e7040(uVar2);
    }
    else {
      DAT_00667ef4 = DAT_00667ef4 + 1;
      *puVar1 = *(undefined4 *)*puVar1;
    }
    iVar3 = *(int *)(DAT_00667ed4 + *(int *)(DAT_00667ed8 + uVar2 * 4) * 4);
    if ((int)uVar2 < iVar3) {
      param_1 = param_1 + (iVar3 - uVar2 >> 2);
      *piVar4 = param_1;
      piVar4[param_1 + 1] = 1;
      piVar4[1] = 0;
      return;
    }
  }
  *piVar4 = param_1;
  piVar4[param_1 + 1] = 1;
  piVar4[1] = 0;
  return;
}


