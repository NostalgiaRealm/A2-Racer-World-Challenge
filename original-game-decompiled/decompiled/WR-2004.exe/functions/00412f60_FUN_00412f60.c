
/* ==== FUN_00412f60 @ 00412f60 ==== 
 * signature: undefined FUN_00412f60(void)
 * body: 00412f60-00413128
 */

void __fastcall FUN_00412f60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *local_14;
  int local_c;
  
  local_14 = (int *)0x0;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  local_c = 0;
  if (*(short *)(iVar2 + 0x84) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x80) + local_c * 4);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      piVar4 = (int *)FUN_00479a60(0x30);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 8);
        iVar7 = *(int *)(*(int *)(*(int *)(iVar3 + 8) + 0xa0) + 8);
        FUN_004ff720();
        uVar8 = 0;
        if (iVar7 != 0) {
          FUN_00479c40();
          uVar8 = *(undefined4 *)(iVar7 + 4);
        }
        FUN_0041b5b0(uVar8);
        FUN_0041b5b0(uVar6);
        piVar4[4] = 1;
        piVar4[5] = 0;
        *(undefined1 *)(piVar4 + 6) = 0;
        FUN_004bdac0();
        FUN_004bdac0();
        *piVar4 = (int)&PTR_FUN_00608b8c;
        FUN_00552c91(*(undefined4 *)(*(int *)(piVar4[2] + 8) + 0x23c),0,
                     &CVehicleDriver::RTTI_Type_Descriptor,
                     &CAppHumanVehicleDriver::RTTI_Type_Descriptor,0);
        piVar4[1] = piVar4[1] + 1;
      }
      if ((local_14 != (int *)0x0) &&
         (iVar7 = local_14[1], local_14[1] = iVar7 + -1, iVar7 + -1 == 0)) {
        FUN_00401e00();
      }
      (**(code **)(*piVar4 + 4))();
      piVar4[1] = piVar4[1] + 1;
      uVar5 = *(ushort *)(param_1 + 0x10) + 1;
      if (*(ushort *)(param_1 + 0x12) < uVar5) {
        uVar6 = FUN_0050ae50(uVar5);
        FUN_0041bba0(uVar6);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar4;
        piVar4[1] = piVar4[1] + 1;
      }
      *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
      iVar7 = piVar4[1];
      piVar4[1] = iVar7 + -1;
      if (iVar7 + -1 == 0) {
        FUN_00401e00();
      }
      if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 8), iVar3 != 0)) &&
         (iVar7 = FUN_004020f0(), iVar7 == 1)) {
        FUN_004020d0(iVar3);
      }
      FUN_0041b5d0();
      local_c = local_c + 1;
      local_14 = piVar4;
    } while (local_c < (int)(uint)*(ushort *)(iVar2 + 0x84));
    FUN_00401e10();
  }
  return;
}


