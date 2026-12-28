
/* ==== thunk_FUN_00564c30 @ 00564c10 ==== 
 * signature: undefined thunk_FUN_00564c30(void)
 * body: 00564c10-00564c14
 * thunk to: FUN_00564c30
 */

void __thiscall thunk_FUN_00564c30(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char acStack_102 [258];
  
  pcVar7 = (char *)param_1[4];
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
    FUN_006068ed(param_2,param_1[1],*param_1,param_1[3],param_1[2]);
    FUN_0060727d(param_2);
    return;
  }
  uVar3 = 0xffffffff;
  acStack_102[2] = 0;
  pcVar6 = (char *)*param_1;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = acStack_102 + 2;
  do {
    pcVar8 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = pcVar8 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = acStack_102 + 2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  if (uVar3 != 1) {
    if ((acStack_102[uVar3] != '\\') && (acStack_102[uVar3] != '/')) {
      acStack_102[uVar3 + 2] = '\0';
      acStack_102[uVar3 + 1] = '\\';
    }
  }
  uVar3 = 0xffffffff;
  do {
    pcVar6 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar7 = acStack_102 + 2;
  do {
    pcVar9 = pcVar7;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar2 = param_1[2];
  pcVar7 = pcVar6 + -uVar3;
  pcVar6 = pcVar9 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  }
  FUN_006068ed(param_2,param_1[1],acStack_102 + 2,param_1[3],uVar2);
  FUN_0060727d(param_2);
  return;
}


