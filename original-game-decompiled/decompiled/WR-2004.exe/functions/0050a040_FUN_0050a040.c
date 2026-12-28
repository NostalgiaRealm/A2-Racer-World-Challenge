
/* ==== FUN_0050a040 @ 0050a040 ==== 
 * signature: undefined FUN_0050a040(void)
 * body: 0050a040-0050a266
 */

void FUN_0050a040(void)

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
  
  FUN_00475d20(s_TextLanguage_0062d364);
  FUN_00475d20(s_Langstrings_INI_0063bc04);
  puVar8 = local_8;
  puVar7 = local_c;
  puVar5 = local_10;
  thunk_FUN_00480530(puVar5,puVar7,puVar8);
  FUN_004804f0(puVar5,puVar7,puVar8);
  FUN_00475e70();
  FUN_00475e70();
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_00476700(&local_14,local_10);
  if (DAT_006560cc == 0) {
    iVar2 = thunk_FUN_00479a60(0x18);
    if (iVar2 == 0) {
      DAT_006560cc = 0;
    }
    else {
      DAT_006560cc = FUN_0047a210();
    }
  }
  FUN_0047a570();
  if (DAT_006560cc == 0) {
    iVar2 = thunk_FUN_00479a60(0x18);
    if (iVar2 == 0) {
      DAT_006560cc = 0;
    }
    else {
      DAT_006560cc = FUN_0047a210();
    }
  }
  FUN_0047a350(local_14);
  FUN_00475d20(s_TextLanguage_0062d364);
  FUN_00475d20(s_MCStrings_INI_0063bbf4);
  puVar8 = local_c;
  puVar7 = local_8;
  ppuVar6 = &local_4;
  thunk_FUN_00480530(ppuVar6,puVar7,puVar8);
  uVar3 = FUN_004804f0(ppuVar6,puVar7,puVar8);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  piVar4 = (int *)FUN_00476700(&local_4,local_10);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (local_14 != (undefined4 *)0x0) {
    iVar2 = local_14[1];
    local_14[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_14[1] = -1;
      (**(code **)*local_14)(1);
    }
  }
  local_14 = (undefined4 *)*piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  FUN_0047a570();
  FUN_0047a350(local_14);
  if (local_14 != (undefined4 *)0x0) {
    iVar2 = local_14[1];
    local_14[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_14[1] = -1;
      (**(code **)*local_14)(1);
    }
  }
  FUN_00475e70();
  return;
}


