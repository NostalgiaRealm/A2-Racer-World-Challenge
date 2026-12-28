
/* ==== FUN_004c3b00 @ 004c3b00 ==== 
 * signature: undefined FUN_004c3b00(void)
 * body: 004c3b00-004c3c7a
 */

void __fastcall FUN_004c3b00(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060d338;
  if (param_1[0xb] != 0) {
    thunk_FUN_00479b20(param_1[0xb]);
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 6) != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1[5] + iVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
        *(undefined4 *)(param_1[5] + iVar4 * 4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 6));
  }
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_0041b330(0);
  if ((*(char *)(param_1 + 0xd) != '\0') && (*(char *)((int)param_1 + 0xda) != '\0')) {
    FUN_004b22f0(0);
  }
  if (param_1[0x3b] != 0) {
    piVar1 = (int *)(param_1[0x3b] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0x30] = &PTR_FUN_0060d35c;
  if (param_1[0x32] != 0) {
    FUN_00401e10();
  }
  FUN_0049a1e0();
  param_1[0x2a] = &PTR_FUN_0060d378;
  FUN_004de870(1);
  param_1[0x27] = &PTR_FUN_0060d394;
  if (param_1[0x28] != 0) {
    FUN_00401e10();
  }
  param_1[0x1d] = &PTR_FUN_0060d3b0;
  if (param_1[0x1e] != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  FUN_0041b570(1);
  FUN_0041b570(1);
  FUN_004de8e0(1);
  if (param_1[9] != 0) {
    FUN_00401e10();
  }
  FUN_0049a1e0();
  FUN_004ac990(1);
  if ((param_1[2] != 0) && (iVar4 = *(int *)(param_1[2] + 8), iVar4 != 0)) {
    iVar3 = FUN_004020f0();
    if (iVar3 == 1) {
      FUN_004020d0(iVar4);
    }
  }
  FUN_0041b5d0();
  return;
}


