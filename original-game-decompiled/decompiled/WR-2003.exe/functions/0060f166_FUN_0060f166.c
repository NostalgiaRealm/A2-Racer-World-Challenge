
/* ==== FUN_0060f166 @ 0060f166 ==== 
 * signature: undefined FUN_0060f166(void)
 * body: 0060f166-0060f16f
 */

void __fastcall FUN_0060f166(int param_1,undefined4 param_2)

{
  int in_EAX;
  
  while( true ) {
    *(undefined4 *)(in_EAX + 4) = param_2;
    param_1 = param_1 + -1;
    if (param_1 == 0) break;
    in_EAX = CONCAT31((int3)((uint)(in_EAX + 8) >> 8),(char)(in_EAX + 8) + '=');
  }
  return;
}


