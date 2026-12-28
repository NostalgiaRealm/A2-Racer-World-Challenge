
/* ==== FUN_0046d3c0 @ 0046d3c0 ==== 
 * signature: undefined FUN_0046d3c0(void)
 * body: 0046d3c0-0046d7ce
 */

undefined4 * __fastcall FUN_0046d3c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 **ppuVar5;
  undefined4 uVar6;
  int local_8;
  undefined4 *local_4;
  
  uVar6 = 0;
  puVar3 = param_1;
  FUN_004fbce0(0);
  FUN_0049cd40(0,puVar3,uVar6);
  FUN_004dcef0();
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  FUN_00477f20();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *param_1 = &PTR_FUN_00617358;
  iVar2 = FUN_00423d90(0x2c);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00487da0();
  }
  if (local_8 != 0) {
    *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + 1;
  }
  FUN_004c3da0(&local_8);
  if ((local_8 != 0) &&
     (iVar2 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  iVar2 = FUN_00423d90(0x7c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0046eb00();
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (param_1[0x22] != 0) {
    piVar4 = (int *)(param_1[0x22] + 4);
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0x22] = iVar2;
  iVar2 = FUN_00423d90(0x38);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_005905f0();
  }
  param_1[0x26] = puVar3;
  *puVar3 = 0;
  *(undefined4 *)(param_1[0x26] + 4) = 0;
  *(undefined4 *)(param_1[0x26] + 8) = 1;
  *(undefined1 *)(param_1[0x26] + 0x10) = 1;
  *(undefined1 *)(param_1[0x26] + 0x11) = 1;
  *(undefined1 *)(param_1[0x26] + 0x34) = 0;
  *(undefined1 *)(param_1[0x26] + 0x35) = 0;
  *(undefined1 *)(param_1[0x26] + 0x37) = 0;
  FUN_00477f50(s_MenuLeft_0063f63c);
  piVar4 = &local_8;
  ppuVar5 = &local_4;
  uVar6 = 0x3e9;
  FUN_004825b0(ppuVar5,0x3e9,piVar4);
  piVar4 = (int *)FUN_004997f0(ppuVar5,uVar6,piVar4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x27];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x27] = *piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_004780a0();
  FUN_00477f50(s_MenuRight_0063f630);
  piVar4 = &local_8;
  ppuVar5 = &local_4;
  uVar6 = 0x3ea;
  FUN_004825b0(ppuVar5,0x3ea,piVar4);
  piVar4 = (int *)FUN_004997f0(ppuVar5,uVar6,piVar4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x28];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x28] = *piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_004780a0();
  FUN_00477f50(s_MenuUp_0063f628);
  piVar4 = &local_8;
  ppuVar5 = &local_4;
  uVar6 = 0x3eb;
  FUN_004825b0(ppuVar5,0x3eb,piVar4);
  piVar4 = (int *)FUN_004997f0(ppuVar5,uVar6,piVar4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x29];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x29] = *piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_004780a0();
  FUN_00477f50(s_MenuDown_0063f61c);
  piVar4 = &local_8;
  ppuVar5 = &local_4;
  uVar6 = 0x3ec;
  FUN_004825b0(ppuVar5,0x3ec,piVar4);
  piVar4 = (int *)FUN_004997f0(ppuVar5,uVar6,piVar4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x2a];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x2a] = *piVar4;
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  FUN_00477f50(s_MenuSelect_0063f610);
  piVar4 = &local_8;
  ppuVar5 = &local_4;
  uVar6 = 0x3ed;
  FUN_004825b0(ppuVar5,0x3ed,piVar4);
  piVar4 = (int *)FUN_004997f0(ppuVar5,uVar6,piVar4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x2b];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x2b] = *piVar4;
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  return param_1;
}


