
/* ==== FUN_004b0e5d @ 004b0e5d ==== 
 * signature: undefined FUN_004b0e5d(void)
 * body: 004b0e5d-004b0f84
 */

void FUN_004b0e5d(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uStack0000000c;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  uint *in_stack_00000050;
  
  uVar1 = *(ushort *)(unaff_EBX + 0x20);
  uStack0000000c = (uint)uVar1;
  puVar6 = &DAT_00667038;
  puVar7 = (undefined4 *)&stack0x00000010;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar2 = (uint)uVar1;
  uStack00000034 = 0;
  uStack00000038 = 0;
  uStack0000003c = 0;
  uStack00000040 = 0;
  uStack00000044 = 0;
  uStack00000048 = 0;
  if ((uint)*(ushort *)(unaff_EBX + 0x22) < uVar2 + 1) {
    uVar4 = uVar2;
    if (uVar1 < 2) {
      uVar4 = 1;
    }
    uVar5 = uVar2 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar2 + uVar4) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    iVar3 = FUN_0047baf0(uVar5 * 0x3c,&param_2);
    if ((iVar3 != 0) && (param_2 != uVar5 * 0x3c)) {
      uVar5 = param_2 / 0x3c;
    }
    FUN_004b75f0(*(int *)(unaff_EBX + 0x1c),
                 *(int *)(unaff_EBX + 0x1c) + (uint)*(ushort *)(unaff_EBX + 0x20) * 0x3c,iVar3);
    FUN_0047bb80(*(undefined4 *)(unaff_EBX + 0x1c),(uint)*(ushort *)(unaff_EBX + 0x22) * 0x3c);
    *(short *)(unaff_EBX + 0x22) = (short)uVar5;
    *(int *)(unaff_EBX + 0x1c) = iVar3;
  }
  puVar6 = (undefined4 *)(*(int *)(unaff_EBX + 0x1c) + (uint)*(ushort *)(unaff_EBX + 0x20) * 0x3c);
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)&stack0x00000010;
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  *(short *)(unaff_EBX + 0x20) = *(short *)(unaff_EBX + 0x20) + 1;
  *in_stack_00000050 = uStack0000000c;
  return;
}


