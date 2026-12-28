
/* ==== FUN_004d5470 @ 004d5470 ==== 
 * signature: undefined FUN_004d5470(void)
 * body: 004d5470-004d5562
 */

void __thiscall FUN_004d5470(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_4;
  
  *(int *)(param_1 + 0x94) = param_2;
  local_4 = param_1;
  uVar3 = FUN_00479ca0(&local_4);
  FUN_004bf620(uVar3);
  FUN_0053eb80();
  FUN_0041b330(param_2);
  FUN_0041b5d0();
  iVar4 = 0;
  if (*(short *)(param_2 + 0x124) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_2 + 0x120) + iVar4 * 4) + 0x10))(param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_2 + 0x124));
  }
  iVar4 = 0;
  if (*(short *)(param_2 + 0x154) != 0) {
    do {
      FUN_004a15d0(param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_2 + 0x154));
  }
  iVar4 = thunk_FUN_00479a60(0x30);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004d3d30();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x250);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x250) = iVar4;
  FUN_004d3e40(param_2,param_3);
  return;
}


