
/* ==== FUN_0045e0f0 @ 0045e0f0 ==== 
 * signature: undefined FUN_0045e0f0(void)
 * body: 0045e0f0-0045e3a4
 */

int * __thiscall
FUN_0045e0f0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int unaff_EBX;
  undefined4 unaff_retaddr;
  undefined4 uVar8;
  undefined4 uVar9;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x34))(param_5);
  FUN_0049b750(piVar1);
  iVar6 = (int)param_3;
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = FUN_00479ca0(&param_5);
    FUN_004bf620(uVar2);
    FUN_0053eb80();
    FUN_0041b330(param_4);
    FUN_0041b5d0();
    if (piVar1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      FUN_00479c40();
      iVar3 = piVar1[1];
    }
    FUN_0041b5b0(iVar3);
    uVar4 = *(ushort *)(iVar6 + 0x90) + 1;
    if (*(ushort *)(iVar6 + 0x92) < uVar4) {
      uVar2 = FUN_004bf5f0(uVar4);
      FUN_004acc10(uVar2);
    }
    if (*(int *)(iVar6 + 0x8c) + (uint)*(ushort *)(iVar6 + 0x90) * 4 != 0) {
      FUN_004bf620(&param_4);
    }
    *(short *)(iVar6 + 0x90) = *(short *)(iVar6 + 0x90) + 1;
    if ((param_4 != (undefined4 *)0x0) && (iVar6 = *(int *)((int)param_4 + 8), iVar6 != 0)) {
      iVar3 = FUN_004020f0();
      if (iVar3 == 1) {
        FUN_004020d0(iVar6);
      }
    }
    FUN_0041b5d0();
  }
  FUN_0045e3b0(1,0);
  FUN_0049e4c0(unaff_retaddr,piVar1[0xc]);
  FUN_0046d2a0(param_2);
  puVar7 = &param_4;
  param_5 = param_2;
  param_4 = (undefined4 *)((uint)param_4 & 0xffffff00);
  uVar2 = extraout_ECX;
  FUN_00475d20(s_Properties_0062fe84);
  uVar2 = FUN_0046d370(&param_5,uVar2,puVar7);
  (**(code **)(*piVar1 + 0x48))(uVar2);
  if (((char)param_3 != '\0') && (param_4 != (undefined4 *)0x0)) {
    (**(code **)*param_4)(1);
  }
  piVar5 = (int *)(**(code **)(*piVar1 + 0x84))();
  if (piVar1 == piVar5) {
    FUN_0049e900(1);
    uVar9 = 0;
    uVar2 = FUN_00493350(0);
    uVar8 = extraout_ECX_00;
    FUN_004bf0d0(uVar2);
    uVar2 = extraout_ECX_01;
    FUN_004bf620(&stack0xfffffffc);
    FUN_00481c10(uVar2,uVar8,uVar9);
  }
  else if (piVar5 != (int *)0x0) {
    iVar6 = FUN_00466970(piVar1 + 0x15);
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = piVar1;
      uVar2 = FUN_00552c91(piVar1[0x14],0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                           &CDaviMenuControlType::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar6 + 0xc) = uVar2;
      piVar1[0x26] = iVar6;
    }
    FUN_0049e900(0);
    iVar6 = *(int *)(unaff_EBX + 0x18);
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004a16b0(iVar6);
      if (iVar3 == 0) {
        iVar3 = FUN_0046cf70(iVar6);
      }
    }
    FUN_0049dff0(iVar3);
    FUN_0049ded0(piVar5);
  }
  puVar7 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_0045dec0(1,1,0);
    puVar7[4] = piVar1;
    *puVar7 = &PTR_FUN_00609fec;
  }
  param_3 = puVar7;
  FUN_004bf620(piVar1 + 0x22);
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[2] = param_4;
    FUN_00495670(&param_3);
  }
  if ((param_4 != (undefined4 *)0x0) &&
     (iVar6 = param_4[1], param_4[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    FUN_00401e00();
  }
  (**(code **)(*piVar1 + 0x58))();
  if (unaff_EBX != 0) {
    FUN_00401960();
  }
  return piVar1;
}


