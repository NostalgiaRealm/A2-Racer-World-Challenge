
/* ==== FUN_004d44d0 @ 004d44d0 ==== 
 * signature: undefined FUN_004d44d0(void)
 * body: 004d44d0-004d44ef
 */

void __thiscall FUN_004d44d0(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[3]) {
    *(char *)(param_1 + 3) = param_2;
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 4))();
      return;
    }
    (**(code **)(*param_1 + 8))();
  }
  return;
}


