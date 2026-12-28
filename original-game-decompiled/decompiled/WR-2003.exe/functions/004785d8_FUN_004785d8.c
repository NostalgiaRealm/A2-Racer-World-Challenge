
/* ==== FUN_004785d8 @ 004785d8 ==== 
 * signature: undefined FUN_004785d8(void)
 * body: 004785d8-0047870c
 */

undefined4 FUN_004785d8(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int iVar7;
  int iVar8;
  int iStack00000014;
  
  FUN_00478fb0();
  FUN_004780e0();
  FUN_004780a0();
  FUN_0047d3f0();
  iVar2 = FUN_00423d90();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0047d2b0(unaff_ESI);
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (*(ushort *)(unaff_EBP + 4) == 0) {
    iVar7 = 0;
    bVar1 = false;
  }
  else {
    iVar8 = (-(uint)(*(int *)(unaff_EBP + 8) != 0) & 2) - 1;
    iVar2 = *(ushort *)(unaff_EBP + 4) - 1;
    iStack00000014 = 0;
    bVar1 = false;
    do {
      iVar7 = (iVar2 + iStack00000014) / 2;
      uVar4 = FUN_004e1e10(iVar7);
      uVar5 = extraout_ECX;
      FUN_0050fda0(uVar4);
      uVar5 = (**(code **)(unaff_EBP + 0xc))(uVar5);
      iVar6 = FUN_0041c5f0(uVar5);
      if (iVar6 == 0) {
        bVar1 = true;
        goto LAB_004786b1;
      }
      if (iVar6 == iVar8) {
        iStack00000014 = iVar7 + 1;
      }
      else {
        iVar2 = iVar7 + -1;
      }
    } while (iStack00000014 <= iVar2);
    if (iVar6 == iVar8) {
      iVar7 = iVar7 + 1;
    }
  }
LAB_004786b1:
  if ((*(char *)(unaff_EBP + 0x10) == '\0') || (!bVar1)) {
    FUN_004c3670(iVar7,1);
  }
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[1];
    puVar3[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (puVar3[1] = -1, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)();
    }
  }
  FUN_004780a0();
  return 1;
}


