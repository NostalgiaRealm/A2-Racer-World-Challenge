
/* ==== FUN_005b3fd0 @ 005b3fd0 ==== 
 * signature: undefined FUN_005b3fd0(void)
 * body: 005b3fd0-005b3ff7
 */

byte __thiscall FUN_005b3fd0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0058fce0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return (~*(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14)) & 1;
}


