
/* ==== FUN_0050ec80 @ 0050ec80 ==== 
 * signature: undefined FUN_0050ec80(void)
 * body: 0050ec80-0050eeb2
 */

void FUN_0050ec80(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 **ppuVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 *local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  FUN_00477f50(s_TextLanguage_0063b454);
  FUN_00477f50(s_Langstrings_INI_0064a12c);
  puVar8 = local_8;
  puVar7 = local_c;
  puVar5 = local_10;
  thunk_FUN_004825b0(puVar5,puVar7,puVar8);
  FUN_00482570(puVar5,puVar7,puVar8);
  FUN_004780a0();
  FUN_004780a0();
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478980(&local_14,local_10);
  if (DAT_00664600 == 0) {
    iVar2 = FUN_00423d90(0x18);
    if (iVar2 == 0) {
      DAT_00664600 = 0;
    }
    else {
      DAT_00664600 = FUN_0047c360();
    }
  }
  FUN_0047c6e0();
  if (DAT_00664600 == 0) {
    iVar2 = FUN_00423d90(0x18);
    if (iVar2 == 0) {
      DAT_00664600 = 0;
    }
    else {
      DAT_00664600 = FUN_0047c360();
    }
  }
  FUN_0047c4c0(local_14);
  FUN_00477f50(s_TextLanguage_0063b454);
  FUN_00477f50(s_MCStrings_INI_0064a11c);
  puVar8 = local_c;
  puVar7 = local_8;
  ppuVar6 = &local_4;
  thunk_FUN_004825b0(ppuVar6,puVar7,puVar8);
  uVar3 = FUN_00482570(ppuVar6,puVar7,puVar8);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  piVar4 = (int *)FUN_00478980(&local_4,local_10);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (local_14 != (undefined4 *)0x0) {
    iVar2 = local_14[1];
    local_14[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_14[1] = -1, local_14 != (undefined4 *)0x0)) {
      (**(code **)*local_14)(1);
    }
  }
  local_14 = (undefined4 *)*piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_0047c6e0();
  FUN_0047c4c0(local_14);
  if (local_14 != (undefined4 *)0x0) {
    iVar2 = local_14[1];
    local_14[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_14[1] = -1, local_14 != (undefined4 *)0x0)) {
      (**(code **)*local_14)(1);
    }
  }
  FUN_004780a0();
  return;
}


