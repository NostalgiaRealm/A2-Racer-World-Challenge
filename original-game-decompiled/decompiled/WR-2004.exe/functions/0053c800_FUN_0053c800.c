
/* ==== FUN_0053c800 @ 0053c800 ==== 
 * signature: undefined FUN_0053c800(void)
 * body: 0053c800-0053c855
 */

void __thiscall FUN_0053c800(int *param_1,undefined4 param_2)

{
  if (*(char *)((int)param_1 + 0x171) == '\0') {
    if ((char)param_1[0x57] != '\0') {
      (**(code **)(*param_1 + 0x60))(param_2);
    }
    if (*(char *)((int)param_1 + 0x15d) != '\0') {
      (**(code **)(*param_1 + 100))(param_2);
      FUN_004d36f0(param_2);
      return;
    }
  }
  else {
    FUN_0053bdb0(param_2);
  }
  FUN_004d36f0(param_2);
  return;
}


