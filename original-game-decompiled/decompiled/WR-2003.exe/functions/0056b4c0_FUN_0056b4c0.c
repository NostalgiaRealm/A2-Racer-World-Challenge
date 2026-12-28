
/* ==== FUN_0056b4c0 @ 0056b4c0 ==== 
 * signature: undefined FUN_0056b4c0(void)
 * body: 0056b4c0-0056b6ae
 */

undefined4 * __fastcall FUN_0056b4c0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *local_4;
  
  puVar2 = (undefined4 *)FUN_00423d90(300);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00581200(0);
    *puVar2 = &PTR_FUN_0061e3bc;
  }
  FUN_0058f540(puVar2);
  *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(param_1 + 0x14);
  puVar6 = (undefined4 *)(param_1 + 0x2c);
  puVar7 = puVar2 + 0xb;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar2[0x25] = *(undefined4 *)(param_1 + 0x94);
  puVar2[0x26] = *(undefined4 *)(param_1 + 0x98);
  puVar2[0x27] = *(undefined4 *)(param_1 + 0x9c);
  uVar8 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar5 = FUN_005bab30();
    uVar8 = uVar8 + iVar5;
  }
  if ((uVar8 != 0) && (param_1 + 0xbc != 0)) {
    FUN_0056cfb0(puVar2,*(undefined4 *)(param_1 + 0xc0));
    FUN_0050fda0(param_1 + 0xbc);
    if (local_4 != (int *)0x0) {
      FUN_004019a0();
    }
    piVar4 = DAT_0066737c;
    iVar5 = (**(code **)(*DAT_0066737c + 4))(local_4);
    for (puVar6 = *(undefined4 **)(piVar4[3] + iVar5 * 4); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[2]) {
      cVar1 = (**(code **)(*piVar4 + 8))(local_4,*puVar6);
      if (cVar1 != '\0') {
        uVar3 = puVar6[1];
        goto LAB_0056b5b7;
      }
    }
    uVar3 = (**(code **)(*local_4 + 8))();
LAB_0056b5b7:
    FUN_004882e0(uVar3);
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    if ((int *)puVar2[0x28] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[0x28] + 8))(1);
    }
    if ((int *)puVar2[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[0x2c] + 8))(1);
    }
    puVar2[0x28] = piVar4;
    if (piVar4 == (int *)0x0) {
      puVar2[0x2c] = 0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
      puVar2[0x2c] = piVar4;
      (**(code **)(*piVar4 + 0x14))(puVar2[0x28],puVar2 + 0x18);
    }
  }
  puVar2[0x3b] = *(undefined4 *)(param_1 + 0xec);
  puVar2[0x3c] = *(undefined4 *)(param_1 + 0xf0);
  puVar2[0x40] = *(undefined4 *)(param_1 + 0x100);
  puVar2[0x41] = *(undefined4 *)(param_1 + 0x104);
  puVar2[0x42] = *(undefined4 *)(param_1 + 0x108);
  puVar2[0x43] = *(undefined4 *)(param_1 + 0x10c);
  puVar2[0x44] = *(undefined4 *)(param_1 + 0x110);
  puVar2[0x45] = *(undefined4 *)(param_1 + 0x114);
  puVar2[0x46] = *(undefined4 *)(param_1 + 0x118);
  puVar2[0x47] = *(undefined4 *)(param_1 + 0x11c);
  puVar2[0x48] = *(undefined4 *)(param_1 + 0x120);
  puVar2[0x49] = *(undefined4 *)(param_1 + 0x124);
  return puVar2;
}


