
/* ==== FUN_005aa6d0 @ 005aa6d0 ==== 
 * signature: undefined FUN_005aa6d0(void)
 * body: 005aa6d0-005aa782
 */

void __thiscall FUN_005aa6d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1[0x40] == 0) {
    (**(code **)(*param_1 + 0x38))();
    uVar4 = (uint)*(ushort *)(param_1[0x3b] + 0x34);
    iVar1 = thunk_FUN_00479a60(uVar4 * 6);
    uVar3 = 0;
    if (uVar4 != 0) {
      iVar5 = iVar1 + 2;
      do {
        piVar2 = (int *)(**(code **)(*param_1 + 0xb0))();
        (**(code **)(*piVar2 + 0x40))(uVar3,iVar5 + -2,iVar5,iVar5 + 2);
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 6;
      } while (uVar3 < uVar4);
    }
    iVar5 = thunk_FUN_00479a60(0x54);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_00588170(uVar4,iVar1,*(undefined4 *)(param_1[0x3b] + 0x1c),param_1[0x3d],param_2);
    }
    param_1[0x40] = iVar5;
    thunk_FUN_00479b20(iVar1);
  }
  return;
}


