
/* ==== FUN_00501a80 @ 00501a80 ==== 
 * signature: undefined FUN_00501a80(void)
 * body: 00501a80-00501b49
 */

void __thiscall FUN_00501a80(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1030);
  if ((puVar1 != (undefined4 *)0x0) && (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x1030) = param_2;
  iVar3 = thunk_FUN_00479a60(0x34);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0049a500(0x3f800000);
  }
  *(undefined4 *)(param_1 + 0x102c) = uVar4;
  FUN_00477bd0(s_General_0062bfa8);
  uVar2 = FUN_00478b20(s_ScreenShotMode_0063ae88,*(undefined1 *)(param_1 + 0x1039));
  *(undefined1 *)(param_1 + 0x1039) = uVar2;
  uVar2 = FUN_00478b20(s_EnableScreenShot_0063ae74,*(undefined1 *)(param_1 + 0x103b));
  *(undefined1 *)(param_1 + 0x103b) = uVar2;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined1 *)(param_1 + 0x103a) = 1;
    return;
  }
  uVar2 = FUN_00478b20(s_DisableSound_0063ae64,
                       CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                                *(undefined1 *)(param_1 + 0x103a)));
  *(undefined1 *)(param_1 + 0x103a) = uVar2;
  return;
}


