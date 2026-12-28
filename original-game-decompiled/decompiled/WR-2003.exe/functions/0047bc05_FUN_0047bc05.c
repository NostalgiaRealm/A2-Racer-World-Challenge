
/* ==== FUN_0047bc05 @ 0047bc05 ==== 
 * signature: undefined FUN_0047bc05(void)
 * body: 0047bc05-0047bc38
 */

void FUN_0047bc05(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  
  if (in_EAX < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (&DAT_00664a14)[in_EAX];
  }
  if ((iVar1 == 0) && (DAT_00664a10 == 0)) {
    FUN_0047dca0();
  }
  FUN_0047db10(param_1,param_2);
  return;
}


