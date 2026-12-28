
/* ==== FUN_00600000 @ 00600000 ==== 
 * signature: undefined FUN_00600000(void)
 * body: 00600000-0060021c
 */

void __fastcall FUN_00600000(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint in_EAX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fStack00000027;
  undefined4 uStack0000002b;
  undefined4 uStack0000002f;
  undefined4 uStack00000033;
  float fStack00000037;
  undefined4 uStack0000003b;
  undefined4 uStack0000003f;
  undefined4 uStack00000043;
  float fStack00000047;
  undefined1 in_stack_ffffffff;
  
  fStack00000037 = (float)(in_EAX & 0xffffff1c);
  uStack0000002b = param_2;
  FUN_004fa7b0(in_stack_ffffffff);
  puVar6 = &stack0x00000027;
  puVar5 = (undefined4 *)(*(int *)(unaff_EBX + 0x4c) + 0x2c);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_005668b0();
  puVar6 = (undefined4 *)(*(int *)(unaff_EBX + 0x4c) + 0x100);
  iVar3 = 9;
  uStack00000043 = 0;
  uStack0000003f = 0;
  uStack0000003b = 0;
  uStack00000033 = 0;
  uStack0000002f = 0;
  uStack0000002b = 0;
  if (*(char *)(unaff_EBX + 0x18) == '\0') {
    fStack00000047 = 0.0;
    fStack00000027 = 0.5 / (*(float *)(unaff_EBX + 0xb8) * 1.05);
    fStack00000037 = fStack00000027;
    puVar5 = &stack0x00000027;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar3 = *(int *)(unaff_EBX + 0x4c);
    *(undefined4 *)(iVar3 + 0x124) = 0x3f000000;
    *(undefined4 *)(iVar3 + 0x128) = 0x3f000000;
    *(undefined4 *)(iVar3 + 300) = 0;
  }
  else {
    fStack00000027 = 0.5 / *(float *)(unaff_EBX + 0xb8);
    fStack00000037 = fStack00000027;
    fStack00000047 = 1.0 / (*(float *)(unaff_EBX + 0xbc) * *(float *)(unaff_EBX + 0xb8));
    puVar5 = &stack0x00000027;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar3 = *(int *)(unaff_EBX + 0x4c);
    *(undefined4 *)(iVar3 + 0x124) = 0x3f000000;
    *(undefined4 *)(iVar3 + 0x128) = 0x3f000000;
    *(undefined4 *)(iVar3 + 300) = 0;
  }
  fStack00000027 = fStack00000037;
  FUN_005668b0();
  if (*(char *)(unaff_EBX + 0x9c) == '\0') {
    puVar6 = (undefined4 *)
             (**(int **)(*(int *)(unaff_EBX + 0xa4) + 0x38) +
             *(int *)(*(int *)(unaff_EBX + 0xa4) + 0x2c));
    for (uVar4 = *(int *)(unaff_EBX + 0xb4) * *(int *)(unaff_EBX + 0xb0) & 0x3fffffff; uVar4 != 0;
        uVar4 = uVar4 - 1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar6 = 0xff;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    FUN_00600b80();
    piVar1 = (int *)(*(int *)(unaff_EBX + 0xa4) + 0x44);
    *piVar1 = *piVar1 + 1;
  }
  else {
    FUN_006007f0();
  }
  if (*(int *)(unaff_EBX + 0xa8) == 0) {
    piVar1 = *(int **)(*(int *)(unaff_EBX + 0x30) + 4);
    *(int **)(unaff_EBX + 0xf4) = piVar1;
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(undefined4 *)(unaff_EBX + 0xa8) = uVar2;
  }
  FUN_0049d590();
  FUN_0049d5e0();
  FUN_0049d630();
  (**(code **)(**(int **)(*(int *)(unaff_EBX + 0x30) + 4) + 0x40))();
  return;
}


