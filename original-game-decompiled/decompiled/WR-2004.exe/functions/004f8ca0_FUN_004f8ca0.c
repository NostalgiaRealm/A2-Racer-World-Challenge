
/* ==== FUN_004f8ca0 @ 004f8ca0 ==== 
 * signature: undefined FUN_004f8ca0(void)
 * body: 004f8ca0-004f8d8e
 */

undefined4 __thiscall FUN_004f8ca0(int param_1,char *param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar8 = 0;
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      iVar3 = __strcmpi(*(char **)(*(int *)(param_1 + 4) + iVar7),param_2);
      if (iVar3 == 0) {
        return 0;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar8 < iVar4);
  }
  uVar6 = 0xffffffff;
  pcVar9 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  iVar4 = thunk_FUN_00479a60(~uVar6);
  iVar8 = iVar4 - (int)param_2;
  do {
    cVar2 = *param_2;
    param_2[iVar8] = cVar2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  iVar8 = *(int *)(param_1 + 8) + 1;
  if ((*(int *)(param_1 + 0xc) < iVar8) &&
     (iVar8 = ((int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3) + 5 + iVar8,
     iVar8 != *(int *)(param_1 + 0xc))) {
    if (iVar8 < *(int *)(param_1 + 8)) {
      *(int *)(param_1 + 8) = iVar8;
    }
    uVar5 = FUN_00479aa0(*(undefined4 *)(param_1 + 4),iVar8 * 0xc);
    *(undefined4 *)(param_1 + 4) = uVar5;
    *(int *)(param_1 + 0xc) = iVar8;
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0xc);
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar4;
    piVar1[1] = param_3;
    piVar1[2] = param_4;
  }
  iVar4 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar4;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


