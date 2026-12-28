
/* ==== FUN_005d0b40 @ 005d0b40 ==== 
 * signature: undefined FUN_005d0b40(void)
 * body: 005d0b40-005d0bdb
 */

void FUN_005d0b40(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar2 = param_1 * 4 + 8;
  if (DAT_00659810 < uVar2) {
    piVar4 = (int *)FUN_005db5f0(uVar2);
  }
  else {
    iVar3 = *(int *)(DAT_00659820 + uVar2 * 4);
    piVar4 = *(int **)(DAT_00659818 + iVar3 * 4);
    puVar1 = (undefined4 *)(DAT_00659818 + iVar3 * 4);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)FUN_005db5f0(uVar2);
    }
    else {
      DAT_0065983c = DAT_0065983c + 1;
      *puVar1 = *(undefined4 *)*puVar1;
    }
    iVar3 = *(int *)(DAT_0065981c + *(int *)(DAT_00659820 + uVar2 * 4) * 4);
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


