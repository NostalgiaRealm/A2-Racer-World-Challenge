
/* ==== FUN_00404b52 @ 00404b52 ==== 
 * signature: undefined __register FUN_00404b52(int * param_1, int param_2, int param_3, int * param_4)
 * body: 00404b52-00404b53
 */

void FUN_00404b52(int *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  piVar2 = (int *)*param_1;
  iVar5 = *param_4;
  iStack_c = param_3;
  piStack_8 = param_1;
  if (iVar5 < 1) {
    if (iVar5 < 0) {
      FUN_00402744(CONCAT31((int3)((uint)param_4 >> 8),4));
    }
    FUN_00404b4c(piStack_8,param_2);
  }
  else {
    iStack_14 = 0;
    if (piVar2 != (int *)0x0) {
      iStack_14 = piVar2[-1];
      piVar2 = piVar2 + -2;
    }
    iVar3 = param_2 + (uint)*(byte *)(param_2 + 1);
    iStack_1c = *(int *)(iVar3 + 2);
    puVar1 = *(undefined4 **)(iVar3 + 6);
    if (puVar1 == (undefined4 *)0x0) {
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = (char *)*puVar1;
    }
    iStack_20 = iVar5 * iStack_1c;
    if (iStack_20 / iVar5 != iStack_1c) {
      FUN_00402744(CONCAT31((int3)((uint)(iStack_20 / iVar5) >> 8),4));
    }
    iStack_20 = iStack_20 + 8;
    if ((piVar2 == (int *)0x0) || (*piVar2 == 1)) {
      piStack_24 = piVar2;
      if ((iVar5 < iStack_14) && (pcVar4 != (char *)0x0)) {
        thunk_FUN_00404290((VARIANTARG *)((int)piVar2 + iVar5 * iStack_1c + 8),pcVar4,
                           iStack_14 - iVar5);
      }
      FUN_004026e8((int *)&piStack_24,iStack_20);
      piVar2 = piStack_24;
    }
    else {
      *piVar2 = *piVar2 + -1;
      piVar2 = (int *)FUN_004026b8(iStack_20);
      iStack_18 = iStack_14;
      if (iVar5 < iStack_14) {
        iStack_18 = iVar5;
      }
      if (pcVar4 == (char *)0x0) {
        FUN_004027d0((undefined4 *)*piStack_8,piVar2 + 2,iStack_18 * iStack_1c);
      }
      else {
        FUN_00402a78(piVar2 + 2,iStack_18 * iStack_1c,0);
        FUN_00404b34((VARIANT *)(piVar2 + 2),(VARIANTARG *)*piStack_8,pcVar4,iStack_18);
      }
    }
    *piVar2 = 1;
    piVar2[1] = iVar5;
    piVar2 = piVar2 + 2;
    FUN_00402a78((int *)(iStack_1c * iStack_14 + (int)piVar2),(iVar5 - iStack_14) * iStack_1c,0);
    if (1 < iStack_c) {
      iStack_c = iStack_c + -1;
      if (-1 < iVar5 + -1) {
        iStack_10 = 0;
        do {
          FUN_00404b54(piVar2 + iStack_10,(int)pcVar4,iStack_c,param_4 + 1);
          iStack_10 = iStack_10 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    *piStack_8 = (int)piVar2;
  }
  return;
}


