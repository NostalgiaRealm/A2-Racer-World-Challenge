
/* ==== FUN_00577fb0 @ 00577fb0 ==== 
 * signature: undefined FUN_00577fb0(void)
 * body: 00577fb0-0057815d
 */

int * __fastcall FUN_00577fb0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puStack_4;
  
  puStack_4 = param_1;
  piVar1 = (int *)thunk_FUN_00479a60(0x144);
  piVar4 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_00566370();
    FUN_005b0270(1,1);
    piVar1[0x3f] = 0;
    piVar1[0x40] = 0;
    FUN_00459290();
    piVar1[0x45] = 0;
    *piVar1 = (int)&PTR_FUN_0061290c;
    FUN_0045e3b0(1,8);
    FUN_005719a0(piVar1,7,1,0);
    FUN_00459760(1,1);
    *piVar1 = (int)&PTR_FUN_00612e84;
    piVar1[0x46] = -1;
    FUN_0045e3b0(1,10);
    *(byte *)((int)piVar1 + 0x15) = *(byte *)((int)piVar1 + 0x15) & 0xf7;
    piVar1[0x47] = 0;
    piVar1[0x48] = 1;
    *(undefined1 *)(piVar1 + 0x4f) = 1;
    *piVar1 = (int)&PTR_FUN_00612dcc;
    piVar1[0x50] = 0x3f800000;
    piVar4 = piVar1;
  }
  FUN_005888f0(piVar4);
  *(undefined2 *)(piVar4 + 5) = *(undefined2 *)(param_1 + 5);
  piVar1 = param_1 + 0xb;
  piVar6 = piVar4 + 0xb;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar6 = piVar6 + 1;
  }
  piVar4[0x25] = param_1[0x25];
  piVar4[0x26] = param_1[0x26];
  piVar4[0x27] = param_1[0x27];
  iVar3 = FUN_005b0100();
  if (iVar3 != 0) {
    FUN_00567850(piVar4,param_1 + 0x2f);
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)param_1[0x28] + 0x1c))();
    FUN_00567210(uVar2);
  }
  uVar5 = 0;
  if (param_1[0x3c] != 0) {
    do {
      piVar1 = *(int **)(param_1[0x3a] + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 8))();
        (**(code **)(*piVar4 + 0xa8))(&puStack_4,uVar5,uVar2);
        if ((puStack_4 != (undefined4 *)0x0) &&
           (iVar3 = puStack_4[1], puStack_4[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          (**(code **)*puStack_4)(1);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x3c]);
  }
  piVar4[0x46] = param_1[0x46];
  piVar4[0x50] = param_1[0x50];
  return piVar4;
}


