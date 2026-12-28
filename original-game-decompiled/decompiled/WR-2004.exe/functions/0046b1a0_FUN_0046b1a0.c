
/* ==== FUN_0046b1a0 @ 0046b1a0 ==== 
 * signature: undefined FUN_0046b1a0(void)
 * body: 0046b1a0-0046b343
 */

void __fastcall FUN_0046b1a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  undefined4 *local_4;
  
  if (*(char *)(param_1 + 0xa0) != '\0') goto LAB_0046b337;
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x6c);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  else {
    uVar3 = FUN_004a16b0(iVar2);
    iVar4 = FUN_00552c91(uVar3,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CDaviMenuWindow::RTTI_Type_Descriptor,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0046cf90(iVar2);
    }
  }
  *(int *)(param_1 + 0x8c) = iVar4;
  if (iVar4 == 0) goto LAB_0046b337;
  local_4 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    local_4[1] = 0;
    local_4[2] = FUN_0046b350;
    local_4[3] = 0;
    local_4[4] = param_1;
    *local_4 = &PTR_FUN_0060b2d8;
  }
  iVar2 = *(int *)(param_1 + 0x8c);
  if (local_4 != (undefined4 *)0x0) {
    local_4[1] = local_4[1] + 1;
  }
  uVar5 = *(ushort *)(iVar2 + 0x1e8) + 1;
  if (*(ushort *)(iVar2 + 0x1ea) < uVar5) {
    uVar3 = FUN_004bf5f0(uVar5);
    FUN_004749e0(uVar3);
  }
  if (*(int *)(iVar2 + 0x1e4) + (uint)*(ushort *)(iVar2 + 0x1e8) * 4 != 0) {
    FUN_004bf620(&local_4);
  }
  *(short *)(iVar2 + 0x1e8) = *(short *)(iVar2 + 0x1e8) + 1;
  if (local_4 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
LAB_0046b302:
    FUN_00475d20(&DAT_00654ebc);
  }
  else {
    FUN_004bf620(*(int *)(param_1 + 0x8c) + 0x1d0);
    cVar1 = FUN_004bfd70();
    if (cVar1 != '\0') {
      FUN_00474550();
      goto LAB_0046b302;
    }
    FUN_00475e60(*(int *)(local_8 + 8) + 0x54);
    if ((local_8 != 0) && (iVar2 = *(int *)(local_8 + 8), iVar2 != 0)) {
      iVar4 = FUN_004020f0();
      if (iVar4 == 1) {
        FUN_004020d0(iVar2);
      }
    }
    FUN_0041b5d0();
  }
  FUN_00475eb0(&local_4);
  FUN_00475e70();
  FUN_0049dff0(*(undefined4 *)(param_1 + 0x8c));
LAB_0046b337:
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return;
}


