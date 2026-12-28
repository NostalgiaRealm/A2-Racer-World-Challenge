
/* ==== FUN_0059f440 @ 0059f440 ==== 
 * signature: undefined FUN_0059f440(void)
 * body: 0059f440-0059f609
 */

int * __fastcall FUN_0059f440(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puStack_4;
  
  puStack_4 = param_1;
  piVar1 = (int *)FUN_00423d90(0x140);
  piVar4 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_0056bac0();
    piVar1[0x39] = (int)&PTR_FUN_00615c5c;
    piVar1[0x3b] = 1;
    piVar1[0x3e] = 1;
    piVar1[0x3c] = 0;
    piVar1[0x3d] = 0;
    iVar2 = FUN_005be860(1);
    piVar1[0x3a] = iVar2;
    piVar1[0x3f] = 0;
    piVar1[0x40] = 0;
    FUN_0045ab20();
    piVar1[0x45] = 0;
    *piVar1 = (int)&PTR_FUN_0061e824;
    FUN_0045fd70(1,8);
    FUN_00576e00(piVar1,7,1,0);
    piVar1[0x49] = (int)&PTR_FUN_00615b3c;
    piVar1[0x4b] = 1;
    piVar1[0x4e] = 1;
    piVar1[0x4c] = 0;
    piVar1[0x4d] = 0;
    iVar2 = FUN_0045ba90(1);
    piVar1[0x4a] = iVar2;
    *(byte *)((int)piVar1 + 0x15) = *(byte *)((int)piVar1 + 0x15) | 4;
    piVar1[0x47] = 0;
    *piVar1 = (int)&PTR_FUN_0061ed90;
    piVar1[0x46] = -1;
    piVar1[0x48] = 1;
    *(undefined1 *)(piVar1 + 0x4f) = 1;
    piVar4 = piVar1;
  }
  FUN_0058f540(piVar4);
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
  iVar2 = FUN_005bab30();
  if (iVar2 != 0) {
    FUN_0056cfb0(piVar4,param_1 + 0x2f);
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    uVar3 = (**(code **)(*(int *)param_1[0x28] + 0x1c))();
    FUN_0056c8e0(uVar3);
  }
  uVar5 = 0;
  if (param_1[0x3c] != 0) {
    do {
      piVar1 = *(int **)(param_1[0x3a] + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 8))();
        (**(code **)(*piVar4 + 0xa8))(&puStack_4,uVar5,uVar3);
        if (((puStack_4 != (undefined4 *)0x0) &&
            (iVar2 = puStack_4[1], puStack_4[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
           (puStack_4 != (undefined4 *)0x0)) {
          (**(code **)*puStack_4)(1);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x3c]);
  }
  piVar4[0x46] = param_1[0x46];
  return piVar4;
}


