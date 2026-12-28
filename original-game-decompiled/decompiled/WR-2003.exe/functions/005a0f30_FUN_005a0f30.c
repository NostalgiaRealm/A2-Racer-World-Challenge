
/* ==== FUN_005a0f30 @ 005a0f30 ==== 
 * signature: undefined FUN_005a0f30(void)
 * body: 005a0f30-005a113f
 */

int __fastcall FUN_005a0f30(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  iVar3 = FUN_00423d90(0x1a4);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005a0850();
  }
  FUN_0058f540(iVar3);
  *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(param_1 + 0x14);
  puVar4 = (undefined4 *)(param_1 + 0x2c);
  puVar8 = (undefined4 *)(iVar3 + 0x2c);
  for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)(iVar3 + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  uVar7 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar6 = FUN_005bab30();
    uVar7 = uVar7 + iVar6;
  }
  if ((uVar7 != 0) && (param_1 != -0xbc)) {
    FUN_0056cfb0(iVar3,*(undefined4 *)(param_1 + 0xc0));
    puVar4 = (undefined4 *)FUN_005baaf0(local_4);
    piVar1 = (int *)*puVar4;
    FUN_0041b690();
    cVar2 = FUN_0045ac50(piVar1,&local_8);
    if (cVar2 == '\0') {
      local_8 = (**(code **)(*piVar1 + 8))();
    }
    FUN_004882e0(local_8);
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    uVar5 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    FUN_0056c8e0(uVar5);
  }
  *(undefined4 *)(iVar3 + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(iVar3 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  if (*(int *)(param_1 + 0x160) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x160) + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar4 = *(undefined4 **)(iVar3 + 0x160);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  *(undefined4 *)(iVar3 + 0x160) = *(undefined4 *)(param_1 + 0x160);
  puVar4 = (undefined4 *)(param_1 + 0x100);
  puVar8 = (undefined4 *)(iVar3 + 0x100);
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(iVar3 + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(iVar3 + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(iVar3 + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(param_1 + 0x168);
  *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined4 *)(iVar3 + 0x170) = *(undefined4 *)(param_1 + 0x170);
  *(undefined1 *)(iVar3 + 0x174) = *(undefined1 *)(param_1 + 0x174);
  *(undefined4 *)(iVar3 + 0x178) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(iVar3 + 0x17c) = *(undefined4 *)(param_1 + 0x17c);
  *(undefined4 *)(iVar3 + 0x180) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(iVar3 + 0x184) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(iVar3 + 0x188) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)(iVar3 + 0x18c) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(iVar3 + 400) = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(iVar3 + 0x194) = *(undefined4 *)(param_1 + 0x194);
  *(undefined2 *)(iVar3 + 0x198) = *(undefined2 *)(param_1 + 0x198);
  *(undefined2 *)(iVar3 + 0x19a) = *(undefined2 *)(param_1 + 0x19a);
  return iVar3;
}


