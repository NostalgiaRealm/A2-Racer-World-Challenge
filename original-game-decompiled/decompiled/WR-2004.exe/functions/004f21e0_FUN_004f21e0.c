
/* ==== FUN_004f21e0 @ 004f21e0 ==== 
 * signature: undefined FUN_004f21e0(void)
 * body: 004f21e0-004f257a
 */

void __thiscall FUN_004f21e0(int param_1,int param_2,int param_3,undefined4 param_4)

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
LAB_004f2205:
    pcVar9 = &DAT_00639b4c;
  }
  else if (iVar6 == 1) {
    pcVar9 = s_CREATE_00639b54;
  }
  else {
    if (iVar6 != 2) goto LAB_004f2205;
    pcVar9 = s_ATTACH_00639b5c;
  }
  FUN_00475d20(pcVar9);
  piVar2 = (int *)FUN_004787b0(local_8,s_Action_00639b9c,local_c);
  iVar6 = 0;
  do {
    piVar3 = (int *)FUN_004f2140(local_4,iVar6);
    iVar4 = __strcmpi((char *)(*piVar2 + 6),(char *)(*piVar3 + 6));
    FUN_00475e70();
    if (iVar4 == 0) goto LAB_004f226c;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar6 = 0;
LAB_004f226c:
  *(int *)(param_1 + 0xc) = iVar6;
  FUN_00475e70();
  FUN_00475e70();
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      pcVar9 = s_CREATE_00639b54;
      goto LAB_004f22a2;
    }
    if (iVar6 == 2) {
      pcVar9 = s_DESTROY_00639b64;
      goto LAB_004f22a2;
    }
  }
  pcVar9 = &DAT_00639b4c;
LAB_004f22a2:
  FUN_00475d20(pcVar9);
  piVar2 = (int *)FUN_004787b0(local_8,s_Event_00639b94,local_c);
  iVar6 = 0;
  do {
    piVar3 = (int *)FUN_004f2190(local_4,iVar6);
    iVar4 = __strcmpi((char *)(*piVar2 + 6),(char *)(*piVar3 + 6));
    FUN_00475e70();
    if (iVar4 == 0) goto LAB_004f2309;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar6 = 0;
LAB_004f2309:
  *(int *)(param_1 + 0x10) = iVar6;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00478720(local_4,s_IniFile_006345f0,&DAT_00654ebc);
  FUN_00475d20(&PTR_FUN_006366f8);
  puVar10 = local_c;
  puVar8 = local_4;
  puVar7 = local_8;
  FUN_00480530(puVar7,puVar8,puVar10);
  FUN_004804f0(puVar7,puVar8,puVar10);
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar6 = thunk_FUN_00479a60(0x20);
    if (iVar6 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  iVar6 = FUN_004764b0(local_8,0);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_00401e10();
    }
    *(int *)(param_1 + 0x18) = iVar6;
    iVar4 = thunk_FUN_00479a60(0x118);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0057e1a0();
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_00401960();
    }
    *(int *)(param_1 + 0x14) = iVar4;
    iVar4 = thunk_FUN_00479a60(0xa4);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004f2920(*(undefined4 *)(param_3 + 8));
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_004efaa0();
    }
    *(int *)(param_1 + 8) = iVar4;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    FUN_004f31f0(uVar1,iVar6);
    FUN_004f2f50(uVar1,iVar6);
    FUN_004f2ac0(uVar1,iVar6);
    FUN_004f3360(uVar1,iVar6);
    FUN_004f3550(uVar1,iVar6);
    FUN_004f3a60(uVar1,iVar6);
    FUN_004f3820(uVar1,iVar6,param_4);
    FUN_004f3690(uVar1,iVar6);
  }
  FUN_00475e70();
  FUN_00475e70();
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00478720(&param_2,s_LaunchPadSection_00639b80,&DAT_00654ebc);
    if (*(short *)(param_2 + 2) == 0) {
      FUN_00475f00(s_DefaultLaunchPad_00639b6c);
    }
    iVar6 = FUN_004774d0(param_2 + 6);
    if (iVar6 == 0) {
      iVar6 = FUN_00477bd0(param_2 + 6);
    }
    puVar5 = (undefined4 *)thunk_FUN_00479a60(0x24);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0x40490fdb;
      puVar5[5] = 0xc0490fdb;
      puVar5[6] = 0x40490fdb;
      puVar5[7] = 0;
      puVar5[8] = 0x40a00000;
      *puVar5 = &PTR_FUN_0060e3f8;
    }
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x20) + 4);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        FUN_00401e00();
      }
    }
    *(undefined4 **)(param_1 + 0x20) = puVar5;
    FUN_004edac0(iVar6);
    FUN_00475e70();
  }
  return;
}


