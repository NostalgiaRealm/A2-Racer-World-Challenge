
/* ==== FUN_005b0dc0 @ 005b0dc0 ==== 
 * signature: undefined FUN_005b0dc0(void)
 * body: 005b0dc0-005b0ec1
 */

void __thiscall FUN_005b0dc0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  bool bVar9;
  
  if (*(int *)(param_1 + 0x100) == 0) {
    uVar8 = *(short *)(*(int *)(param_1 + 0xec) + 8) - 2;
    iVar1 = FUN_00423d90((uint)(ushort)(uVar8 * 3) << 1);
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar7 = 0;
      uVar5 = 1;
      do {
        *(ushort *)(iVar1 + (uVar2 & 0xffff) * 2) = uVar5 - 1;
        uVar6 = uVar7 & 0x80000001;
        bVar9 = uVar6 == 0;
        if ((int)uVar6 < 0) {
          bVar9 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar9) {
          *(ushort *)(iVar1 + (uVar2 + 1 & 0xffff) * 2) = uVar5;
          *(ushort *)(iVar1 + (uVar2 + 2 & 0xffff) * 2) = uVar5 + 1;
        }
        else {
          *(ushort *)(iVar1 + (uVar2 + 1 & 0xffff) * 2) = uVar5 + 1;
          *(ushort *)(iVar1 + (uVar2 + 2 & 0xffff) * 2) = uVar5;
        }
        uVar2 = uVar2 + 3;
        uVar7 = uVar7 + 1;
        bVar9 = uVar5 < uVar8;
        uVar5 = uVar5 + 1;
      } while (bVar9);
    }
    iVar3 = FUN_00423d90(0x54);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xec);
      uVar4 = FUN_0058ecc0(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(iVar3 + 0x34)),
                           iVar1,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(param_1 + 0xf4),
                           param_2);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar4;
    FUN_00423dd0(iVar1);
  }
  return;
}


