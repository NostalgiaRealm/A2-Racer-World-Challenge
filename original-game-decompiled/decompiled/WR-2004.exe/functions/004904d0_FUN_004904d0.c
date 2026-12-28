
/* ==== FUN_004904d0 @ 004904d0 ==== 
 * signature: undefined FUN_004904d0(void)
 * body: 004904d0-00490747
 */

void __fastcall FUN_004904d0(int param_1)

{
  float fVar1;
  char cVar2;
  undefined2 extraout_var;
  undefined2 uVar4;
  undefined2 extraout_var_00;
  uint3 uVar3;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  undefined4 *unaff_retaddr;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = DAT_00658938;
  local_8 = DAT_0065893c;
  iVar6 = 0;
  local_4 = DAT_00658940;
  if (**(int **)(param_1 + 0x18) != 0) {
    FUN_0048e250(&local_c);
  }
  fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(1);
  *(float *)(param_1 + 0x120) = (float)fVar7;
  FUN_00490be0();
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar5 = (undefined4 *)(param_1 + 0xd8);
    do {
      cVar2 = (**(code **)(*(int *)*puVar5 + 0x14))();
      if (cVar2 != '\0') {
        *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x1b8));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 8) = unaff_retaddr[3];
  iVar6 = *(int *)(param_1 + 0x118);
  *(undefined1 *)(iVar6 + 0x18) = *(undefined1 *)(unaff_retaddr + 7);
  *(undefined4 **)(iVar6 + 0x14) = unaff_retaddr + 8;
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 0xc) = unaff_retaddr[4];
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 4) = unaff_retaddr[5];
  *(bool *)(*(int *)(param_1 + 0x118) + 0x19) = 0.5 <= (float)unaff_retaddr[6];
  *(undefined4 **)(*(int *)(param_1 + 0x118) + 0x10) = unaff_retaddr + 0xc;
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))(unaff_retaddr[2]);
  FUN_0048cd20();
  FUN_0048cd60();
  FUN_0048cff0();
  FUN_0048ce20(unaff_retaddr);
  FUN_0048c820();
  FUN_0048cf80();
  uVar4 = extraout_var;
  if (((0.001 <= (float)unaff_retaddr[1]) && ((float)unaff_retaddr[6] < 0.5)) &&
     (0.18 < *(float *)(param_1 + 0x120))) {
    iVar6 = *(int *)(param_1 + 0x118);
    uVar4 = (undefined2)((uint)(iVar6 + 0xa4) >> 0x10);
    if ((0.0 < *(float *)(*(int *)(iVar6 + 0xc0) + *(int *)(iVar6 + 0xa4) * 4)) &&
       (0.5 < (float)unaff_retaddr[3])) {
      FUN_00490750(1,unaff_retaddr,(float)unaff_retaddr[1] * 0.25);
      uVar4 = extraout_var_00;
    }
  }
  fVar1 = (float)unaff_retaddr[6];
  uVar3 = (uint3)(CONCAT22(uVar4,(ushort)(fVar1 < 0.05) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.05) << 0xe) >> 8);
  if (fVar1 < 0.05 || (fVar1 == 0.05) != 0) {
    iVar6 = (uint)uVar3 << 8;
  }
  else {
    iVar6 = CONCAT31(uVar3,1);
  }
  FUN_00490750(iVar6,unaff_retaddr,unaff_retaddr[6]);
  local_4 = *unaff_retaddr;
  *(undefined4 *)(param_1 + 0x160) = local_4;
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x50))(local_4);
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


