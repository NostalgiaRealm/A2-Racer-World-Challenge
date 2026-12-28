
/* ==== FUN_0044523c @ 0044523c ==== 
 * signature: undefined __register FUN_0044523c(int * param_1)
 * body: 0044523c-00445384
 */

void FUN_0044523c(int *param_1)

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
  undefined *local_20;
  tagRECT local_1c;
  undefined4 local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_20 = (undefined *)0x0;
  pcStack_34 = thunk_FUN_00403480;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  (**(code **)(*param_1 + 0x40))(param_1,&local_1c);
  if (*(char *)((int)param_1 + 0x1fa) != '\0') {
    FUN_00445204(*(char *)((int)param_1 + 0x1fa),extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    FUN_00444a40(param_1[0x7c],&local_1c,local_8,param_1[0x7f]);
  }
  FUN_00444a40(param_1[0x7c],&local_1c,param_1[0x18],param_1[0x80]);
  if (*(char *)((int)param_1 + 0x1f9) != '\0') {
    FUN_00445204(*(char *)((int)param_1 + 0x1f9),extraout_EDX_00,extraout_ECX_00,
                 (int)&stack0xfffffffc);
    FUN_00444a40(param_1[0x7c],&local_1c,local_8,param_1[0x7f]);
  }
  piVar1 = (int *)param_1[0x7c];
  FUN_00416ed4((int *)piVar1[5],param_1[0x18]);
  FUN_00417278(piVar1,&local_1c);
  FUN_00416ff0((int *)piVar1[5],'\x01');
  FUN_0041753c((int)piVar1);
  LVar2 = FUN_00417498(piVar1,FUN_0044539c);
  uVar3 = (local_1c.bottom + local_1c.top) - LVar2;
  local_1c.top = (int)uVar3 >> 1;
  if (local_1c.top < 0) {
    local_1c.top = local_1c.top + (uint)((uVar3 & 1) != 0);
  }
  local_1c.bottom = LVar2 + local_1c.top;
  uVar3 = FUN_00426910(param_1,*(uint *)(&DAT_00449994 + (uint)*(byte *)((int)param_1 + 0x207) * 4)
                               | 0x44,extraout_ECX_01);
  lprc = &local_1c;
  cchText = -1;
  FUN_00424a2c((int)param_1,(int *)&local_20);
  lpchText = FUN_00403e2c(local_20);
  hdc = (HDC)FUN_0041761c(piVar1);
  DrawTextA(hdc,lpchText,cchText,lprc,uVar3);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0044538c;
  pcStack_34 = (code *)0x445384;
  FUN_004039e8((int *)&local_20);
  return;
}


