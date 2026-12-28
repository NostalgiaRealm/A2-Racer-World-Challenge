
/* ==== FUN_00540cf0 @ 00540cf0 ==== 
 * signature: undefined FUN_00540cf0(void)
 * body: 00540cf0-00540e75
 */

void __fastcall FUN_00540cf0(int *param_1)

{
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 0x24))(*(undefined4 *)(*(int *)(param_1[10] + 8) + 0x210));
  (**(code **)(*param_1 + 0x20))(0x3f800000);
  if (unaff_ESI == -1) {
    FUN_00540f40();
    FUN_00540e80(unaff_retaddr);
    if ((0 < *(int *)(*(int *)(param_1[10] + 8) + 0x210)) && (0.001 < (float)param_1[4])) {
      FUN_00540f20();
      (**(code **)(*param_1 + 0x24))(0);
    }
  }
  else if (unaff_ESI == 0) {
    if ((float)param_1[4] <= 0.0) {
      if ((float)param_1[5] <= 0.0) {
        (**(code **)(*param_1 + 0x24))(1);
        return;
      }
      FUN_00540f40();
      FUN_00540e80(unaff_retaddr);
      if ((0 < *(int *)(*(int *)(param_1[10] + 8) + 0x210)) && (0.001 < (float)param_1[4])) {
        FUN_00540f20();
        (**(code **)(*param_1 + 0x24))(0);
        return;
      }
    }
    else {
      FUN_00540e80(unaff_retaddr);
      if ((*(int *)(*(int *)(param_1[10] + 8) + 0x210) < 2) && (0.001 < (float)param_1[4])) {
        FUN_00540f20();
        (**(code **)(*param_1 + 0x24))(2);
        return;
      }
    }
  }
  else if (unaff_ESI == 1) {
    FUN_00540e80(unaff_retaddr);
    if ((*(int *)(*(int *)(param_1[10] + 8) + 0x210) < 2) && (0.001 < (float)param_1[4])) {
      FUN_00540f20();
      (**(code **)(*param_1 + 0x24))(2);
      return;
    }
  }
  return;
}


