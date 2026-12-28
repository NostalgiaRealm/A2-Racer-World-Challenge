
/* ==== FUN_00593ea0 @ 00593ea0 ==== 
 * signature: undefined FUN_00593ea0(void)
 * body: 00593ea0-005940ba
 */

undefined4 * __fastcall FUN_00593ea0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x14c);
  puVar5 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0057b770(3);
    local_c = 0x3f800000;
    puVar2[0x4e] = 0x3f800000;
    puVar2[0x4f] = 0;
    puVar2[0x4b] = 0;
    puVar2[0x4d] = 0;
    local_8 = 0;
    local_4 = 0;
    puVar2[0x52] = 0;
    puVar2[0x51] = 0;
    puVar2[0x4c] = 0x3f800000;
    *puVar2 = &PTR_FUN_0061363c;
    puVar2[0x50] = 0;
    puVar5 = puVar2;
  }
  FUN_005888f0(puVar5);
  *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)(param_1 + 0x2c);
  puVar6 = puVar5 + 0xb;
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5[0x25] = *(undefined4 *)(param_1 + 0x94);
  puVar5[0x26] = *(undefined4 *)(param_1 + 0x98);
  puVar5[0x27] = *(undefined4 *)(param_1 + 0x9c);
  uVar7 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar4 = FUN_005b0100();
    uVar7 = uVar7 + iVar4;
  }
  if ((uVar7 != 0) && (param_1 + 0xbc != 0)) {
    FUN_00567850(puVar5,*(undefined4 *)(param_1 + 0xc0));
    FUN_004bf620(param_1 + 0xbc);
    FUN_0041b310();
    cVar1 = FUN_00459600(local_14,&local_10);
    if (cVar1 == '\0') {
      local_10 = (**(code **)(*local_14 + 8))();
    }
    FUN_00486270(local_10);
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    FUN_00567210(uVar3);
  }
  puVar5[0x3b] = *(undefined4 *)(param_1 + 0xec);
  puVar5[0x3c] = *(undefined4 *)(param_1 + 0xf0);
  puVar5[0x40] = *(undefined4 *)(param_1 + 0x100);
  puVar5[0x41] = *(undefined4 *)(param_1 + 0x104);
  puVar5[0x42] = *(undefined4 *)(param_1 + 0x108);
  puVar5[0x43] = *(undefined4 *)(param_1 + 0x10c);
  puVar5[0x44] = *(undefined4 *)(param_1 + 0x110);
  puVar5[0x45] = *(undefined4 *)(param_1 + 0x114);
  puVar5[0x46] = *(undefined4 *)(param_1 + 0x118);
  puVar5[0x47] = *(undefined4 *)(param_1 + 0x11c);
  puVar5[0x48] = *(undefined4 *)(param_1 + 0x120);
  puVar5[0x49] = *(undefined4 *)(param_1 + 0x124);
  puVar5[0x4b] = *(undefined4 *)(param_1 + 300);
  puVar5[0x4c] = *(undefined4 *)(param_1 + 0x130);
  puVar5[0x4d] = *(undefined4 *)(param_1 + 0x134);
  puVar5[0x4e] = *(undefined4 *)(param_1 + 0x138);
  puVar5[0x4f] = *(undefined4 *)(param_1 + 0x13c);
  puVar5[0x50] = *(undefined4 *)(param_1 + 0x140);
  puVar5[0x51] = *(undefined4 *)(param_1 + 0x144);
  puVar5[0x52] = *(undefined4 *)(param_1 + 0x148);
  return puVar5;
}


