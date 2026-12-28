
/* ==== FUN_005494d0 @ 005494d0 ==== 
 * signature: undefined FUN_005494d0(void)
 * body: 005494d0-00549523
 */

void __thiscall FUN_005494d0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xa4))(param_2);
  if ((cVar1 == '\0') && ((char)param_1[0x66] == '\0')) {
    FUN_00549560();
    return;
  }
  thunk_FUN_004c1e60(param_2);
  if ((char)param_1[0x78] == '\0') {
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  (**(code **)(*param_1 + 0x8c))(param_2);
  return;
}


