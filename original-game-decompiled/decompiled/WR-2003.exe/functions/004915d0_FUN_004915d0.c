
/* ==== FUN_004915d0 @ 004915d0 ==== 
 * signature: undefined FUN_004915d0(void)
 * body: 004915d0-00491614
 */

void __thiscall FUN_004915d0(int param_1,char param_2)

{
  *(char *)(param_1 + 0x30) = param_2;
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(0,param_1);
  }
  FUN_00432ee0(param_2);
  if (param_2 != '\0') {
    FUN_00432f50();
    return;
  }
  FUN_00433210();
  return;
}


