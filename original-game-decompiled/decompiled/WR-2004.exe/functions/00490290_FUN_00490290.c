
/* ==== FUN_00490290 @ 00490290 ==== 
 * signature: undefined FUN_00490290(void)
 * body: 00490290-004904c5
 */

void __fastcall FUN_00490290(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 extraout_var;
  uint3 uVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  undefined4 *unaff_retaddr;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_20 = DAT_00658938;
  local_1c = DAT_0065893c;
  iVar6 = 0;
  local_18 = DAT_00658940;
  if (**(int **)(param_1 + 0x18) != 0) {
    FUN_0048e250(&local_20);
  }
  fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(1);
  *(float *)(param_1 + 0x120) = (float)fVar7;
  FUN_00490be0();
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar5 = (undefined4 *)(param_1 + 0xd8);
    do {
      cVar3 = (**(code **)(*(int *)*puVar5 + 0x14))();
      if (cVar3 != '\0') {
        *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x1b8));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 8) = unaff_retaddr[2];
  uVar2 = *(undefined1 *)(unaff_retaddr + 6);
  iVar6 = *(int *)(param_1 + 0x118);
  local_20 = unaff_retaddr[7];
  local_1c = unaff_retaddr[7];
  local_18 = unaff_retaddr[7];
  *(undefined1 **)(iVar6 + 0x14) = &stack0xffffffdc;
  *(undefined1 *)(iVar6 + 0x18) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 0xc) = unaff_retaddr[3];
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 4) = unaff_retaddr[4];
  *(bool *)(*(int *)(param_1 + 0x118) + 0x19) = 0.5 < (float)unaff_retaddr[5];
  uStack_14 = 0x3e800000;
  uStack_10 = 0x3e800000;
  uStack_c = 0x3e800000;
  uStack_8 = 0x3e800000;
  *(undefined4 **)(*(int *)(param_1 + 0x118) + 0x10) = &uStack_14;
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))(unaff_retaddr[1]);
  FUN_0048cd20();
  FUN_0048cd60();
  FUN_0048cff0();
  FUN_0048ce20(unaff_retaddr);
  FUN_0048c820();
  FUN_0048cf80();
  fVar1 = (float)unaff_retaddr[5];
  uVar4 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar1 < 0.05) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.05) << 0xe) >> 8);
  if (fVar1 < 0.05 || (fVar1 == 0.05) != 0) {
    iVar6 = (uint)uVar4 << 8;
  }
  else {
    iVar6 = CONCAT31(uVar4,1);
  }
  FUN_00490750(iVar6,unaff_retaddr,unaff_retaddr[5]);
  uStack_4 = *unaff_retaddr;
  *(undefined4 *)(param_1 + 0x160) = uStack_4;
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x50))(uStack_4);
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x54))(*(undefined4 *)(param_1 + 0x160));
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x40))();
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar5 = (undefined4 *)(param_1 + 0xd8);
    do {
      (*(code *)**(undefined4 **)*puVar5)();
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x1b8));
  }
  if (*(char *)(param_1 + 0x308) == '\0') {
    FUN_00490de0(unaff_retaddr);
  }
  FUN_00491000(unaff_retaddr);
  FUN_004908b0();
  FUN_00490990();
  return;
}


