
/* ==== FUN_0042555e @ 0042555e ==== 
 * signature: undefined1 __register FUN_0042555e(int * param_1, int * param_2, int param_3, undefined1 param_4)
 * body: 0042555e-0042555f
 */

undefined1 FUN_0042555e(int *param_1,int *param_2,int param_3,undefined1 param_4)

{
  undefined1 uVar1;
  char cVar2;
  HWND pHVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  tagPOINT *ptVar7;
  int *in_FS_OFFSET;
  byte bVar8;
  HWND hWndTo;
  UINT UVar9;
  int aiStack_38 [4];
  int iStack_28;
  int iStack_24;
  tagPOINT atStack_20 [2];
  int *piStack_10;
  char cStack_9;
  int iStack_8;
  
  bVar8 = 0;
  iStack_8 = param_3;
  if ((param_2 == (int *)0x0) || (param_2 == (int *)0xffffffff)) {
    iVar4 = param_1[0x24];
    if (((iVar4 == 0) || (*(char *)(iVar4 + 0x17c) == '\0')) || (*(int *)(iVar4 + 0x148) == 0)) {
      FUN_0040e70c(param_1[0xc],param_1[0xd],&iStack_28);
      atStack_20[0].x = iStack_28;
      atStack_20[0].y = iStack_24;
      if ((int *)param_1[9] != (int *)0x0) {
        FUN_004245b4((int *)param_1[9],&atStack_20[0].x,&iStack_28);
        atStack_20[0].x = iStack_28;
        atStack_20[0].y = iStack_24;
      }
    }
    else {
      (**(code **)(**(int **)(iVar4 + 0x148) + 0x14))(*(int **)(iVar4 + 0x148),param_1,atStack_20);
      UVar9 = 2;
      ptVar7 = atStack_20;
      hWndTo = (HWND)0x0;
      pHVar3 = (HWND)FUN_0042aafc((int *)param_1[0x24]);
      MapWindowPoints(pHVar3,hWndTo,ptVar7,UVar9);
    }
    iVar4 = FUN_004249bc((int)param_1);
    piVar6 = aiStack_38;
    iVar5 = FUN_004249d0((int)param_1);
    FUN_0040e740(atStack_20[0].x,atStack_20[0].y,iVar5,piVar6,iVar4);
    piVar6 = aiStack_38;
    ptVar7 = atStack_20;
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      ptVar7->x = *piVar6;
      piVar6 = piVar6 + (uint)bVar8 * -2 + 1;
      ptVar7 = (tagPOINT *)&ptVar7[-(uint)bVar8].y;
    }
    cStack_9 = FUN_00425748(param_1,&atStack_20[0].x);
    uVar1 = FUN_0042573a();
    return uVar1;
  }
  FUN_004259fc(param_1);
  if (param_1[0x24] != 0) {
    cVar2 = FUN_00402f3c((int *)param_1[0x24],param_2,param_1);
    if (cVar2 == '\0') {
      cStack_9 = '\0';
      goto LAB_0042566c;
    }
  }
  cStack_9 = '\x01';
LAB_0042566c:
  if (cStack_9 != '\0') {
    piStack_10 = FUN_004223c4((int *)&PTR_FUN_004202a4,'\x01',(int)param_1);
    *in_FS_OFFSET = (int)&stack0xffffffb0;
    if ((int *)param_1[0x24] == (int *)0x0) {
      pHVar3 = (HWND)0x0;
    }
    else {
      pHVar3 = (HWND)FUN_0042aafc((int *)param_1[0x24]);
    }
    FUN_00424444((int)param_1,&atStack_20[0].x);
    if (pHVar3 != (HWND)0x0) {
      MapWindowPoints(pHVar3,(HWND)0x0,atStack_20,2);
    }
    piStack_10[1] = (int)param_2;
    *(undefined1 *)(piStack_10 + 0x15) = param_4;
    piStack_10[0x16] = iStack_8;
    ptVar7 = atStack_20;
    piVar6 = piStack_10 + 0x11;
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = ptVar7->x;
      ptVar7 = (tagPOINT *)&ptVar7[-(uint)bVar8].y;
      piVar6 = piVar6 + (uint)bVar8 * -2 + 1;
    }
    UVar9 = 1;
    ptVar7 = atStack_20;
    pHVar3 = (HWND)FUN_0042aafc(param_2);
    MapWindowPoints((HWND)0x0,pHVar3,ptVar7,UVar9);
    FUN_00402f3c(param_2,piStack_10,atStack_20[0].x);
    *in_FS_OFFSET = atStack_20[0].y;
    uVar1 = FUN_00402d60(piStack_10);
    return uVar1;
  }
  return 0;
}


