
/* ==== FUN_005d9feb @ 005d9feb ==== 
 * signature: undefined FUN_005d9feb(void)
 * body: 005d9feb-005d9fef
 */

undefined4 * FUN_005d9feb(undefined4 param_1,undefined4 param_2,ushort param_3,ushort param_4)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *unaff_EBX;
  ushort uVar6;
  uint unaff_EBP;
  undefined4 *puVar7;
  ushort unaff_DI;
  undefined4 *puVar8;
  bool in_ZF;
  char in_SF;
  char in_OF;
  ushort uStack0000000e;
  undefined2 uStack00000012;
  uint *in_stack_0000004c;
  
  if (!in_ZF && in_OF == in_SF) {
    return in_EAX;
  }
  if (((uint)in_EAX & 0x18) == 0) {
    in_stack_0000004c = (uint *)&stack0x00000018;
  }
  unaff_EBX[0x1b] = (int)in_stack_0000004c;
  uVar6 = (ushort)unaff_EBP;
  if (*(ushort *)((int)unaff_EBX + 0x1a) == uVar6) {
    return (undefined4 *)0x0;
  }
  FUN_005da340();
  iVar1 = unaff_EBX[5];
  uStack00000012 = (undefined2)(unaff_EBP >> 0x10);
  uVar5 = (uint)*(ushort *)(iVar1 + 2);
  param_3 = uVar6;
  uStack0000000e = uVar6;
  param_4 = uVar6;
  if (uVar5 != unaff_EBP) {
    do {
      uVar2 = *(undefined4 *)(iVar1 + 4 + uVar5 * 8);
      FUN_0042b550();
      *(undefined4 *)(CONCAT22(uStack00000012,param_4) + (uint)uStack0000000e * 4) = uVar2;
      uStack0000000e = uStack0000000e + 1;
      iVar1 = unaff_EBX[5];
      uVar5 = (uint)*(ushort *)(iVar1 + 2 + uVar5 * 8);
    } while (uVar5 != unaff_EBP);
    unaff_DI = 1;
  }
  iVar1 = unaff_EBX[5];
  unaff_EBX[2] = unaff_EBX[1];
  uVar2 = FUN_005da770(&param_3);
  *(undefined4 *)(iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2) * 8) = uVar2;
  FUN_00423d60();
  if ((*in_stack_0000004c != unaff_EBP) && (unaff_DI < *(ushort *)((int)unaff_EBX + 0x1a))) {
    uVar5 = *(uint *)(unaff_EBX[5] + 4 + (uint)*(ushort *)(unaff_EBX[5] + 2) * 8);
    FUN_005e8500();
    if (uVar5 != unaff_EBP) {
      if (*(uint *)(uVar5 + 0x1c) == unaff_EBP) {
        if (*(uint *)(uVar5 + 0x20) != unaff_EBP) {
          FUN_005da250(&param_3,*(uint *)(uVar5 + 0x20));
        }
        if (*(uint *)(uVar5 + 0x24) != unaff_EBP) {
          FUN_005da250(&param_3,*(uint *)(uVar5 + 0x24));
        }
      }
      else {
        FUN_0043fac0(*(uint *)(uVar5 + 0x1c));
      }
    }
    uVar2 = FUN_005e89b0();
    FUN_004297e0(uVar2);
    *(undefined4 *)(uVar5 + 0x1c) = uVar2;
    FUN_004297e0(uVar5);
    FUN_004405f0();
  }
  FUN_005dafd0();
  FUN_005db3f0(*(undefined4 *)(unaff_EBX[5] + 4 + (uint)*(ushort *)(unaff_EBX[5] + 2) * 8));
  *(ushort *)(unaff_EBX[5] + 2) = uVar6;
  FUN_005e81e0(*unaff_EBX,&stack0x00000028,&stack0x00000038);
  FUN_004207c0(*unaff_EBX,&stack0x00000028,&stack0x0000004c,&param_3);
  FUN_005db4b0(&stack0x00000038);
  FUN_005db4b0(&stack0x00000028);
  *(uint **)(*unaff_EBX + 0x18) = in_stack_0000004c;
  iVar1 = *unaff_EBX;
  uVar5 = *(uint *)(iVar1 + 0x1c);
  uVar3 = __ftol();
  *(uint *)(iVar1 + 0x1c) = (uVar3 ^ uVar5) & 0xff ^ uVar5;
  FUN_005da2a0();
  puVar4 = (undefined4 *)*unaff_EBX;
  if (((1 < unaff_EBX[1]) && (*(int *)(unaff_EBX[0x1b] + 8) == 0)) &&
     (*(int *)(unaff_EBX[0x1b] + 0xc) == 1)) {
    puVar4 = (undefined4 *)FUN_00423de0((int)puVar4[7] >> 8,0x10);
    uVar3 = (int)((undefined4 *)*unaff_EBX)[7] >> 8;
    puVar7 = (undefined4 *)*unaff_EBX;
    puVar8 = puVar4;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_00423e10(*unaff_EBX);
  }
  *unaff_EBX = 0;
  return puVar4;
}


