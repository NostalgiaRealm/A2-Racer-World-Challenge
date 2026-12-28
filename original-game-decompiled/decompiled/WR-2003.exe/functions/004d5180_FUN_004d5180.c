
/* ==== FUN_004d5180 @ 004d5180 ==== 
 * signature: undefined FUN_004d5180(void)
 * body: 004d5180-004d523a
 */

void __thiscall FUN_004d5180(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  *(int *)(param_1 + 0x94) = param_2;
  local_4 = param_1;
  if (param_1 == 0) {
    if (*(int *)(param_2 + 0x208) != 0) {
      FUN_00401e50();
    }
    *(int *)(param_2 + 0x208) = 0;
  }
  else {
    piVar1 = (int *)FUN_0047be10(&local_4);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    FUN_0041beb0();
    FUN_0041bb00(iVar2);
    FUN_0041bad0();
  }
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
      FUN_004a3a50(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0x154));
  }
  return;
}


