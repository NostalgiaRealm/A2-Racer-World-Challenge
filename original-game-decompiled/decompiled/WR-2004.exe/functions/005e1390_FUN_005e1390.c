
/* ==== FUN_005e1390 @ 005e1390 ==== 
 * signature: undefined FUN_005e1390(void)
 * body: 005e1390-005e13bf
 */

void FUN_005e1390(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xc2;
  do {
    iVar1 = iVar2 + -1;
    (&DAT_0065a4a1)[iVar2] = 0;
    iVar2 = iVar1;
  } while (iVar1 != 0);
  FUN_005e0de0();
  FUN_005e13c0(param_1,param_2);
  FUN_005dbb00(param_1);
  return;
}


