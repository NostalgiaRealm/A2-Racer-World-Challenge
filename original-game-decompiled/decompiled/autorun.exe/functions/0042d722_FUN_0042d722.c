
/* ==== FUN_0042d722 @ 0042d722 ==== 
 * signature: undefined __register FUN_0042d722(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0042d722-0042d723
 */

void FUN_0042d722(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  HDC pHVar2;
  tagRECT *ptVar3;
  UINT UVar4;
  UINT UVar5;
  tagRECT tStack_14;
  
  UVar5 = 0;
  UVar4 = 1;
  iVar1 = *(int *)(*(int *)(param_4 + -8) + 0x18);
  FUN_0040e724(param_1,param_2,iVar1 + param_1 + -2,&tStack_14.left,iVar1 + param_2 + -2);
  ptVar3 = &tStack_14;
  pHVar2 = (HDC)FUN_0041761c(*(int **)(param_4 + -4));
  DrawFrameControl(pHVar2,ptVar3,UVar4,UVar5);
  return;
}


