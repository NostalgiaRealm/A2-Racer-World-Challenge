
/* ==== FUN_004f6a80 @ 004f6a80 ==== 
 * signature: undefined FUN_004f6a80(void)
 * body: 004f6a80-004f6e03
 */

void __thiscall FUN_004f6a80(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar6 = *(int *)(param_1 + 0xc);
  if (iVar6 == 0) {
LAB_004f6aa5:
    pcVar9 = &DAT_00647fbc;
  }
  else if (iVar6 == 1) {
    pcVar9 = s_CREATE_00647fc4;
  }
  else {
    if (iVar6 != 2) goto LAB_004f6aa5;
    pcVar9 = s_ATTACH_00647fcc;
  }
  FUN_00477f50(pcVar9);
  piVar2 = (int *)FUN_0047ab00(local_8,s_Action_0064800c,local_c);
  iVar6 = 0;
  do {
    piVar3 = (int *)FUN_004f69e0(local_4,iVar6);
    iVar4 = __strcmpi((char *)(*piVar2 + 6),(char *)(*piVar3 + 6));
    FUN_004780a0();
    if (iVar4 == 0) goto LAB_004f6b05;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar6 = 0;
LAB_004f6b05:
  *(int *)(param_1 + 0xc) = iVar6;
  FUN_004780a0();
  FUN_004780a0();
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      pcVar9 = s_CREATE_00647fc4;
      goto LAB_004f6b3b;
    }
    if (iVar6 == 2) {
      pcVar9 = s_DESTROY_00647fd4;
      goto LAB_004f6b3b;
    }
  }
  pcVar9 = &DAT_00647fbc;
LAB_004f6b3b:
  FUN_00477f50(pcVar9);
  piVar2 = (int *)FUN_0047ab00(local_8,s_Event_00648004,local_c);
  iVar6 = 0;
  do {
    piVar3 = (int *)FUN_004f6a30(local_4,iVar6);
    iVar4 = __strcmpi((char *)(*piVar2 + 6),(char *)(*piVar3 + 6));
    FUN_004780a0();
    if (iVar4 == 0) goto LAB_004f6b96;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar6 = 0;
LAB_004f6b96:
  *(int *)(param_1 + 0x10) = iVar6;
  FUN_004780a0();
  FUN_004780a0();
  FUN_0047aa70(local_4,s_IniFile_0064290c,&DAT_006633a4);
  FUN_00477f50(&PTR_FUN_00644aa0);
  puVar10 = local_c;
  puVar8 = local_4;
  puVar7 = local_8;
  FUN_004825b0(puVar7,puVar8,puVar10);
  FUN_00482570(puVar7,puVar8,puVar10);
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar6 = FUN_00423d90(0x20);
    if (iVar6 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  iVar6 = FUN_00478720(local_8,0);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_00401e50();
    }
    *(int *)(param_1 + 0x18) = iVar6;
    iVar4 = FUN_00423d90(0x118);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00583ce0();
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0x14) = iVar4;
    iVar4 = FUN_00423d90(0xa4);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004f71e0(*(undefined4 *)(param_3 + 8));
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_004f4260();
    }
    *(int *)(param_1 + 8) = iVar4;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    FUN_004f7b40(uVar1,iVar6);
    FUN_004f78a0(uVar1,iVar6);
    FUN_004f7380(uVar1,iVar6);
    FUN_004f7cb0(uVar1,iVar6);
    FUN_004f7ea0(uVar1,iVar6);
    FUN_004f83c0(uVar1,iVar6);
    FUN_004f8180(uVar1,iVar6,param_4);
    FUN_004f7ff0(uVar1,iVar6);
  }
  FUN_004780a0();
  FUN_004780a0();
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0047aa70(&param_2,s_LaunchPadSection_00647ff0,&DAT_006633a4);
    if (*(short *)(param_2 + 2) == 0) {
      FUN_00478130(s_DefaultLaunchPad_00647fdc);
    }
    iVar6 = FUN_004797f0(param_2 + 6);
    if (iVar6 == 0) {
      iVar6 = FUN_00479ef0(param_2 + 6);
    }
    puVar5 = (undefined4 *)FUN_00423d90(0x24);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_00405620();
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0x40490fdb;
      puVar5[5] = 0xc0490fdb;
      puVar5[6] = 0x40490fdb;
      puVar5[7] = 0;
      puVar5[8] = 0x40a00000;
      *puVar5 = &PTR_FUN_0061a3dc;
    }
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x20) + 4);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        FUN_004f4230();
      }
    }
    *(undefined4 **)(param_1 + 0x20) = puVar5;
    FUN_004f2200(iVar6);
    FUN_004780a0();
  }
  return;
}


