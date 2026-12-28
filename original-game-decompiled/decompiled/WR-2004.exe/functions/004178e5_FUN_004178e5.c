
/* ==== FUN_004178e5 @ 004178e5 ==== 
 * signature: undefined FUN_004178e5(void)
 * body: 004178e5-004178e7
 */

/* WARNING: Instruction at (ram,0x00417940) overlaps instruction at (ram,0x0041793d)
    */

void __fastcall FUN_004178e5(int param_1,undefined4 param_2)

{
  char *pcVar1;
  uint *puVar2;
  char cVar3;
  undefined4 *puVar4;
  char *in_EAX;
  int iVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  undefined4 unaff_EBX;
  uint *unaff_ESI;
  uint *unaff_EDI;
  ushort in_ES;
  ushort in_DS;
  bool bVar9;
  uint uVar10;
  
  cVar3 = in_EAX[0x41];
  cVar8 = (char)unaff_EBX;
  *(char *)(unaff_EDI + 0x1e) = (char)unaff_EDI[0x1e] + (char)param_1;
  cVar7 = (char)param_2 + cVar8;
  if (cVar7 < '\0') {
    puVar2 = unaff_ESI + 1;
    *unaff_EDI = *unaff_ESI;
    verw();
    *in_EAX = *in_EAX + (char)in_EAX;
    in_EAX = (char *)CONCAT31((int3)((uint)in_EAX >> 8),
                              (char)in_EAX + (char)((uint)(param_1 + 1) >> 8));
    *puVar2 = *puVar2 & (uint)in_EAX;
    unaff_ESI = puVar2;
    in_ES = in_DS;
code_r0x00417941:
    uVar10 = (uint)in_ES;
    pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                               CONCAT11((char)((uint)unaff_EBX >> 8) - cVar3,cVar8)) + -0x3f7afb3c);
    *pcVar1 = *pcVar1 + (char)in_EAX;
    bVar9 = *pcVar1 == '\0';
  }
  else {
    cVar7 = cVar7 + cVar8;
    if (-1 < cVar7) {
      cRam5a004178 = cRam5a004178 + (char)((uint)param_2 >> 8);
      if (cRam5a004178 < '\0') goto code_r0x00417941;
      pcVar1 = (char *)(CONCAT31((int3)((uint)param_2 >> 8),cVar7) + -0x6fffbe88);
      *pcVar1 = *pcVar1 + cVar8;
      iVar5 = thunk_FUN_00480530();
      *(undefined4 *)(iVar5 + 0x5c4) = 0;
      FUN_005173c1();
      FUN_00417cc0();
      FUN_005175dd();
      unaff_ESI = (uint *)(param_1 + 1);
    }
    uVar10 = 0xd0;
    iVar5 = FUN_00479a60(0xd0);
    bVar9 = iVar5 == 0;
  }
  if (bVar9) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_00528832(unaff_ESI);
  }
  if (uVar6 != 0) {
    *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x3d];
  if ((puVar4 != (undefined4 *)0x0) && (iVar5 = puVar4[1], puVar4[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1,uVar10);
  }
  unaff_ESI[0x3d] = uVar6;
  iVar5 = FUN_00479a60(0xcc);
  if (iVar5 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_0052ef41(unaff_ESI);
  }
  if (uVar10 != 0) {
    *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 1;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x3e];
  if ((puVar4 != (undefined4 *)0x0) && (iVar5 = puVar4[1], puVar4[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  unaff_ESI[0x3e] = uVar10;
  iVar5 = FUN_00479a60(0x38);
  if (iVar5 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_004181a0(0);
  }
  if (uVar10 != 0) {
    *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 1;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x41];
  if ((puVar4 != (undefined4 *)0x0) && (iVar5 = puVar4[1], puVar4[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  unaff_ESI[0x41] = uVar10;
  FUN_005195ac();
  FUN_005195ac();
  FUN_004172a0(1);
  return;
}


