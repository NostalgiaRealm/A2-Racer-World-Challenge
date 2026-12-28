
/* ==== FUN_00575220 @ 00575220 ==== 
 * signature: undefined FUN_00575220(void)
 * body: 00575220-00575448
 */

undefined4 * __fastcall FUN_00575220(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x138);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0057b770(1);
    local_c = 0x3f800000;
    puVar2[0x4b] = 0x3f800000;
    local_8 = 0;
    local_4 = 0;
    puVar2[0x4c] = 0;
    *puVar2 = &PTR_FUN_00612cc4;
    puVar2[0x4d] = 0;
  }
  FUN_005888f0(puVar2);
  *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(param_1 + 0x14);
  puVar6 = (undefined4 *)(param_1 + 0x2c);
  puVar7 = puVar2 + 0xb;
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar2[0x25] = *(undefined4 *)(param_1 + 0x94);
  puVar2[0x26] = *(undefined4 *)(param_1 + 0x98);
  puVar2[0x27] = *(undefined4 *)(param_1 + 0x9c);
  uVar8 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar4 = FUN_005b0100();
    uVar8 = uVar8 + iVar4;
  }
  if ((uVar8 != 0) && (param_1 + 0xbc != 0)) {
    FUN_00567850(puVar2,*(undefined4 *)(param_1 + 0xc0));
    FUN_004bf620(param_1 + 0xbc);
    if (local_10 != (int *)0x0) {
      FUN_00401960();
    }
    cVar1 = FUN_00459600(local_10,&local_14);
    uVar5 = extraout_ECX;
    if (cVar1 == '\0') {
      local_14 = (**(code **)(*local_10 + 8))();
      uVar5 = extraout_ECX_00;
    }
    FUN_0041b5b0(local_14);
    FUN_0041b0c0(uVar5);
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    if ((int *)puVar2[0x28] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[0x28] + 8))(1);
    }
    if ((int *)puVar2[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[0x2c] + 8))(1);
    }
    puVar2[0x28] = piVar3;
    if (piVar3 == (int *)0x0) {
      puVar2[0x2c] = 0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
      puVar2[0x2c] = piVar3;
      (**(code **)(*piVar3 + 0x14))(puVar2[0x28],puVar2 + 0x18);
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
  puVar2[0x4b] = *(undefined4 *)(param_1 + 300);
  puVar2[0x4c] = *(undefined4 *)(param_1 + 0x130);
  puVar2[0x4d] = *(undefined4 *)(param_1 + 0x134);
  return puVar2;
}


