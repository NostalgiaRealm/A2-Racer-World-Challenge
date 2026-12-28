
/* ==== FUN_00445239 @ 00445239 ==== 
 * signature: undefined __register FUN_00445239(int * param_1)
 * body: 00445239-0044523b
 */

void FUN_00445239(int *param_1)

{
  int *piVar1;
  LONG LVar2;
  LPCSTR lpchText;
  HDC hdc;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  int cchText;
  tagRECT *lprc;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined *puStack_20;
  tagRECT tStack_1c;
  undefined4 uStack_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  puStack_20 = (undefined *)0x0;
  pcStack_34 = thunk_FUN_00403480;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  (**(code **)(*param_1 + 0x40))(param_1,&tStack_1c);
  if (*(char *)((int)param_1 + 0x1fa) != '\0') {
    FUN_00445204(*(char *)((int)param_1 + 0x1fa),extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    FUN_00444a40(param_1[0x7c],&tStack_1c,uStack_8,param_1[0x7f]);
  }
  FUN_00444a40(param_1[0x7c],&tStack_1c,param_1[0x18],param_1[0x80]);
  if (*(char *)((int)param_1 + 0x1f9) != '\0') {
    FUN_00445204(*(char *)((int)param_1 + 0x1f9),extraout_EDX_00,extraout_ECX_00,
                 (int)&stack0xfffffffc);
    FUN_00444a40(param_1[0x7c],&tStack_1c,uStack_8,param_1[0x7f]);
  }
  piVar1 = (int *)param_1[0x7c];
  FUN_00416ed4((int *)piVar1[5],param_1[0x18]);
  FUN_00417278(piVar1,&tStack_1c);
  FUN_00416ff0((int *)piVar1[5],'\x01');
  FUN_0041753c((int)piVar1);
  LVar2 = FUN_00417498(piVar1,FUN_0044539c);
  uVar3 = (tStack_1c.bottom + tStack_1c.top) - LVar2;
  tStack_1c.top = (int)uVar3 >> 1;
  if (tStack_1c.top < 0) {
    tStack_1c.top = tStack_1c.top + (uint)((uVar3 & 1) != 0);
  }
  tStack_1c.bottom = LVar2 + tStack_1c.top;
  uVar3 = FUN_00426910(param_1,*(uint *)(&DAT_00449994 + (uint)*(byte *)((int)param_1 + 0x207) * 4)
                               | 0x44,extraout_ECX_01);
  lprc = &tStack_1c;
  cchText = -1;
  FUN_00424a2c((int)param_1,(int *)&puStack_20);
  lpchText = FUN_00403e2c(puStack_20);
  hdc = (HDC)FUN_0041761c(piVar1);
  DrawTextA(hdc,lpchText,cchText,lprc,uVar3);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0044538c;
  pcStack_34 = (code *)0x445384;
  FUN_004039e8((int *)&puStack_20);
  return;
}


