
/* ==== FUN_0043bd24 @ 0043bd24 ==== 
 * signature: undefined __register FUN_0043bd24(int * param_1, int * param_2)
 * body: 0043bd24-0043bf23
 */

void FUN_0043bd24(int *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int nNumber;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x43bd37;
  FUN_004275cc((int)param_1);
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  bVar2 = false;
  *(byte *)(param_1 + 0x87) = DAT_0044a4cd ^ 1;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00426e2c(param_1,param_2);
  if ((param_1[0x91] != 0) && (0 < param_1[0x96])) {
    if (((*(byte *)(param_1 + 0x22) & 0x10) != 0) &&
       (param_1[0x91] != *(int *)(DAT_0044a7cc + 0x34))) {
      iVar3 = param_1[0x91];
      iVar4 = *(int *)(DAT_0044a7cc + 0x34);
      piVar1 = (int *)param_1[0x16];
      nNumber = FUN_004168e4((int)piVar1);
      iVar3 = MulDiv(nNumber,iVar4,iVar3);
      FUN_004168ec(piVar1,iVar3);
    }
    param_1[0x91] = *(int *)(DAT_0044a7cc + 0x34);
    iVar3 = FUN_0043c054((int)param_1);
    if (iVar3 != param_1[0x96]) {
      bVar2 = true;
      FUN_0043b2ac((int)param_1,iVar3,param_1[0x96]);
      FUN_0042a64c((int)param_1,iVar3,param_1[0x96]);
      if ((*(byte *)(param_1 + 0x22) & 4) != 0) {
        iVar4 = MulDiv(param_1[0x94],iVar3,param_1[0x96]);
        param_1[0x94] = iVar4;
      }
      if ((*(byte *)(param_1 + 0x22) & 8) != 0) {
        iVar3 = MulDiv(param_1[0x95],iVar3,param_1[0x96]);
        param_1[0x95] = iVar3;
      }
    }
  }
  if (0 < param_1[0x94]) {
    FUN_004244b8(param_1,param_1[0x94]);
  }
  if (0 < param_1[0x95]) {
    FUN_004244fc(param_1,param_1[0x95]);
  }
  *(undefined1 *)(param_1 + 0x22) = 0;
  if (!bVar2) {
    FUN_0043b2ac((int)param_1,1,1);
    FUN_0042a64c((int)param_1,1,1);
  }
  FUN_004259c8((int)param_1,0xb03d,0,0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043bf2b;
  pcStack_18 = (code *)0x43bf23;
  FUN_004275d4((int)param_1);
  return;
}


