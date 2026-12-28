
/* ==== FUN_00425560 @ 00425560 ==== 
 * signature: undefined1 __register FUN_00425560(int * param_1, int * param_2, int param_3, undefined1 param_4)
 * body: 00425560-00425732
 */

undefined1 FUN_00425560(int *param_1,int *param_2,int param_3,undefined1 param_4)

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
  int local_38 [4];
  int local_28;
  int local_24;
  tagPOINT local_20 [2];
  int *local_10;
  char local_9;
  int local_8;
  
  bVar8 = 0;
  local_8 = param_3;
  if ((param_2 == (int *)0x0) || (param_2 == (int *)0xffffffff)) {
    iVar4 = param_1[0x24];
    if (((iVar4 == 0) || (*(char *)(iVar4 + 0x17c) == '\0')) || (*(int *)(iVar4 + 0x148) == 0)) {
      FUN_0040e70c(param_1[0xc],param_1[0xd],&local_28);
      local_20[0].x = local_28;
      local_20[0].y = local_24;
      if ((int *)param_1[9] != (int *)0x0) {
        FUN_004245b4((int *)param_1[9],&local_20[0].x,&local_28);
        local_20[0].x = local_28;
        local_20[0].y = local_24;
      }
    }
    else {
      (**(code **)(**(int **)(iVar4 + 0x148) + 0x14))(*(int **)(iVar4 + 0x148),param_1,local_20);
      UVar9 = 2;
      ptVar7 = local_20;
      hWndTo = (HWND)0x0;
      pHVar3 = (HWND)FUN_0042aafc((int *)param_1[0x24]);
      MapWindowPoints(pHVar3,hWndTo,ptVar7,UVar9);
    }
    iVar4 = FUN_004249bc((int)param_1);
    piVar6 = local_38;
    iVar5 = FUN_004249d0((int)param_1);
    FUN_0040e740(local_20[0].x,local_20[0].y,iVar5,piVar6,iVar4);
    piVar6 = local_38;
    ptVar7 = local_20;
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      ptVar7->x = *piVar6;
      piVar6 = piVar6 + (uint)bVar8 * -2 + 1;
      ptVar7 = (tagPOINT *)&ptVar7[-(uint)bVar8].y;
    }
    local_9 = FUN_00425748(param_1,&local_20[0].x);
    uVar1 = FUN_0042573a();
    return uVar1;
  }
  FUN_004259fc(param_1);
  if (param_1[0x24] != 0) {
    cVar2 = FUN_00402f3c((int *)param_1[0x24],param_2,param_1);
    if (cVar2 == '\0') {
      local_9 = '\0';
      goto LAB_0042566c;
    }
  }
  local_9 = '\x01';
LAB_0042566c:
  if (local_9 != '\0') {
    local_10 = FUN_004223c4((int *)&PTR_FUN_004202a4,'\x01',(int)param_1);
    *in_FS_OFFSET = (int)&stack0xffffffb0;
    if ((int *)param_1[0x24] == (int *)0x0) {
      pHVar3 = (HWND)0x0;
    }
    else {
      pHVar3 = (HWND)FUN_0042aafc((int *)param_1[0x24]);
    }
    FUN_00424444((int)param_1,&local_20[0].x);
    if (pHVar3 != (HWND)0x0) {
      MapWindowPoints(pHVar3,(HWND)0x0,local_20,2);
    }
    local_10[1] = (int)param_2;
    *(undefined1 *)(local_10 + 0x15) = param_4;
    local_10[0x16] = local_8;
    ptVar7 = local_20;
    piVar6 = local_10 + 0x11;
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = ptVar7->x;
      ptVar7 = (tagPOINT *)&ptVar7[-(uint)bVar8].y;
      piVar6 = piVar6 + (uint)bVar8 * -2 + 1;
    }
    UVar9 = 1;
    ptVar7 = local_20;
    pHVar3 = (HWND)FUN_0042aafc(param_2);
    MapWindowPoints((HWND)0x0,pHVar3,ptVar7,UVar9);
    FUN_00402f3c(param_2,local_10,local_20[0].x);
    *in_FS_OFFSET = local_20[0].y;
    uVar1 = FUN_00402d60(local_10);
    return uVar1;
  }
  return 0;
}


