
/* ==== FUN_00575440 @ 00575440 ==== 
 * signature: undefined FUN_00575440(void)
 * body: 00575440-00575645
 */

void __thiscall FUN_00575440(int param_1,int *param_2)

{
  short *psVar1;
  int *piVar2;
  short *psVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = *param_2;
  *(int *)(param_1 + 8) = iVar5;
  if (iVar5 != 0) {
    piVar6 = (int *)param_2[1];
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        if (piVar6 == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *piVar6;
          piVar6 = (int *)piVar6[1];
        }
        piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + iVar7 * 4);
        *piVar2 = iVar5;
        *(undefined1 *)(piVar2 + 0xc) = 0;
        local_10 = *(int *)(iVar5 + 0x1c);
        local_c = *(int *)(iVar5 + 0x20);
        local_8 = *(int *)(iVar5 + 0x24);
        local_4 = *(int *)(iVar5 + 0x28);
        piVar2[7] = local_10;
        piVar2[8] = local_c;
        piVar2[9] = local_8;
        piVar2[10] = local_4;
        if (*(char *)(param_1 + 0x18) != '\0') {
          local_4 = 0;
        }
        FUN_00572460(&local_10,piVar2 + 1,piVar2 + 4);
        *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + iVar7 * 2) = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_1 + 8));
    }
    **(undefined2 **)(*(int *)(param_1 + 0x10) + 0x14) = *(undefined2 *)(param_1 + 8);
    psVar3 = *(short **)(*(int *)(param_1 + 0x10) + 0x14);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
    psVar1 = psVar3 + *(int *)(param_1 + 8);
    bVar4 = DAT_00651d0c < 1;
    for (; psVar3 < psVar1; psVar3 = psVar3 + iVar7) {
      iVar7 = (int)*psVar3;
      if (bVar4) {
        FUN_0061300e(iVar5,iVar7,4,FUN_005758e0);
      }
      else {
        FUN_00575920(iVar5,iVar5 + -4 + iVar7 * 4);
      }
      iVar5 = iVar5 + iVar7 * 4;
    }
    FUN_005757c0();
    psVar3 = *(short **)(*(int *)(param_1 + 0x10) + 0x14);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
    psVar1 = psVar3 + *(int *)(param_1 + 8);
    bVar4 = DAT_00651d0c < 1;
    for (; psVar3 < psVar1; psVar3 = psVar3 + iVar7) {
      iVar7 = (int)*psVar3;
      if (bVar4) {
        FUN_0061300e(iVar5,iVar7,4,FUN_005758a0);
      }
      else {
        FUN_00575a10(iVar5,iVar5 + -4 + iVar7 * 4);
      }
      iVar5 = iVar5 + iVar7 * 4;
    }
    FUN_00575720();
    psVar3 = *(short **)(*(int *)(param_1 + 0x10) + 0x14);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
    psVar1 = psVar3 + *(int *)(param_1 + 8);
    bVar4 = DAT_00651d0c < 1;
    for (; psVar3 < psVar1; psVar3 = psVar3 + iVar7) {
      iVar7 = (int)*psVar3;
      if (bVar4) {
        FUN_0061300e(iVar5,iVar7,4,FUN_00575860);
      }
      else {
        FUN_00575b00(iVar5,iVar5 + -4 + iVar7 * 4);
      }
      iVar5 = iVar5 + iVar7 * 4;
    }
    FUN_00575680();
    FUN_00575bf0();
  }
  return;
}


