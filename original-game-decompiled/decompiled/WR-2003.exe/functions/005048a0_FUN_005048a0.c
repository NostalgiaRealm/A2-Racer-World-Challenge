
/* ==== FUN_005048a0 @ 005048a0 ==== 
 * signature: undefined FUN_005048a0(void)
 * body: 005048a0-005048b4
 */

void __fastcall FUN_005048a0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x20))();
  }
  return;
}


