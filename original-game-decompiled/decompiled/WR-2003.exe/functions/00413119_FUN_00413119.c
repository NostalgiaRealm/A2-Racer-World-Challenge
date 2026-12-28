
/* ==== FUN_00413119 @ 00413119 ==== 
 * signature: undefined FUN_00413119(void)
 * body: 00413119-004132ef
 */

void FUN_00413119(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_ECX;
  int unaff_EBX;
  undefined4 uVar8;
  int *piStack00000010;
  int iStack00000018;
  
  DirectDrawEnumerateA();
  *(int *)(unaff_EBX + 0x555314ec) = *(int *)(unaff_EBX + 0x555314ec) + 1;
  piStack00000010 = (int *)0x0;
  iStack00000018 = 0;
  iVar2 = *(int *)(*(int *)(extraout_ECX + 8) + 0x10);
  if (*(short *)(iVar2 + 0x84) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x80) + iStack00000018 * 4);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      piVar4 = (int *)FUN_0047bbc0(0x30);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        uVar6 = *(undefined4 *)(extraout_ECX + 8);
        iVar7 = *(int *)(*(int *)(*(int *)(iVar3 + 8) + 0xa0) + 8);
        FUN_005041f0();
        uVar8 = 0;
        if (iVar7 != 0) {
          FUN_0047bdb0();
          uVar8 = *(undefined4 *)(iVar7 + 4);
        }
        FUN_0041b670(uVar8);
        FUN_0041b670(uVar6);
        piVar4[4] = 1;
        piVar4[5] = 0;
        *(undefined1 *)(piVar4 + 6) = 0;
        FUN_004dcef0();
        FUN_004dcef0();
        *piVar4 = (int)&PTR_FUN_00614b8c;
        FUN_005587e1(*(undefined4 *)(*(int *)(piVar4[2] + 8) + 0x23c),0,
                     &CVehicleDriver::RTTI_Type_Descriptor,
                     &CAppHumanVehicleDriver::RTTI_Type_Descriptor,0);
        piVar4[1] = piVar4[1] + 1;
      }
      if ((piStack00000010 != (int *)0x0) &&
         (iVar7 = piStack00000010[1], piStack00000010[1] = iVar7 + -1, iVar7 + -1 == 0)) {
        FUN_004f4230();
      }
      (**(code **)(*piVar4 + 4))();
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      uVar5 = *(ushort *)(extraout_ECX + 0x10) + 1;
      if (*(ushort *)(extraout_ECX + 0x12) < uVar5) {
        uVar6 = FUN_00558420(uVar5);
        FUN_0041c1a0(uVar6);
      }
      puVar1 = (undefined4 *)
               (*(int *)(extraout_ECX + 0xc) + (uint)*(ushort *)(extraout_ECX + 0x10) * 4);
      if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = piVar4, piVar4 != (int *)0x0)) {
        piVar4[1] = piVar4[1] + 1;
      }
      *(short *)(extraout_ECX + 0x10) = *(short *)(extraout_ECX + 0x10) + 1;
      if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 + -1 == 0)) {
        FUN_004f4230();
      }
      if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 8), iVar3 != 0)) &&
         (iVar7 = FUN_00402130(), iVar7 == 1)) {
        FUN_00402110(iVar3);
      }
      FUN_0041bad0();
      iStack00000018 = iStack00000018 + 1;
      piStack00000010 = piVar4;
    } while (iStack00000018 < (int)(uint)*(ushort *)(iVar2 + 0x84));
    if (piVar4 != (int *)0x0) {
      FUN_00401e50();
    }
  }
  return;
}


