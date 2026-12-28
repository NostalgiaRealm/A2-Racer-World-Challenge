
/* ==== FUN_005982a0 @ 005982a0 ==== 
 * signature: undefined FUN_005982a0(void)
 * body: 005982a0-00598465
 */

int * __fastcall FUN_005982a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puStack_4;
  
  puStack_4 = param_1;
  piVar1 = (int *)thunk_FUN_00479a60(0x140);
  piVar4 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_00566370();
    piVar1[0x39] = (int)&PTR_FUN_00609c54;
    piVar1[0x3b] = 1;
    piVar1[0x3e] = 1;
    piVar1[0x3c] = 0;
    piVar1[0x3d] = 0;
    iVar2 = FUN_005b3080(1);
    piVar1[0x3a] = iVar2;
    piVar1[0x3f] = 0;
    piVar1[0x40] = 0;
    FUN_00459290();
    piVar1[0x45] = 0;
    *piVar1 = (int)&PTR_FUN_0061290c;
    FUN_0045e3b0(1,8);
    FUN_005719a0(piVar1,7,1,0);
    piVar1[0x49] = (int)&PTR_FUN_00609b30;
    piVar1[0x4b] = 1;
    piVar1[0x4e] = 1;
    piVar1[0x4c] = 0;
    piVar1[0x4d] = 0;
    iVar2 = FUN_00459f10(1);
    piVar1[0x4a] = iVar2;
    *(byte *)((int)piVar1 + 0x15) = *(byte *)((int)piVar1 + 0x15) | 4;
    piVar1[0x47] = 0;
    *piVar1 = (int)&PTR_FUN_00612e84;
    piVar1[0x46] = -1;
    piVar1[0x48] = 1;
    *(undefined1 *)(piVar1 + 0x4f) = 1;
    piVar4 = piVar1;
  }
  FUN_005888f0(piVar4);
  *(undefined2 *)(piVar4 + 5) = *(undefined2 *)(param_1 + 5);
  piVar1 = param_1 + 0xb;
  piVar6 = piVar4 + 0xb;
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar6 = piVar6 + 1;
  }
  piVar4[0x25] = param_1[0x25];
  piVar4[0x26] = param_1[0x26];
  piVar4[0x27] = param_1[0x27];
  iVar2 = FUN_005b0100();
  if (iVar2 != 0) {
    FUN_00567850(piVar4,param_1 + 0x2f);
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    uVar3 = (**(code **)(*(int *)param_1[0x28] + 0x1c))();
    FUN_00567210(uVar3);
  }
  uVar5 = 0;
  if (param_1[0x3c] != 0) {
    do {
      piVar1 = *(int **)(param_1[0x3a] + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 8))();
        (**(code **)(*piVar4 + 0xa8))(&puStack_4,uVar5,uVar3);
        if ((puStack_4 != (undefined4 *)0x0) &&
           (iVar2 = puStack_4[1], puStack_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
          (**(code **)*puStack_4)(1);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x3c]);
  }
  piVar4[0x46] = param_1[0x46];
  return piVar4;
}


