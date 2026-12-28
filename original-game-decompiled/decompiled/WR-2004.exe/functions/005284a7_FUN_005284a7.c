
/* ==== FUN_005284a7 @ 005284a7 ==== 
 * signature: undefined FUN_005284a7(void)
 * body: 005284a7-0052851b
 */

undefined4 FUN_005284a7(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  
  FUN_0048b790();
  uVar3 = extraout_var;
  iVar2 = FUN_00537f40();
  if (iVar2 == 0x3ed) {
    uVar4 = 2;
    FUN_00536cb0(2,0x3ed,uVar3);
    cVar1 = FUN_00536430(uVar4);
    if (cVar1 == '\0') {
      cVar1 = FUN_0052851c();
      if (cVar1 == '\0') {
        FUN_0051807d(0);
      }
      else {
        FUN_00518041(0);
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


