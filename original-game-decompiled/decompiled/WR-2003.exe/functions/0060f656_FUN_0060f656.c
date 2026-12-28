
/* ==== FUN_0060f656 @ 0060f656 ==== 
 * signature: undefined FUN_0060f656(void)
 * body: 0060f656-0060f65f
 */

void __fastcall FUN_0060f656(int param_1,undefined4 param_2,int param_3)

{
  while( true ) {
    *(undefined4 *)(param_3 + 4) = param_2;
    param_1 = param_1 + -1;
    if (param_1 == 0) break;
    param_3 = CONCAT31((int3)((uint)(param_3 + 8) >> 8),(char)(param_3 + 8) + '=');
  }
  return;
}


