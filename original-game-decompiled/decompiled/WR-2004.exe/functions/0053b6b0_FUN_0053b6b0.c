
/* ==== FUN_0053b6b0 @ 0053b6b0 ==== 
 * signature: undefined FUN_0053b6b0(void)
 * body: 0053b6b0-0053b7f4
 */

void __fastcall FUN_0053b6b0(int *param_1)

{
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 0x24))(*(undefined4 *)(*(int *)(param_1[10] + 8) + 0x210));
  (**(code **)(*param_1 + 0x20))(0x3f800000);
  if (unaff_ESI != -1) {
    if (unaff_ESI != 0) {
      if (unaff_ESI != 1) {
        return;
      }
      FUN_0053b800(unaff_retaddr);
      if (1 < *(int *)(*(int *)(param_1[10] + 8) + 0x210)) {
        return;
      }
      if ((float)param_1[4] <= 0.001) {
        return;
      }
      FUN_0053b8a0();
      (**(code **)(*param_1 + 0x24))(2);
      return;
    }
    if (0.0 < (float)param_1[4]) {
      FUN_0053b800(unaff_retaddr);
      if (1 < *(int *)(*(int *)(param_1[10] + 8) + 0x210)) {
        return;
      }
      if ((float)param_1[4] <= 0.001) {
        return;
      }
      FUN_0053b8a0();
      (**(code **)(*param_1 + 0x24))(2);
      return;
    }
    if ((float)param_1[5] <= 0.0) {
      (**(code **)(*param_1 + 0x24))(1);
      return;
    }
  }
  FUN_0053b8c0();
  FUN_0053b800(unaff_retaddr);
  if ((0 < *(int *)(*(int *)(param_1[10] + 8) + 0x210)) && (0.001 < (float)param_1[4])) {
    FUN_0053b8a0();
    (**(code **)(*param_1 + 0x24))(0);
  }
  return;
}


