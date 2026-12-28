
/* ==== FUN_00426810 @ 00426810 ==== 
 * signature: undefined4 __register FUN_00426810(int param_1, int * param_2)
 * body: 00426810-004268be
 */

undefined4 FUN_00426810(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar1 = *param_2;
  local_18 = param_2[1];
  uVar2 = 0;
  if (iVar1 < 1) {
    uVar2 = 3;
  }
  else if (iVar1 < *(int *)(param_1 + 0x38)) {
    if (local_18 < 1) {
      uVar2 = 1;
    }
    else if (local_18 < *(int *)(param_1 + 0x3c)) {
      local_14 = *(int *)(param_1 + 0x3c) - local_18;
      local_1c = *(int *)(param_1 + 0x38) - iVar1;
      local_3c = (double)iVar1;
      local_34 = (double)local_1c;
      local_2c = (double)local_18;
      local_24 = (double)local_14;
      iVar1 = FUN_004267d4(&local_3c,3);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else if (iVar1 == 1) {
        uVar2 = 4;
      }
      else if (iVar1 == 2) {
        uVar2 = 1;
      }
      else if (iVar1 == 3) {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


