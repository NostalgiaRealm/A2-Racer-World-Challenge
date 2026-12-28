
/* ==== FUN_005dbaf0 @ 005dbaf0 ==== 
 * signature: undefined FUN_005dbaf0(void)
 * body: 005dbaf0-005dbb6f
 */

undefined4 FUN_005dbaf0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  int *local_4;
  
  if (param_1 != 0) {
    FUN_005db5d0(param_1);
    for (iVar2 = local_4[1]; -1 < iVar2; iVar2 = iVar2 + -1) {
      iVar1 = *(int *)(local_4[3] + 4 + iVar2 * 8);
      if (iVar1 != 0) {
        FUN_00423dd0(iVar1);
      }
    }
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))(1);
    }
    if (local_c != 0) {
      FUN_005e99b0();
      FUN_00423dd0(local_c);
    }
    return local_8;
  }
  return 0;
}


