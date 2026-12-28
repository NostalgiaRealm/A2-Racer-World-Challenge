
/* ==== FUN_0040f4d0 @ 0040f4d0 ==== 
 * signature: undefined FUN_0040f4d0(void)
 * body: 0040f4d0-0040f663
 */

void __thiscall FUN_0040f4d0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_4;
  
  FUN_0047bee0(*(undefined4 *)(param_1 + 0x4c));
  thunk_FUN_004825b0();
  FUN_005073a0(3,*(undefined4 *)(param_1 + 0x100));
  FUN_005073a0(2,0);
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_004b1b70();
    puVar1 = *(undefined4 **)(param_1 + 0xf4);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    FUN_004b1b70();
    puVar1 = *(undefined4 **)(param_1 + 0xf8);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_004b1b70();
    puVar1 = *(undefined4 **)(param_1 + 0xf8);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  if (*(float *)(param_1 + 0x50) <= 1.0) {
    if (0.0 <= *(float *)(param_1 + 0x50)) {
      uStack_4 = *(undefined4 *)(param_1 + 0x50);
    }
    else {
      uStack_4 = 0;
    }
  }
  else {
    uStack_4 = 0x3f800000;
  }
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0bb0(uStack_4);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0590(s_GAMEFX_0063a9dc,0x3f800000);
  FUN_00483a00(*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
  (**(code **)(**(int **)(param_3 + 8) + 0x60))(0xbf800000,1);
  return;
}


