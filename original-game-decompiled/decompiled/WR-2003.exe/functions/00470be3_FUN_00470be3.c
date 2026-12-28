
/* ==== FUN_00470be3 @ 00470be3 ==== 
 * signature: undefined FUN_00470be3(void)
 * body: 00470be3-00470bef
 */

void __fastcall FUN_00470be3(int param_1)

{
  uint in_EAX;
  
  *(int *)(in_EAX & 0xffffff04) = param_1;
  if ((in_EAX & 4) != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}


