
/* ==== FUN_005a9680 @ 005a9680 ==== 
 * signature: undefined FUN_005a9680(void)
 * body: 005a9680-005a9777
 */

void __thiscall FUN_005a9680(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  bool bVar9;
  
  if (*(int *)(param_1 + 0x100) == 0) {
    uVar8 = *(short *)(*(int *)(param_1 + 0xec) + 8) - 2;
    iVar2 = thunk_FUN_00479a60((uint)(ushort)(uVar8 * 3) << 1);
    uVar1 = 0;
    if (uVar8 != 0) {
      uVar7 = 0;
      uVar5 = 1;
      do {
        *(ushort *)(iVar2 + (uint)uVar1 * 2) = uVar5 - 1;
        uVar6 = uVar7 & 0x80000001;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
        }
        if (uVar6 == 0) {
          *(ushort *)(iVar2 + (uint)(ushort)(uVar1 + 1) * 2) = uVar5;
          *(ushort *)(iVar2 + (uint)(ushort)(uVar1 + 2) * 2) = uVar5 + 1;
        }
        else {
          *(ushort *)(iVar2 + (uint)(ushort)(uVar1 + 1) * 2) = uVar5 + 1;
          *(ushort *)(iVar2 + (uint)(ushort)(uVar1 + 2) * 2) = uVar5;
        }
        uVar1 = uVar1 + 3;
        uVar7 = uVar7 + 1;
        bVar9 = uVar5 < uVar8;
        uVar5 = uVar5 + 1;
      } while (bVar9);
    }
    iVar3 = thunk_FUN_00479a60(0x54);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00588170(*(undefined2 *)(*(int *)(param_1 + 0xec) + 0x34),iVar2,
                           *(undefined4 *)(*(int *)(param_1 + 0xec) + 0x1c),
                           *(undefined4 *)(param_1 + 0xf4),param_2);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar4;
    thunk_FUN_00479b20(iVar2);
  }
  return;
}


