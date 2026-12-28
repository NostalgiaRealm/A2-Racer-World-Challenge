
/* ==== FUN_00474ae0 @ 00474ae0 ==== 
 * signature: undefined FUN_00474ae0(void)
 * body: 00474ae0-00474aff
 */

void __thiscall FUN_00474ae0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x14))(param_2);
  if (cVar1 != '\0') {
    *(undefined1 *)((int)param_1 + 0x22) = *(undefined1 *)((int)param_1 + 0x23);
    *(char *)((int)param_1 + 0x23) = (char)param_2;
  }
  return;
}


