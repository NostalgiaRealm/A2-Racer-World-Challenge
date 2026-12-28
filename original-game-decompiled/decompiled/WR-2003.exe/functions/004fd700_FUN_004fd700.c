
/* ==== FUN_004fd700 @ 004fd700 ==== 
 * signature: undefined FUN_004fd700(void)
 * body: 004fd700-004fd7fc
 */

undefined4 __thiscall FUN_004fd700(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar11 = 0;
  if (0 < iVar6) {
    iVar9 = 0;
    do {
      iVar3 = __strcmpi(*(char **)(*(int *)(param_1 + 4) + iVar9),param_2);
      if (iVar3 == 0) {
        return 0;
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0xc;
    } while (iVar11 < iVar6);
  }
  uVar7 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  pcVar4 = (char *)FUN_00423d90(~uVar7);
  uVar7 = 0xffffffff;
  do {
    pcVar10 = param_2;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = param_2 + 1;
    cVar2 = *param_2;
    param_2 = pcVar10;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7;
  pcVar10 = pcVar10 + -uVar7;
  pcVar12 = pcVar4;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  iVar6 = *(int *)(param_1 + 8) + 1;
  if ((*(int *)(param_1 + 0xc) < iVar6) &&
     (iVar6 = ((int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3) + 5 + iVar6,
     iVar6 != *(int *)(param_1 + 0xc))) {
    if (iVar6 < *(int *)(param_1 + 8)) {
      *(int *)(param_1 + 8) = iVar6;
    }
    uVar5 = FUN_0047bc00(*(undefined4 *)(param_1 + 4),iVar6 * 0xc);
    *(undefined4 *)(param_1 + 4) = uVar5;
    *(int *)(param_1 + 0xc) = iVar6;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = pcVar4;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
  }
  iVar6 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar6;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}


