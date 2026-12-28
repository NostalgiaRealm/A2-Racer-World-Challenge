
/* ==== FUN_00459500 @ 00459500 ==== 
 * signature: undefined FUN_00459500(void)
 * body: 00459500-0045962a
 */

void __thiscall FUN_00459500(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uStack_4;
  
  FUN_0057c210(param_2);
  *(int *)(param_2 + 0x14) = param_1[5];
  if (((param_1[5] == 0) || (param_1 == (int *)0x0)) ||
     (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar2 != &DAT_00664170)) {
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  else {
    iVar6 = param_1[5];
    piVar3 = (int *)FUN_00423d90(iVar6 * 8 + 4);
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      *piVar3 = iVar6;
      piVar4 = piVar3 + 1;
      if (-1 < iVar6 + -1) {
        do {
          piVar3 = piVar3 + 2;
          *piVar3 = 0;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    *(int **)(param_2 + 0x18) = piVar4;
    uStack_4 = 0;
    if (param_1[5] != 0) {
      do {
        iVar6 = uStack_4 * 8;
        *(undefined4 *)(*(int *)(param_2 + 0x18) + iVar6) = *(undefined4 *)(param_1[6] + iVar6);
        pcVar9 = *(char **)(param_1[6] + 4 + iVar6);
        iVar6 = *(int *)(param_2 + 0x18) + iVar6;
        if (*(int *)(iVar6 + 4) != 0) {
          FUN_00423dd0(*(int *)(iVar6 + 4));
          *(undefined4 *)(iVar6 + 4) = 0;
        }
        if (pcVar9 != (char *)0x0) {
          uVar7 = 0xffffffff;
          pcVar5 = pcVar9;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          pcVar5 = (char *)FUN_00423d90(~uVar7);
          uVar7 = 0xffffffff;
          *(char **)(iVar6 + 4) = pcVar5;
          do {
            pcVar10 = pcVar9;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar10 = pcVar9 + 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar10;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7;
          pcVar9 = pcVar10 + -uVar7;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
            pcVar9 = pcVar9 + 4;
            pcVar5 = pcVar5 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar5 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            pcVar5 = pcVar5 + 1;
          }
        }
        uStack_4 = uStack_4 + 1;
        if ((uint)param_1[5] <= uStack_4) {
          return;
        }
      } while( true );
    }
  }
  return;
}


