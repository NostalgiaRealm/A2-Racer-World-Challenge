
/* ==== FUN_00540440 @ 00540440 ==== 
 * signature: undefined FUN_00540440(void)
 * body: 00540440-0054054c
 */

void __thiscall FUN_00540440(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((uint)*(ushort *)(param_1 + 0x34) == *(uint *)(param_1 + 0x14)) {
    piVar1 = (int *)(param_1 + 0x30);
    uVar4 = *(ushort *)(param_1 + 0x34) + 1;
    if (*(ushort *)(param_1 + 0x36) < uVar4) {
      uVar5 = FUN_00558420(uVar4);
      FUN_0048de20(uVar5);
    }
    puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 0x34) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_2;
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
    uVar4 = *(ushort *)(param_1 + 0x24) + 1;
    if (*(ushort *)(param_1 + 0x26) < uVar4) {
      uVar5 = FUN_00558420(uVar4);
      FUN_005443a0(uVar5);
    }
    if (*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 8 != 0) {
      FUN_00544260(param_1 + 0x28);
    }
    *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x2e) << 2);
    fVar3 = -1.0;
    iVar6 = 0;
    *(undefined2 *)(param_1 + 0x2c) = 0;
    *(undefined2 *)(param_1 + 0x2e) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (*(short *)(param_1 + 0x34) != 0) {
      do {
        if (fVar3 == -1.0) {
          fVar3 = *(float *)(*piVar1 + iVar6 * 4);
LAB_00540538:
          *(int *)(param_1 + 0x3c) = iVar6;
        }
        else if (*(float *)(*piVar1 + iVar6 * 4) < fVar3) {
          fVar3 = *(float *)(*piVar1 + iVar6 * 4);
          goto LAB_00540538;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x34));
    }
  }
  return;
}


