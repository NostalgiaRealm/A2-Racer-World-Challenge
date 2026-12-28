
/* ==== FUN_00457c60 @ 00457c60 ==== 
 * signature: undefined FUN_00457c60(void)
 * body: 00457c60-00457d67
 */

void __thiscall FUN_00457c60(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uStack_4;
  
  FUN_005769d0(param_2);
  *(int *)(param_2 + 0x14) = param_1[5];
  if ((param_1[5] == 0) ||
     (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar2 != &DAT_00655c7c)) {
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  else {
    iVar6 = param_1[5];
    piVar3 = (int *)thunk_FUN_00479a60(iVar6 * 8 + 4);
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
        *(undefined4 *)(iVar6 + *(int *)(param_2 + 0x18)) = *(undefined4 *)(param_1[6] + iVar6);
        pcVar8 = *(char **)(param_1[6] + 4 + iVar6);
        iVar6 = *(int *)(param_2 + 0x18) + iVar6;
        if (*(int *)(iVar6 + 4) != 0) {
          thunk_FUN_00479b20(*(int *)(iVar6 + 4));
          *(undefined4 *)(iVar6 + 4) = 0;
        }
        if (pcVar8 != (char *)0x0) {
          uVar7 = 0xffffffff;
          pcVar5 = pcVar8;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          pcVar5 = (char *)thunk_FUN_00479a60(~uVar7);
          *(char **)(iVar6 + 4) = pcVar5;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            *pcVar5 = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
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


