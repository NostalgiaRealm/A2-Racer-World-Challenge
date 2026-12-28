
/* ==== FUN_00592576 @ 00592576 ==== 
 * signature: undefined FUN_00592576(void)
 * body: 00592576-0059257f
 */

undefined4 * __fastcall FUN_00592576(int param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *in_EAX;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_ESI;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uStack_8;
  int *piStack_4;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  out(*unaff_ESI,CONCAT11(99,param_2));
  puVar2 = (undefined4 *)FUN_00423d90(0x138);
  puVar6 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00581200(2);
    puVar2[0x4b] = 0;
    puVar2[0x4d] = 0;
    *puVar2 = &PTR_FUN_0061f0a8;
    puVar2[0x4c] = 0x3f800000;
    puVar6 = puVar2;
  }
  FUN_0058f540(puVar6);
  *(undefined2 *)(puVar6 + 5) = *(undefined2 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)(param_1 + 0x2c);
  puVar7 = puVar6 + 0xb;
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar6[0x25] = *(undefined4 *)(param_1 + 0x94);
  puVar6[0x26] = *(undefined4 *)(param_1 + 0x98);
  puVar6[0x27] = *(undefined4 *)(param_1 + 0x9c);
  uVar8 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar4 = FUN_005bab30();
    uVar8 = uVar8 + iVar4;
  }
  if ((uVar8 != 0) && (param_1 + 0xbc != 0)) {
    FUN_0056cfb0(puVar6,*(undefined4 *)(param_1 + 0xc0));
    FUN_0050fda0(param_1 + 0xbc);
    if (piStack_4 != (int *)0x0) {
      FUN_004019a0();
    }
    cVar1 = FUN_0045ac50(piStack_4,&uStack_8);
    uVar5 = extraout_ECX;
    if (cVar1 == '\0') {
      uStack_8 = (**(code **)(*piStack_4 + 8))();
      uVar5 = extraout_ECX_00;
    }
    FUN_0041b670(uStack_8);
    FUN_0041b6b0(uVar5);
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    if ((int *)puVar6[0x28] != (int *)0x0) {
      (**(code **)(*(int *)puVar6[0x28] + 8))(1);
    }
    if ((int *)puVar6[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)puVar6[0x2c] + 8))(1);
    }
    puVar6[0x28] = piVar3;
    if (piVar3 == (int *)0x0) {
      puVar6[0x2c] = 0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
      puVar6[0x2c] = piVar3;
      (**(code **)(*piVar3 + 0x14))(puVar6[0x28],puVar6 + 0x18);
    }
  }
  puVar6[0x3b] = *(undefined4 *)(param_1 + 0xec);
  puVar6[0x3c] = *(undefined4 *)(param_1 + 0xf0);
  puVar6[0x40] = *(undefined4 *)(param_1 + 0x100);
  puVar6[0x41] = *(undefined4 *)(param_1 + 0x104);
  puVar6[0x42] = *(undefined4 *)(param_1 + 0x108);
  puVar6[0x43] = *(undefined4 *)(param_1 + 0x10c);
  puVar6[0x44] = *(undefined4 *)(param_1 + 0x110);
  puVar6[0x45] = *(undefined4 *)(param_1 + 0x114);
  puVar6[0x46] = *(undefined4 *)(param_1 + 0x118);
  puVar6[0x47] = *(undefined4 *)(param_1 + 0x11c);
  puVar6[0x48] = *(undefined4 *)(param_1 + 0x120);
  puVar6[0x49] = *(undefined4 *)(param_1 + 0x124);
  puVar6[0x4b] = *(undefined4 *)(param_1 + 300);
  puVar6[0x4c] = *(undefined4 *)(param_1 + 0x130);
  puVar6[0x4d] = *(undefined4 *)(param_1 + 0x134);
  return puVar6;
}


