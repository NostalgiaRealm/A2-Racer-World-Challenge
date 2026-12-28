
/* ==== FUN_005b1f30 @ 005b1f30 ==== 
 * signature: undefined FUN_005b1f30(void)
 * body: 005b1f30-005b1fe3
 */

void __thiscall FUN_005b1f30(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1[0x40] == 0) {
    (**(code **)(*param_1 + 0x38))();
    uVar3 = (uint)*(ushort *)(param_1[0x3b] + 0x34);
    iVar1 = FUN_00423d90(uVar3 * 6);
    uVar4 = 0;
    if (uVar3 != 0) {
      iVar5 = iVar1 + 2;
      do {
        piVar2 = (int *)(**(code **)(*param_1 + 0xb0))();
        (**(code **)(*piVar2 + 0x40))(uVar4,iVar5 + -2,iVar5,iVar5 + 2);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 6;
      } while (uVar4 < uVar3);
    }
    iVar5 = FUN_00423d90(0x54);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0058ecc0(uVar3,iVar1,*(undefined4 *)(param_1[0x3b] + 0x1c),param_1[0x3d],param_2);
    }
    param_1[0x40] = iVar5;
    FUN_00423dd0(iVar1);
  }
  return;
}


