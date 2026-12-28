
/* ==== FUN_00555126 @ 00555126 ==== 
 * signature: undefined FUN_00555126(void)
 * body: 00555126-0055512f
 */

void __fastcall FUN_00555126(int param_1)

{
  int *in_EAX;
  bool in_ZF;
  
  *in_EAX = param_1;
  if (!in_ZF) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}


