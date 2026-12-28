
/* ==== FUN_0042be0a @ 0042be0a ==== 
 * signature: undefined __register FUN_0042be0a(int * param_1)
 * body: 0042be0a-0042be0b
 */

void FUN_0042be0a(int *param_1)

{
  uint uVar1;
  LPCSTR lpchText;
  HDC hdc;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int cchText;
  tagRECT *lprc;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_18;
  tagRECT tStack_14;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  (**(code **)(*param_1 + 0x40))(param_1,&tStack_14);
  tStack_14.left = tStack_14.left + 2;
  tStack_14.top = tStack_14.top + 2;
  FUN_00416704(*(int **)(param_1[0x7c] + 0xc),-0x7fffffe9,extraout_ECX);
  uVar1 = FUN_00426950((int)param_1);
  uVar1 = uVar1 | 0x810;
  lprc = &tStack_14;
  cchText = -1;
  FUN_00424a2c((int)param_1,(int *)&puStack_18);
  lpchText = FUN_00403e2c(puStack_18);
  hdc = (HDC)FUN_0041761c((int *)param_1[0x7c]);
  DrawTextA(hdc,lpchText,cchText,lprc,uVar1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0042bea1;
  pcStack_24 = (code *)0x42be99;
  FUN_004039e8((int *)&puStack_18);
  return;
}


