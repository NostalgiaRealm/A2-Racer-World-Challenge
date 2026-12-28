
/* ==== FUN_00419820 @ 00419820 ==== 
 * signature: undefined FUN_00419820(void)
 * body: 00419820-0041983b
 */

void __fastcall FUN_00419820(int *param_1)

{
  char cVar1;
  
  FUN_0051ef83();
  cVar1 = (**(code **)(*param_1 + 4))();
  if (cVar1 != '\0') {
    param_1[5] = 1;
  }
  return;
}


