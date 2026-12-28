
/* ==== FUN_00534ada @ 00534ada ==== 
 * signature: undefined FUN_00534ada(void)
 * body: 00534ada-00534b67
 */

undefined4 FUN_00534ada(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  uVar3 = 2;
  FUN_0053ca80(2);
  iVar2 = FUN_0053afe0(uVar3);
  uVar3 = FUN_00534a68();
  if (iVar2 < 1) {
    FUN_0053a770(uVar3);
    local_14 = FUN_0053a830(uVar3);
  }
  else {
    FUN_0053a770();
    cVar1 = FUN_0053a870();
    if (cVar1 == '\0') {
      FUN_0053a770(uVar3);
      cVar1 = FUN_0053a830(uVar3);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    local_14 = 1;
  }
  return local_14;
}


