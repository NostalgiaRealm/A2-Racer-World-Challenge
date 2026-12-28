
/* ==== FUN_005389a0 @ 005389a0 ==== 
 * signature: undefined FUN_005389a0(void)
 * body: 005389a0-005389db
 */

uint __thiscall FUN_005389a0(uint param_1,undefined4 param_2)

{
  char cVar1;
  uint local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    cVar1 = FUN_00407a70(param_2);
    local_c = -(uint)(cVar1 != '\0') & param_1;
  }
  return local_c;
}


