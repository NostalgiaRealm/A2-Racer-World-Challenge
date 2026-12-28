
/* ==== FUN_0056ff20 @ 0056ff20 ==== 
 * signature: undefined FUN_0056ff20(void)
 * body: 0056ff20-00570131
 */

void __thiscall FUN_0056ff20(int param_1,int *param_2)

{
  short *psVar1;
  int *piVar2;
  short *psVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = *param_2;
  *(int *)(param_1 + 8) = iVar5;
  if (iVar5 != 0) {
    param_2 = (int *)param_2[1];
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        if (param_2 == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *param_2;
          param_2 = (int *)param_2[1];
        }
        piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + iVar6 * 4);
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
        FUN_0056cfd0(&local_10,piVar2 + 1,piVar2 + 4);
        *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + iVar6 * 2) = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 8));
    }
    **(undefined2 **)(*(int *)(param_1 + 0x10) + 0x14) = *(undefined2 *)(param_1 + 8);
    psVar3 = *(short **)(*(int *)(param_1 + 0x10) + 0x14);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
    psVar1 = psVar3 + *(int *)(param_1 + 8);
    bVar4 = DAT_006436f8 < 1;
    for (; psVar3 < psVar1; psVar3 = psVar3 + iVar6) {
      iVar6 = (int)*psVar3;
      if (bVar4) {
        FUN_0060697e(iVar5,iVar6,4,FUN_005703a0);
      }
      else {
        FUN_005703e0(iVar5,iVar5 + -4 + iVar6 * 4);
      }
      iVar5 = iVar5 + iVar6 * 4;
    }
    FUN_00570290();
    psVar3 = *(short **)(*(int *)(param_1 + 0x10) + 0x14);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
    psVar1 = psVar3 + *(int *)(param_1 + 8);
    bVar4 = DAT_006436f8 < 1;
    for (; psVar3 < psVar1; psVar3 = psVar3 + iVar6) {
      iVar6 = (int)*psVar3;
      if (bVar4) {
        FUN_0060697e(iVar5,iVar6,4,FUN_00570360);
      }
      else {
        FUN_005704d0(iVar5,iVar5 + -4 + iVar6 * 4);
      }
      iVar5 = iVar5 + iVar6 * 4;
    }
    FUN_00570200();
    psVar3 = *(short **)(*(int *)(param_1 + 0x10) + 0x14);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
    psVar1 = psVar3 + *(int *)(param_1 + 8);
    bVar4 = DAT_006436f8 < 1;
    for (; psVar3 < psVar1; psVar3 = psVar3 + iVar6) {
      iVar6 = (int)*psVar3;
      if (bVar4) {
        FUN_0060697e(iVar5,iVar6,4,FUN_00570320);
      }
      else {
        FUN_005705c0(iVar5,iVar5 + -4 + iVar6 * 4);
      }
      iVar5 = iVar5 + iVar6 * 4;
    }
    FUN_00570170();
    FUN_005706b0();
  }
  return;
}


