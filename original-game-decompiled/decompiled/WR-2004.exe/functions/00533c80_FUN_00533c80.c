
/* ==== FUN_00533c80 @ 00533c80 ==== 
 * signature: undefined FUN_00533c80(void)
 * body: 00533c80-00533cbb
 */

uint __thiscall FUN_00533c80(uint param_1,undefined4 param_2)

{
  char cVar1;
  uint local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    cVar1 = FUN_004079d0(param_2);
    local_c = -(uint)(cVar1 != '\0') & param_1;
  }
  return local_c;
}


