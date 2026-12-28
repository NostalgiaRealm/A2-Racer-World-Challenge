
/* ==== FUN_004d3420 @ 004d3420 ==== 
 * signature: undefined FUN_004d3420(void)
 * body: 004d3420-004d35c5
 */

/* WARNING: Removing unreachable block (ram,0x004d34b0) */

void __thiscall FUN_004d3420(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  iVar2 = param_2;
  iVar6 = 0;
  if (*(ushort *)(param_1 + 0xc0) != 0) {
    piVar8 = *(int **)(param_1 + 0xbc);
    do {
      if ((*piVar8 != 0) && (*(int *)(*piVar8 + 0x10) == param_2)) {
        return;
      }
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc0));
  }
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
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
    uVar7 = uVar4;
    if (uVar4 < 2) {
      uVar7 = 1;
    }
    param_2 = uVar4 + uVar7;
    if ((uint)DAT_00631b00 < uVar4 + uVar7) {
      param_2 = (uint)DAT_00631b00;
    }
    uVar5 = FUN_0048be90(&param_2);
    FUN_004796b0(*(int *)(param_1 + 0xbc),
                 *(int *)(param_1 + 0xbc) + (uint)*(ushort *)(param_1 + 0xc0) * 4,uVar5);
    FUN_00479a20(*(undefined4 *)(param_1 + 0xbc),(uint)*(ushort *)(param_1 + 0xc2) << 2);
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


