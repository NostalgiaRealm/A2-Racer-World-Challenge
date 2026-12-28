
/* ==== FUN_005065e0 @ 005065e0 ==== 
 * signature: undefined FUN_005065e0(void)
 * body: 005065e0-005066ad
 */

void __thiscall FUN_005065e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1150);
  if (((puVar1 != (undefined4 *)0x0) && (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x1150) = param_2;
  iVar3 = FUN_00423d90(0x34);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0049cbf0(0x3f800000);
  }
  *(undefined4 *)(param_1 + 0x114c) = uVar4;
  FUN_00479ef0(s_General_0063a020);
  uVar2 = FUN_0047ae80(s_ScreenShotMode_00649324,*(undefined1 *)(param_1 + 0x1159));
  *(undefined1 *)(param_1 + 0x1159) = uVar2;
  uVar2 = FUN_0047ae80(s_EnableScreenShot_00649310,*(undefined1 *)(param_1 + 0x115b));
  *(undefined1 *)(param_1 + 0x115b) = uVar2;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined1 *)(param_1 + 0x115a) = 1;
    return;
  }
  uVar2 = FUN_0047ae80(s_DisableSound_00649300,
                       CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                                *(undefined1 *)(param_1 + 0x115a)));
  *(undefined1 *)(param_1 + 0x115a) = uVar2;
  return;
}


