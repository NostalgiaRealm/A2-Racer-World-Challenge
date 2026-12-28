
/* ==== FUN_00582860 @ 00582860 ==== 
 * signature: undefined FUN_00582860(void)
 * body: 00582860-00582a3e
 */

int * __fastcall FUN_00582860(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *local_8;
  int local_4;
  
  local_4 = param_1;
  piVar2 = (int *)FUN_00423d90(0x160);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00583ce0();
    FUN_0045afb0(1,1);
    *(byte *)((int)piVar2 + 0x15) = *(byte *)((int)piVar2 + 0x15) | 4;
    piVar2[0x46] = -1;
    piVar2[0x48] = 1;
    piVar2[0x47] = 0;
    *(undefined1 *)(piVar2 + 0x4f) = 1;
    *piVar2 = (int)&PTR_FUN_0061ef3c;
    puVar3 = (undefined4 *)FUN_00423d90(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
    }
    piVar2[0x56] = (int)puVar3;
    piVar2[0x57] = 1;
    piVar2[0x50] = DAT_00666fb8;
    piVar2[0x51] = DAT_00666fbc;
    piVar2[0x52] = DAT_00666fc0;
    piVar2[0x46] = 0;
  }
  FUN_0056d040(piVar2);
  uVar8 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar8 * 4);
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 8))();
        (**(code **)(*piVar2 + 0xa8))(&local_8,uVar8,uVar4);
        if (((local_8 != (undefined4 *)0x0) &&
            (iVar6 = local_8[1], local_8[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
           (local_8 != (undefined4 *)0x0)) {
          (**(code **)*local_8)(1);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xf0));
  }
  piVar2[0x46] = *(int *)(param_1 + 0x118);
  piVar2[0x50] = *(int *)(param_1 + 0x140);
  piVar2[0x51] = *(int *)(param_1 + 0x144);
  piVar2[0x52] = *(int *)(param_1 + 0x148);
  puVar3 = *(undefined4 **)(param_1 + 0x15c);
  local_8 = puVar3;
  puVar5 = (undefined4 *)FUN_00423d90((int)puVar3 << 4);
  puVar7 = (undefined4 *)0x0;
  if ((puVar5 != (undefined4 *)0x0) && (puVar7 = puVar5, -1 < (int)puVar3 + -1)) {
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar3 = (undefined4 *)((int)puVar3 + -1);
      puVar5 = puVar5 + 4;
    } while (puVar3 != (undefined4 *)0x0);
  }
  puVar3 = (undefined4 *)piVar2[0x56];
  puVar5 = puVar7;
  for (iVar6 = (piVar2[0x57] & 0xfffffffU) << 2; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  FUN_00423dd0(piVar2[0x56]);
  piVar2[0x56] = (int)puVar7;
  piVar2[0x57] = (int)local_8;
  puVar3 = *(undefined4 **)(local_4 + 0x158);
  for (iVar6 = (*(uint *)(local_4 + 0x15c) & 0xfffffff) << 2; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  return piVar2;
}


