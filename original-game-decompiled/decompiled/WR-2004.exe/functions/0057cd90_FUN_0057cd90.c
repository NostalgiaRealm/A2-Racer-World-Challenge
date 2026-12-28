
/* ==== FUN_0057cd90 @ 0057cd90 ==== 
 * signature: undefined FUN_0057cd90(void)
 * body: 0057cd90-0057cf6f
 */

int * __fastcall FUN_0057cd90(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puStack_8;
  int local_4;
  
  piVar2 = (int *)thunk_FUN_00479a60(0x160);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_0057e1a0();
    FUN_00459760(1,1);
    *(byte *)((int)piVar2 + 0x15) = *(byte *)((int)piVar2 + 0x15) | 4;
    piVar2[0x46] = -1;
    piVar2[0x48] = 1;
    piVar2[0x47] = 0;
    *(undefined1 *)(piVar2 + 0x4f) = 1;
    *piVar2 = (int)&PTR_FUN_00613034;
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
    }
    piVar2[0x56] = (int)puVar3;
    piVar2[0x57] = 1;
    piVar2[0x50] = DAT_00658938;
    piVar2[0x51] = DAT_0065893c;
    piVar2[0x52] = DAT_00658940;
    piVar2[0x46] = 0;
  }
  FUN_00567980(piVar2);
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 8))();
        (**(code **)(*piVar2 + 0xa8))(&puStack_8,uVar6,uVar4);
        if ((puStack_8 != (undefined4 *)0x0) &&
           (iVar5 = puStack_8[1], puStack_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
          (**(code **)*puStack_8)(1);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  piVar2[0x46] = *(int *)(param_1 + 0x118);
  piVar2[0x50] = *(int *)(param_1 + 0x140);
  piVar2[0x51] = *(int *)(param_1 + 0x144);
  piVar2[0x52] = *(int *)(param_1 + 0x148);
  iVar5 = *(int *)(param_1 + 0x15c);
  local_4 = iVar5;
  puStack_8 = (undefined4 *)thunk_FUN_00479a60(iVar5 << 4);
  if (puStack_8 == (undefined4 *)0x0) {
    puStack_8 = (undefined4 *)0x0;
  }
  else {
    puVar3 = puStack_8;
    if (-1 < iVar5 + -1) {
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        iVar5 = iVar5 + -1;
        puVar3 = puVar3 + 4;
      } while (iVar5 != 0);
    }
  }
  puVar3 = (undefined4 *)piVar2[0x56];
  puVar7 = puStack_8;
  for (iVar5 = (piVar2[0x57] & 0xfffffffU) << 2; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  thunk_FUN_00479b20(piVar2[0x56]);
  piVar2[0x56] = (int)puStack_8;
  piVar2[0x57] = local_4;
  puVar3 = *(undefined4 **)(param_1 + 0x158);
  for (iVar5 = (*(uint *)(param_1 + 0x15c) & 0xfffffff) << 2; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puStack_8 = *puVar3;
    puVar3 = puVar3 + 1;
    puStack_8 = puStack_8 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puStack_8 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puStack_8 = (undefined4 *)((int)puStack_8 + 1);
  }
  return piVar2;
}


