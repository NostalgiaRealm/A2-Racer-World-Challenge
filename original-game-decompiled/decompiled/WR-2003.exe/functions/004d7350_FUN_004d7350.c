
/* ==== FUN_004d7350 @ 004d7350 ==== 
 * signature: undefined FUN_004d7350(void)
 * body: 004d7350-004d74ff
 */

/* WARNING: Removing unreachable block (ram,0x004d73e1) */

void __thiscall FUN_004d7350(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  iVar2 = param_2;
  iVar7 = 0;
  if (*(ushort *)(param_1 + 0xc0) != 0) {
    piVar8 = *(int **)(param_1 + 0xbc);
    do {
      if ((*piVar8 != 0) && (*(int *)(*piVar8 + 0x10) == param_2)) {
        return;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0xc0));
  }
  puVar3 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[4] = iVar2;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0xc0);
  if ((uint)*(ushort *)(param_1 + 0xc2) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(param_1 + 0xc0) < 2) {
      uVar6 = 1;
    }
    param_2 = uVar6 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
      param_2 = (uint)DAT_0063fdc4;
    }
    uVar5 = FUN_004e3200(&param_2);
    FUN_0054f320(*(int *)(param_1 + 0xbc),
                 *(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 4,uVar5);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0xbc),(uint)*(ushort *)(param_1 + 0xc2) << 2);
    *(undefined4 *)(param_1 + 0xbc) = uVar5;
    *(undefined2 *)(param_1 + 0xc2) = (undefined2)param_2;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar3;
  }
  *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + 1;
  return;
}


