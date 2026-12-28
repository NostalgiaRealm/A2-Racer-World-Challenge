
/* ==== FUN_0053ae20 @ 0053ae20 ==== 
 * signature: undefined FUN_0053ae20(void)
 * body: 0053ae20-0053af1e
 */

void __thiscall FUN_0053ae20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  
  if ((uint)*(ushort *)(param_1 + 0x34) == *(uint *)(param_1 + 0x14)) {
    uVar3 = *(ushort *)(param_1 + 0x34) + 1;
    if (*(ushort *)(param_1 + 0x36) < uVar3) {
      uVar4 = FUN_004bf5f0(uVar3);
      FUN_0048bc30(uVar4);
    }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
    uVar3 = *(ushort *)(param_1 + 0x24) + 1;
    if (*(ushort *)(param_1 + 0x26) < uVar3) {
      uVar4 = FUN_0050ae50(uVar3);
      FUN_0053ed10(uVar4);
    }
    if (*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 8 != 0) {
      FUN_0053ebd0(param_1 + 0x28);
    }
    *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
    FUN_00479a20(*(undefined4 *)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x2e) << 2);
    fVar2 = -1.0;
    *(undefined2 *)(param_1 + 0x2c) = 0;
    *(undefined2 *)(param_1 + 0x2e) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    iVar5 = 0;
    if (*(ushort *)(param_1 + 0x34) != 0) {
      pfVar6 = *(float **)(param_1 + 0x30);
      do {
        if ((fVar2 == -1.0) || (*pfVar6 < fVar2)) {
          fVar2 = *pfVar6;
          *(int *)(param_1 + 0x3c) = iVar5;
        }
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x34));
    }
  }
  return;
}


