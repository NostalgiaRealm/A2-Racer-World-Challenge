
/* ==== FUN_004bbc30 @ 004bbc30 ==== 
 * signature: undefined FUN_004bbc30(void)
 * body: 004bbc30-004bbf01
 */

undefined4 * __thiscall
FUN_004bbc30(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_c;
  ushort local_8;
  ushort local_6;
  
  param_1[1] = param_2;
  param_1[2] = *param_3;
  param_1[3] = param_3[1];
  uVar1 = param_3[2];
  param_1[5] = param_4;
  param_1[4] = uVar1;
  param_1[6] = 0xbf800000;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  *(undefined1 *)((int)param_1 + 0x1e) = 1;
  param_1[8] = 0;
  param_1[9] = param_5;
  if (param_5 != 0) {
    *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 1;
  }
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  *param_1 = &PTR_FUN_00618d20;
  if (param_1[9] == 0) {
    FUN_004774b0(&param_2,s__s__d__006444a0,"ChunkRoot",param_1[1]);
    FUN_00478090(&param_2);
    FUN_004780a0();
    iVar2 = FUN_00423d90(0x118);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00583ce0();
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puVar3 = (undefined4 *)param_1[9];
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = puVar3 + 1;
      *piVar4 = *piVar4 + -1;
      if ((*piVar4 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    param_1[9] = iVar2;
    FUN_0058f710((int)param_3 + 6);
    FUN_004780a0();
  }
  local_c = 0;
  local_8 = 0;
  local_6 = 0;
  FUN_0048c0b0(param_1[9],"Road_Node",&local_c,1);
  param_2 = 0;
  if (local_8 == 0) {
    uVar5 = 0;
  }
  else {
    do {
      piVar4 = *(int **)(local_c + param_2 * 4);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00666f00) goto LAB_004bbdd0;
        }
        piVar4 = (int *)0x0;
      }
LAB_004bbdd0:
      iVar2 = FUN_00423d90(0x4c);
      if (iVar2 == 0) {
        param_3 = (undefined4 *)0x0;
      }
      else {
        param_3 = (undefined4 *)FUN_004c2250(piVar4);
      }
      if (param_3 != (undefined4 *)0x0) {
        param_3[1] = param_3[1] + 1;
      }
      uVar5 = (uint)*(ushort *)(param_1 + 0xb);
      if ((uint)*(ushort *)((int)param_1 + 0x2e) < uVar5 + 1) {
        uVar6 = uVar5;
        if (*(ushort *)(param_1 + 0xb) < 2) {
          uVar6 = 1;
        }
        uVar7 = uVar6 + uVar5;
        if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
          uVar7 = (uint)DAT_0063fdc4;
        }
        FUN_004b7160(uVar7);
      }
      if (param_1[10] + (uint)*(ushort *)(param_1 + 0xb) * 4 != 0) {
        FUN_0050fda0(&param_3);
      }
      *(short *)(param_1 + 0xb) = *(short *)(param_1 + 0xb) + 1;
      if ((param_3 != (undefined4 *)0x0) &&
         (iVar2 = param_3[1], param_3[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        FUN_004f4230();
      }
      (**(code **)(*(int *)param_1[9] + 0xa0))(&param_4,piVar4);
      if (((param_4 != (undefined4 *)0x0) &&
          (iVar2 = param_4[1], param_4[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
         (param_4 != (undefined4 *)0x0)) {
        (**(code **)*param_4)(1);
      }
      uVar5 = CONCAT22(local_6,local_8);
      param_2 = param_2 + 1;
    } while (param_2 < (int)(uint)local_8);
  }
  iVar2 = local_c + (uVar5 & 0xffff) * 4;
  for (iVar8 = local_c; iVar8 != iVar2; iVar8 = iVar8 + 4) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(local_c,(uint)local_6 << 2);
  return param_1;
}


