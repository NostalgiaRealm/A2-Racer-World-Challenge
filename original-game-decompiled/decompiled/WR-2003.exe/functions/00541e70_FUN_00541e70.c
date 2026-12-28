
/* ==== FUN_00541e70 @ 00541e70 ==== 
 * signature: undefined FUN_00541e70(void)
 * body: 00541e70-00541ec9
 */

void __thiscall FUN_00541e70(int *param_1,undefined4 param_2)

{
  if (*(char *)((int)param_1 + 0x171) == '\0') {
    if ((char)param_1[0x57] != '\0') {
      (**(code **)(*param_1 + 0x60))(param_2);
    }
    if (*(char *)((int)param_1 + 0x15d) != '\0') {
      (**(code **)(*param_1 + 100))(param_2);
      FUN_004d7640(param_2);
      return;
    }
  }
  else {
    FUN_00541440(param_2);
  }
  FUN_004d7640(param_2);
  return;
}


