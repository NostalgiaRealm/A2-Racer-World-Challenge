
/* ==== FUN_004d1290 @ 004d1290 ==== 
 * signature: undefined FUN_004d1290(void)
 * body: 004d1290-004d1331
 */

void __thiscall FUN_004d1290(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  *(int *)(param_1 + 0x94) = param_2;
  local_4 = param_1;
  piVar1 = (int *)FUN_00479ca0(&local_4);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  FUN_0053eb80();
  FUN_0041b330(iVar2);
  FUN_0041b5d0();
  iVar2 = 0;
  if (*(short *)(param_2 + 0x124) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_2 + 0x120) + iVar2 * 4) + 0x10))(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0x124));
  }
  iVar2 = 0;
  if (*(short *)(param_2 + 0x154) != 0) {
    do {
      FUN_004a15d0(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0x154));
  }
  return;
}


