
/* ==== FUN_004f3360 @ 004f3360 ==== 
 * signature: undefined FUN_004f3360(void)
 * body: 004f3360-004f3545
 */

void __fastcall FUN_004f3360(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_1c = param_1;
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x24);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00608340;
    puVar2[2] = 0;
    puVar2[3] = 0x3dcccccd;
    puVar2[4] = 0x3e4ccccd;
    FUN_004bdac0();
    FUN_004bdac0();
    *puVar2 = &PTR_FUN_0060e22c;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  iStack_14 = FUN_004774d0(s_ParticleColors_00639df4);
  if (iStack_14 == 0) {
    iVar6 = *(int *)(param_1 + 0x24);
    FUN_00479a20(*(undefined4 *)(iVar6 + 0x1c),(uint)*(ushort *)(iVar6 + 0x22) << 4);
    *(undefined2 *)(iVar6 + 0x20) = 0;
    *(undefined2 *)(iVar6 + 0x22) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    uStack_10 = 0x3f800000;
    uStack_c = 0x3f800000;
    uStack_8 = 0x3f800000;
    uStack_4 = 0;
    FUN_0048b930(&uStack_10);
    FUN_004f79d0(1);
    uStack_10 = 0x3f800000;
    uStack_c = 0x3f800000;
    uStack_8 = 0x3f800000;
    uStack_4 = 0x3f800000;
    FUN_0048b930(&uStack_10);
    *(undefined4 *)(iVar6 + 0xc) = 0;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    return;
  }
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      pcVar7 = s_INDEX_0062f46c;
      goto LAB_004f3418;
    }
    if (iVar6 == 2) {
      pcVar7 = s_COLORS_00639bcc;
      goto LAB_004f3418;
    }
  }
  pcVar7 = &DAT_00639b4c;
LAB_004f3418:
  FUN_00475d20(pcVar7);
  piVar3 = (int *)FUN_004787b0(auStack_18,s_InheritColors_00639de4,&stack0x00000008);
  iVar6 = 0;
  do {
    piVar4 = (int *)FUN_004f2a70(auStack_20,iVar6);
    iVar5 = __strcmpi((char *)(*piVar3 + 6),(char *)(*piVar4 + 6));
    FUN_00475e70();
    if (iVar5 == 0) goto LAB_004f347c;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar6 = 0;
LAB_004f347c:
  *(int *)(local_1c + 0x34) = iVar6;
  FUN_00475e70();
  FUN_00475e70();
  FUN_004eb1b0(iStack_14);
  return;
}


