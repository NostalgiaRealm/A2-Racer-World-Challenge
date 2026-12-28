
/* ==== FUN_004f7cb0 @ 004f7cb0 ==== 
 * signature: undefined FUN_004f7cb0(void)
 * body: 004f7cb0-004f7e95
 */

void __thiscall FUN_004f7cb0(int param_1,undefined4 param_2,undefined4 param_3)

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
  puVar2 = (undefined4 *)FUN_00423d90(0x24);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00405620();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00614340;
    puVar2[2] = 0;
    puVar2[3] = 0x3dcccccd;
    puVar2[4] = 0x3e4ccccd;
    FUN_004dcef0();
    FUN_004dcef0();
    *puVar2 = &PTR_FUN_0061a214;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  iStack_14 = FUN_004797f0(s_ParticleColors_00648264);
  if (iStack_14 == 0) {
    iVar6 = *(int *)(param_1 + 0x24);
    param_3 = *(undefined4 *)(iVar6 + 0x1c);
    FUN_0047bb80(param_3,(uint)*(ushort *)(iVar6 + 0x22) << 4);
    *(undefined2 *)(iVar6 + 0x20) = 0;
    *(undefined2 *)(iVar6 + 0x22) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    uStack_10 = 0x3f800000;
    uStack_c = 0x3f800000;
    uStack_8 = 0x3f800000;
    uStack_4 = 0;
    FUN_0048db70(&uStack_10);
    FUN_0048dc80(1);
    uStack_10 = 0x3f800000;
    uStack_c = 0x3f800000;
    uStack_8 = 0x3f800000;
    uStack_4 = 0x3f800000;
    FUN_0048db70(&uStack_10);
    *(undefined4 *)(iVar6 + 0xc) = 0;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    return;
  }
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      pcVar7 = s_INDEX_0063d620;
      goto LAB_004f7d6c;
    }
    if (iVar6 == 2) {
      pcVar7 = s_COLORS_0064803c;
      goto LAB_004f7d6c;
    }
  }
  pcVar7 = &DAT_00647fbc;
LAB_004f7d6c:
  FUN_00477f50(pcVar7);
  piVar3 = (int *)FUN_0047ab00(auStack_18,s_InheritColors_00648254,&param_3);
  iVar6 = 0;
  do {
    piVar4 = (int *)FUN_004f7330(auStack_20,iVar6);
    iVar5 = __strcmpi((char *)(*piVar3 + 6),(char *)(*piVar4 + 6));
    FUN_004780a0();
    if (iVar5 == 0) goto LAB_004f7dc6;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar6 = 0;
LAB_004f7dc6:
  *(int *)(local_1c + 0x34) = iVar6;
  FUN_004780a0();
  FUN_004780a0();
  FUN_004ef8c0(iStack_14);
  return;
}


