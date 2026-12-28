
/* ==== FUN_0052d124 @ 0052d124 ==== 
 * signature: undefined FUN_0052d124(void)
 * body: 0052d124-0052d198
 */

undefined4 FUN_0052d124(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  
  FUN_004e1fc0();
  uVar3 = extraout_var;
  iVar2 = FUN_0053a790();
  if (iVar2 == 0x3ed) {
    uVar4 = 2;
    FUN_0053bbf0(2,0x3ed,uVar3);
    cVar1 = FUN_0053b400(uVar4);
    if (cVar1 == '\0') {
      cVar1 = FUN_0052d199();
      if (cVar1 == '\0') {
        FUN_0051cd10(0);
      }
      else {
        FUN_0051ccd4(0);
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


