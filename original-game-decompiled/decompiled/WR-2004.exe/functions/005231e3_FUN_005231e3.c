
/* ==== FUN_005231e3 @ 005231e3 ==== 
 * signature: undefined FUN_005231e3(void)
 * body: 005231e3-0052322d
 */

undefined4 FUN_005231e3(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  
  FUN_0048b790();
  uVar2 = extraout_var;
  iVar1 = FUN_00537f40();
  if ((iVar1 == 0x3ed) || (iVar1 == 3000)) {
    FUN_00518041(0);
    FUN_005195f1(iVar1,uVar2);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


