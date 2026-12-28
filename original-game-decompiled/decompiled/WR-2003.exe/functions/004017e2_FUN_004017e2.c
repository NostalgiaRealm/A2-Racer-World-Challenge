
/* ==== FUN_004017e2 @ 004017e2 ==== 
 * signature: undefined FUN_004017e2(void)
 * body: 004017e2-004017ef
 */

void __fastcall FUN_004017e2(int param_1)

{
  int *in_EAX;
  
  *in_EAX = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}


