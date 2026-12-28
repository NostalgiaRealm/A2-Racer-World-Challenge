
/* ==== FUN_005edf30 @ 005edf30 ==== 
 * signature: undefined FUN_005edf30(void)
 * body: 005edf30-005ee024
 */

void FUN_005edf30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  iVar1 = FUN_005d0e40(DAT_0065979c);
  iVar1 = iVar1 + DAT_006590f4;
  local_8 = FUN_005d0ea0(iVar1);
  FUN_005d15b0(local_8,0,iVar1);
  local_4 = FUN_005ead20(param_2,param_3,param_4);
  if (local_4 != 0) {
    piVar4 = (int *)(local_4 + 4);
    iVar1 = *(int *)(local_4 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      iVar2 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8));
      if (-1 < iVar2) {
        *(undefined4 *)(local_8 + 4 + iVar2 * 4) = *(undefined4 *)(iVar1 + 8);
        iVar3 = iVar3 + 1;
      }
      iVar1 = *piVar4;
    }
  }
  FUN_005d0f70(&local_4);
  FUN_00553791(param_1,&DAT_0065098c,iVar3);
  if (local_8 != 0) {
    iVar3 = *(int *)(local_8 + 4);
    iVar2 = 0;
    iVar1 = FUN_005d0e40(local_8);
    if (0 < iVar1) {
      do {
        if (iVar3 != 0) {
          FUN_00553791(param_1,&DAT_0065098c,iVar2);
        }
        iVar3 = *(int *)(local_8 + 8 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  FUN_005d0f70(&local_8);
  return;
}


