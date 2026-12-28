
/* ==== FUN_0046ced0 @ 0046ced0 ==== 
 * signature: undefined FUN_0046ced0(void)
 * body: 0046ced0-0046d079
 */

void __fastcall FUN_0046ced0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  undefined4 *local_4;
  
  if (*(char *)(param_1 + 0xa0) != '\0') goto LAB_0046d06d;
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
    uVar3 = FUN_004a3b30(iVar2);
    iVar4 = FUN_005587e1(uVar3,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CDaviMenuWindow::RTTI_Type_Descriptor,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0046ece0(iVar2);
    }
  }
  *(int *)(param_1 + 0x8c) = iVar4;
  if (iVar4 == 0) goto LAB_0046d06d;
  local_4 = (undefined4 *)FUN_00423d90(0x18);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    local_4[2] = FUN_0046d080;
    local_4[1] = 0;
    local_4[3] = 0;
    local_4[4] = param_1;
    *local_4 = &PTR_FUN_0061728c;
  }
  iVar2 = *(int *)(param_1 + 0x8c);
  if (local_4 != (undefined4 *)0x0) {
    local_4[1] = local_4[1] + 1;
  }
  uVar5 = *(ushort *)(iVar2 + 0x1e8) + 1;
  if (*(ushort *)(iVar2 + 0x1ea) < uVar5) {
    uVar3 = FUN_00558420(uVar5);
    FUN_004b7160(uVar3);
  }
  if (*(int *)(iVar2 + 0x1e4) + (uint)*(ushort *)(iVar2 + 0x1e8) * 4 != 0) {
    FUN_0050fda0(&local_4);
  }
  *(short *)(iVar2 + 0x1e8) = *(short *)(iVar2 + 0x1e8) + 1;
  if (local_4 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
LAB_0046d038:
    FUN_00477f50(&DAT_006633a4);
  }
  else {
    FUN_0050fda0(*(int *)(param_1 + 0x8c) + 0x1d0);
    cVar1 = FUN_004e2000();
    if (cVar1 != '\0') {
      FUN_004aeff0();
      goto LAB_0046d038;
    }
    FUN_00478090(*(int *)(local_8 + 8) + 0x54);
    if ((local_8 != 0) && (iVar2 = *(int *)(local_8 + 8), iVar2 != 0)) {
      iVar4 = FUN_00402130();
      if (iVar4 == 1) {
        FUN_00402110(iVar2);
      }
    }
    FUN_0041bad0();
  }
  FUN_004780e0(&local_4);
  FUN_004780a0();
  FUN_004a04c0(*(undefined4 *)(param_1 + 0x8c));
LAB_0046d06d:
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return;
}


