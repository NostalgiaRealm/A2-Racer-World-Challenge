
/* ==== FUN_0046cec7 @ 0046cec7 ==== 
 * signature: undefined FUN_0046cec7(void)
 * body: 0046cec7-0046cecf
 */

float10 __fastcall FUN_0046cec7(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  double *unaff_EDI;
  float10 in_ST0;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  int iStack_c;
  undefined4 *apuStack_8 [2];
  
  fVar6 = in_ST0 * (float10)*unaff_EDI;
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
    fVar6 = extraout_ST0;
    if (iVar4 == 0) {
      iVar4 = FUN_0046ece0(iVar2);
      fVar6 = extraout_ST0_00;
    }
  }
  *(int *)(param_1 + 0x8c) = iVar4;
  if (iVar4 == 0) goto LAB_0046d06d;
  apuStack_8[0] = (undefined4 *)FUN_00423d90(0x18);
  if (apuStack_8[0] == (undefined4 *)0x0) {
    apuStack_8[0] = (undefined4 *)0x0;
  }
  else {
    apuStack_8[0][2] = FUN_0046d080;
    apuStack_8[0][1] = 0;
    apuStack_8[0][3] = 0;
    apuStack_8[0][4] = param_1;
    *apuStack_8[0] = &PTR_FUN_0061728c;
  }
  iVar2 = *(int *)(param_1 + 0x8c);
  if (apuStack_8[0] != (undefined4 *)0x0) {
    apuStack_8[0][1] = apuStack_8[0][1] + 1;
  }
  uVar5 = *(ushort *)(iVar2 + 0x1e8) + 1;
  if (*(ushort *)(iVar2 + 0x1ea) < uVar5) {
    uVar3 = FUN_00558420(uVar5);
    FUN_004b7160(uVar3);
  }
  if (*(int *)(iVar2 + 0x1e4) + (uint)*(ushort *)(iVar2 + 0x1e8) * 4 != 0) {
    FUN_0050fda0(apuStack_8);
  }
  *(short *)(iVar2 + 0x1e8) = *(short *)(iVar2 + 0x1e8) + 1;
  if (apuStack_8[0] != (undefined4 *)0x0) {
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
    FUN_00478090(*(int *)(iStack_c + 8) + 0x54);
    if ((iStack_c != 0) && (iVar2 = *(int *)(iStack_c + 8), iVar2 != 0)) {
      iVar4 = FUN_00402130();
      if (iVar4 == 1) {
        FUN_00402110(iVar2);
      }
    }
    FUN_0041bad0();
  }
  FUN_004780e0(apuStack_8);
  FUN_004780a0();
  fVar6 = (float10)FUN_004a04c0(*(undefined4 *)(param_1 + 0x8c));
LAB_0046d06d:
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return fVar6;
}


