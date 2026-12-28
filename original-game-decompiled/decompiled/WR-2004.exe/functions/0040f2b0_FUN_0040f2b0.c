
/* ==== FUN_0040f2b0 @ 0040f2b0 ==== 
 * signature: undefined FUN_0040f2b0(void)
 * body: 0040f2b0-0040f441
 */

void __thiscall FUN_0040f2b0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_4;
  
  FUN_00479d70(*(undefined4 *)(param_1 + 0x4c));
  thunk_FUN_00480530();
  FUN_005027f0(3,*(undefined4 *)(param_1 + 0x100));
  FUN_005027f0(2,0);
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_004aefc0();
    puVar1 = *(undefined4 **)(param_1 + 0xf4);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    FUN_004aefc0();
    puVar1 = *(undefined4 **)(param_1 + 0xf8);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_004aefc0();
    puVar1 = *(undefined4 **)(param_1 + 0xf8);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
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
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  FUN_004adfe0(uStack_4);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  FUN_004ada20(s_GAMEFX_0062c934,0x3f800000);
  FUN_00481990(*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
                    /* WARNING: Could not recover jumptable at 0x0040f43f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_3 + 8) + 0x60))();
  return;
}


