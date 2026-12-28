
/* ==== FUN_005ece70 @ 005ece70 ==== 
 * signature: undefined FUN_005ece70(void)
 * body: 005ece70-005ecea3
 */

void FUN_005ece70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0xc1;
  do {
    (&DAT_00668b5a)[iVar1] = 0;
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  FUN_005ec8b0();
  FUN_005eceb0(param_1,param_2);
  FUN_005e7560(param_1);
  return;
}


