
/* ==== FUN_004c3ee6 @ 004c3ee6 ==== 
 * signature: undefined FUN_004c3ee6(void)
 * body: 004c3ee6-004c3eef
 */

uint __fastcall FUN_004c3ee6(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff0c;
  if ((int)param_1 <= (int)(in_EAX & 0xffffff0c)) {
    uVar1 = param_1;
  }
  return uVar1;
}


